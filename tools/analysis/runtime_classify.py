#!/usr/bin/env python3
"""Classify the functions of the runtime region by what kind of code they are.

Usage:
  runtime_classify.py [--range A B] [--list CLASS] [--max-size N] [--sweep]

Reads SLUS_204.89 at run time (stores none of it). For each function in the region (default
0x00228F30..0x00256267) it looks at the opcodes and puts it in one class:

  mmi    uses MMI (opcode 0x1C: pcpyld, psubb, ...) or lq/sq: hand-written EE code, not plain C
  vu0    uses COP2 (VU0 macro instructions): needs inline asm
  ldsd   plain C but with 64-bit ld/sd (the runtime's save convention); candidate for a source build
  ldlr   uses ldl/ldr/sdl/sdr (unaligned 64-bit access): usually a copy loop or a packed struct
  plain  none of the above: best candidates for building from newlib/libgcc sources

With --sweep it also joins the m2c sweep results (m2c_sweep.py run --region runtime) and prints a class by
status table (match / regs / diff / cc-error / m2c-error / asm) with the main compile-error causes, and
--list adds each function's status, score and note: the work list for writing the runtime by hand.
Prints counts and bytes per class. --list CLASS prints that class's functions (address, size,
symbol name when config/symbols.txt has one), smallest first. Used to decide whether building
the runtime from its GPL/BSD sources is worth the search (TODO.md, Open decisions).
"""
import argparse
import os
import struct
import sys
from collections import defaultdict
from pathlib import Path

import whirl_paths  # noqa: F401,E402
import extract_rtti as e  # noqa: E402
import verify  # noqa: E402
import inspect_tu as it  # noqa: E402

RT_START, RT_END = 0x00228F30, 0x00256268


def classify(words):
    mmi = vu = ldsd = ldlr = False
    for w in words:
        op = w >> 26
        if op == 0x1C or op in (0x1E, 0x1F):
            mmi = True
        elif op == 0x12:
            vu = True
        elif op in (0x37, 0x3F):
            ldsd = True
        elif op in (0x1A, 0x1B, 0x2C, 0x2D):
            ldlr = True
    if mmi:
        return 'mmi'
    if vu:
        return 'vu0'
    if ldlr:
        return 'ldlr'
    if ldsd:
        return 'ldsd'
    return 'plain'


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--range', nargs=2, metavar=('A', 'B'), default=None)
    ap.add_argument('--list', metavar='CLASS', default=None)
    ap.add_argument('--max-size', type=int, default=None)
    ap.add_argument('--sweep', action='store_true', help='join the m2c sweep results')
    args = ap.parse_args()
    lo, hi = RT_START, RT_END
    if args.range:
        lo, hi = int(args.range[0], 16), int(args.range[1], 16)

    _, text, _ = it.load_binary()
    starts = [s for s in it.parse_func_boundaries(text) if lo <= s < hi]
    ends = starts[1:] + [hi]
    names = {a: n for n, a in verify.load_symbols().items()}
    stats = defaultdict(lambda: [0, 0])
    rows = defaultdict(list)
    sweep = {}
    if args.sweep:
        res = Path(os.environ.get('WHIRL_SWEEP', verify.ROOT.parent / 'whirl-tour-work' / 'sweep')) / 'results.tsv'
        for line in res.read_text().splitlines()[1:]:
            f = line.split('\t')
            if len(f) >= 9:
                sweep[int(f[0], 16)] = (f[2], f[3], f[8])
    matrix = defaultdict(lambda: [0, 0])
    causes = defaultdict(lambda: [0, 0])
    for s, en in zip(starts, ends):
        off = s - e.TEXT_BASE
        size = en - s
        words = struct.unpack_from('<%dI' % (size // 4), text, off)
        c = classify(words)
        stats[c][0] += 1
        stats[c][1] += size
        st, sc, note = sweep.get(s, ('not-swept', '-', ''))
        rows[c].append((size, s, names.get(s, ''), st, sc, note))
        matrix[(c, st)][0] += 1
        matrix[(c, st)][1] += size
        if st == 'cc-error':
            causes[note[:60]][0] += 1
            causes[note[:60]][1] += size
    total_n = sum(v[0] for v in stats.values())
    total_b = sum(v[1] for v in stats.values())
    print('%d functions, %d B in 0x%08X..0x%08X' % (total_n, total_b, lo, hi))
    for c in ('plain', 'ldsd', 'ldlr', 'mmi', 'vu0'):
        n, b = stats[c]
        print('  %-5s %5d functions %7d B  (%4.1f%% of bytes)' % (c, n, b, 100.0 * b / max(total_b, 1)))
    if args.sweep:
        sts = ['match', 'regs', 'diff', 'cc-error', 'm2c-error', 'asm', 'not-swept']
        print('\nclass by m2c status (functions / bytes):')
        print('  %-6s' % '' + ''.join('%17s' % x for x in sts))
        for c in ('plain', 'ldsd', 'ldlr', 'mmi', 'vu0'):
            print('  %-6s' % c + ''.join('%17s' % ('%d / %d' % tuple(matrix[(c, x)])) for x in sts))
        print('\ncompile-error causes (functions / bytes):')
        for k, (n, b) in sorted(causes.items(), key=lambda kv: -kv[1][1])[:6]:
            print('  %4d / %6d  %s' % (n, b, k))
    if args.list:
        print()
        for size, s, nm, st, sc, note in sorted(rows[args.list]):
            if args.max_size is None or size <= args.max_size:
                print('0x%08X %5d B %-9s %-6s %s' % (s, size, st if args.sweep else '', sc if args.sweep else '', nm))


if __name__ == '__main__':
    sys.exit(main())
