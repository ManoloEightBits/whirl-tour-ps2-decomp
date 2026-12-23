#!/usr/bin/env python3
"""Find unmatched functions whose instruction mnemonic sequence matches a matched function.

Usage:
  find_twins.py [--region game|physics|runtime|all] [--min-size BYTES] [--top N]
  find_twins.py --addr HEX [--min-size BYTES] [--top N]
  find_twins.py --near [PERCENT] [--parked] [--region R] [--addr HEX] [--min-size BYTES] [--top N]

--near lists instead the unmatched functions that are only similar to a matched one (60% by default), the most bytes in
common first: the matched sibling shows the types, the helpers and the statement forms the other one needs. The ratio is
the instructions in common, in order, over the longer of the two. --parked keeps the ones that have C++ under NON_MATCHING.

Helps spot template copies, duplicated helpers, and near-identical functions so a
matched C++ pattern can be reused across the binary.
"""
import argparse
import collections
import difflib
import re
import struct
import sys

import rabbitizer

import inspect_tu as itu  # noqa: E402
import verify  # noqa: E402
import whirl_paths as wp  # noqa: E402

REGIONS = {
    'game': (0x00100000, 0x001C62D0),
    'physics': (0x001C62D0, 0x00228F30),
    'runtime': (0x00228F30, 0x00256268),
}


def mnemonic_sig(code, base, addr, size):
    """Return tuple of R5900 mnemonics for function at addr..addr+size."""
    off = addr - base
    n = size // 4
    words = struct.unpack_from('<%dI' % n, code, off)
    if len(words) > 2 and words[-1] == 0 and words[-3] == 0x03E00008:
        words = words[:-1]
    sig = []
    for i, w in enumerate(words):
        ins = rabbitizer.Instruction(w, vram=addr + i * 4, category=rabbitizer.InstrCategory.R5900)
        sig.append(ins.getOpcodeName())
    return tuple(sig)


def grams(sig):
    return collections.Counter(zip(sig, sig[1:], sig[2:]))


def parked_addresses():
    """Addresses written in the names or notes of the NON_MATCHING blocks, plus the ones their symbols give."""
    found, symbols = set(), collections.defaultdict(set)
    for sym, addr in verify.load_symbols().items():
        symbols[re.split(r'__(?=[A-Z0-9])', sym)[0]].add(addr)
    for path in (wp.REPO / 'src').rglob('*.cpp'):
        for block in re.findall(r'^#ifdef NON_MATCHING\n(.*?)^#endif', path.read_text(), re.S | re.M):
            for name in re.findall(r'^[A-Za-z_][^\n;=]*?(\w+)\([^;]*?\)\s*(?:const)?\s*\n\{', block, re.M):
                m = re.search(r'([0-9A-F]{6,8})$', name)
                found |= {int(m.group(1), 16)} if m else symbols.get(name, set())
    return found


def near(sigs, matched, wanted, percent):
    """(bytes in common, ratio, address, size, sibling) of the best matched sibling of each wanted function."""
    pool = [(a, len(s), grams(s), s) for a, (_, s) in sigs.items() if a in matched]
    rows = []
    for addr in wanted:
        size, sig = sigs[addr]
        mine, n = grams(sig), len(sig)
        rough = []
        for a, m, other, s in pool:
            if a == addr or min(n, m) * 100 < percent * max(n, m):
                continue
            rough.append((sum((mine & other).values()) / max(n, m), a, s))
        best = (0, 0)
        for _, a, s in sorted(rough, reverse=True)[:6]:
            blocks = difflib.SequenceMatcher(None, sig, s, autojunk=False).get_matching_blocks()
            best = max(best, (sum(b.size for b in blocks) / max(n, len(s)), a))
        if best[0] * 100 >= percent:
            rows.append((int(size * best[0]), best[0], addr, size, best[1]))
    return sorted(rows, reverse=True)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--addr', help='find all twins of a specific function address (hex)')
    ap.add_argument('--region', choices=list(REGIONS) + ['all'], default='all')
    ap.add_argument('--min-size', type=int, default=16, help='minimum function size in bytes (default 16)')
    ap.add_argument('--top', type=int, default=30, help='rows to print (0 = all)')
    ap.add_argument('--near', type=int, nargs='?', const=60, metavar='PERCENT', help='similar functions, not only equal sequences')
    ap.add_argument('--parked', action='store_true', help='with --near: only functions that have C++ under NON_MATCHING')
    ap.add_argument('--slus', default=str(wp.SLUS))
    args = ap.parse_args()

    slus = verify.Elf32(args.slus)
    _, text = slus.section('.text')
    code, base = slus.contents(text), text['addr']

    symbols = verify.load_symbols()
    addr_to_sym = {a: s for s, a in symbols.items()}
    matched = wp.matched_addresses(addr_to_sym)
    starts = itu.parse_func_boundaries(code)
    text_end = base + len(code)
    funcs = [(starts[i], (starts[i + 1] if i + 1 < len(starts) else text_end) - starts[i])
             for i in range(len(starts))]

    sigs = {}
    by_sig = collections.defaultdict(list)
    for addr, size in funcs:
        if size < args.min_size and not args.addr:
            continue
        sig = mnemonic_sig(code, base, addr, size)
        sigs[addr] = (size, sig)
        by_sig[sig].append((addr, size))

    if args.near:
        lo, hi = REGIONS.get(args.region, (0, 1 << 32))
        parked = parked_addresses()
        only = int(args.addr, 16) if args.addr else None
        wanted = [a for a, (size, _) in sigs.items() if a not in matched and lo <= a < hi and size >= args.min_size
                  and (only is None or a == only) and (a in parked or not args.parked)]
        rows = near(sigs, matched, wanted, args.near)
        print('%d of %d unmatched functions have a matched sibling at %d%% or more' % (len(rows), len(wanted), args.near))
        for _, ratio, addr, size, twin in rows[:args.top or len(rows)]:
            print('  0x%08X  %4d B  %3d%%  %-7s <-  0x%08X %s' % (addr, size, ratio * 100, 'parked' if addr in parked else '',
                                                              twin, addr_to_sym.get(twin, '-')))
        return 0

    if args.addr:
        target = int(args.addr, 16)
        if target not in sigs:
            for addr, size in funcs:
                if addr == target:
                    sigs[addr] = (size, mnemonic_sig(code, base, addr, size))
                    by_sig[sigs[addr][1]].append((addr, size))
                    break
        if target not in sigs:
            print('address 0x%08X not found in function list' % target, file=sys.stderr)
            return 1
        tsize, tsig = sigs[target]
        twins = [(a, s) for a, s in by_sig[tsig] if a != target]
        print('0x%08X (%d B, %d insns): %d twins' % (target, tsize, len(tsig), len(twins)))
        for a, s in twins[:args.top or len(twins)]:
            tag = 'MATCHED' if a in matched else 'UNMATCHED'
            print('  0x%08X  %4d B  %-9s  %s' % (a, s, tag, addr_to_sym.get(a, '-')))
        return 0

    lo, hi = REGIONS.get(args.region, (0, 1 << 32))
    hits = []
    for addr, (size, sig) in sigs.items():
        if addr in matched or not (lo <= addr < hi):
            continue
        matched_twins = [(a, s) for a, s in by_sig[sig] if a in matched]
        if matched_twins:
            hits.append((size, addr, matched_twins))

    hits.sort(key=lambda x: (-x[0], x[1]))
    total_b = sum(s for s, _, _ in hits)
    print('%d unmatched functions (>= %d B) have a matched twin (%d B total)' % (
        len(hits), args.min_size, total_b))
    shown = hits if args.top == 0 else hits[:args.top]
    for size, addr, twins in shown:
        t0 = twins[0][0]
        tname = addr_to_sym.get(t0, '0x%08X' % t0)
        more = ' (+%d)' % (len(twins) - 1) if len(twins) > 1 else ''
        print('  0x%08X  %4d B  <-  0x%08X %s%s' % (addr, size, t0, tname, more))
    return 0


if __name__ == '__main__':
    sys.exit(main())
