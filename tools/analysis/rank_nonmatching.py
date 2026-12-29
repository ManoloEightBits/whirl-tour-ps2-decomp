#!/usr/bin/env python3
"""Rank #ifdef NON_MATCHING functions by diff count against SLUS_204.89.

Compiles each source file containing `#ifdef NON_MATCHING` with and without
`-DNON_MATCHING`, diffs every function enabled by `NON_MATCHING`, and prints a
ranked summary so the parked functions closest to the game can be targeted first.
The order is the distance of near_causes.py, with both streams lined up and the
missing instructions counted; `N/M diffs` is the plain word-by-word count, which one
instruction out of place inflates and a body cut short lowers.

Usage:
  rank_nonmatching.py [--top N] [--max-diffs N] [--file SUBSTR] [--noise] [-j N]

`--noise` lists, shortest first, the bodies that still carry two or more leftovers of an old search (`tmp1`, `gone`,
`while (1) { break; }`): they hide the shape of the code, so write those again from the game's instructions.
"""
import argparse
import concurrent.futures
import os
import re
import sys
from pathlib import Path

from whirl_paths import REPO, SLUS, COMPILERS  # noqa: E402
import verify  # noqa: E402
import diff_func  # noqa: E402


def func_symbols(obj_path):
    """Return all STT_FUNC symbol names defined in .text of obj_path."""
    obj = verify.Elf32(obj_path)
    text_index, _ = obj.section('.text')
    return {
        name for name, _, _, kind, shndx in obj.symbols()
        if shndx == text_index and kind == verify.STT_FUNC
    }


NOISE = re.compile(r'__typeof__|\btmp\d|\bgone = 0|while \(1\)\s*\{\s*break')


def noise(row):
    """How many leftovers of a random search the body of a parked function has."""
    text = (REPO / row['file']).read_text()
    try:
        _, start, end = diff_func.function_span(text, row['sym'])
    except verify.VerifyError:
        return 0
    return len(NOISE.findall(text[start:end]))


def ours_call(word):
    return word >> 26 in (2, 3)


def scan_file(src_path, compilers, game, game_base, addresses):
    """Return (results, errors) for NON_MATCHING functions in src_path."""
    import near_causes  # it uses this module too
    rel = src_path.relative_to(REPO)
    try:
        obj_base = verify.build(compilers, src_path, [])
        base_syms = func_symbols(obj_base)
        obj_nm = verify.build(compilers, src_path, ['NON_MATCHING'])
        nm_syms = func_symbols(obj_nm)
    except verify.VerifyError as exc:
        return [], [(str(rel), str(exc).splitlines()[0])]

    results = []
    errors = []
    for sym in sorted(nm_syms - base_syms):
        if sym not in addresses:
            errors.append((str(rel), '%s: not in config/symbols.txt' % sym))
            continue
        try:
            _, ow, _, notes, diffs = diff_func.eval_function(obj_nm, sym, game, game_base, addresses)
        except verify.VerifyError as exc:
            errors.append((str(rel), '%s: %s' % (sym, exc)))
            continue
        addr = addresses[sym]
        length = diff_func.game_function_length(addr, game, game_base)
        theirs = verify.struct.unpack_from('<%dI' % length, game, addr - game_base)
        masked = {k: not (ours_call(w) and name in addresses) for k, (w, name) in
                  ((k, (ow[k], n)) for k, n in notes.items())}
        first_off = '+0x%03X' % (diffs[0] * 4) if diffs else '-'
        results.append({
            'ndiffs': len(diffs),
            'distance': near_causes.compare(addr, ow, masked, theirs)['distance'] if diffs or len(ow) != length else 0,
            'nwords': len(ow),
            'bytes': len(ow) * 4,
            'addr': addr,
            'first': first_off,
            'file': str(rel),
            'sym': sym,
        })
    return results, errors


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--top', type=int, default=40, help='rows to print (0 = all)')
    ap.add_argument('--min-diffs', type=int, default=0, help='only functions with >= N diffs')
    ap.add_argument('--max-diffs', type=int, default=None, help='only functions with <= N diffs')
    ap.add_argument('--include-rtti', action='store_true', help='include __tf* RTTI functions')
    ap.add_argument('--noise', action='store_true', help='only bodies with leftovers of a search, shortest first')
    ap.add_argument('--file', default='', help='only files whose path contains this substring')
    ap.add_argument('-j', '--jobs', type=int, default=min(4, os.cpu_count() or 4))
    ap.add_argument('--compilers', default=str(COMPILERS))
    ap.add_argument('--slus', default=str(SLUS))
    args = ap.parse_args()

    verify.enter_sandbox()

    compilers = Path(args.compilers)
    slus = Path(args.slus)
    if not compilers.is_dir() or not slus.is_file():
        print('error: compilers or SLUS_204.89 not found', file=sys.stderr)
        return 2

    files = sorted(
        p for p in (REPO / 'src' / 'game').rglob('*.cpp')
        if '_variant_' not in p.name and 'NON_MATCHING' in p.read_text(errors='ignore')
        and (not args.file or args.file in str(p.relative_to(REPO)))
    )
    if not files:
        print('no matching source files with NON_MATCHING')
        return 0

    addresses = verify.load_symbols()
    slus_elf = verify.Elf32(slus)
    _, text = slus_elf.section('.text')
    game, game_base = slus_elf.contents(text), text['addr']

    all_results = []
    all_errors = []
    with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as pool:
        futs = [pool.submit(scan_file, p, compilers, game, game_base, addresses) for p in files]
        for fut in concurrent.futures.as_completed(futs):
            res, errs = fut.result()
            all_results.extend(res)
            all_errors.extend(errs)

    skipped_rtti = 0
    if not args.include_rtti:
        kept = [r for r in all_results if not r['sym'].startswith('__tf')]
        skipped_rtti = len(all_results) - len(kept)
        all_results = kept
    if args.min_diffs:
        all_results = [r for r in all_results if r['ndiffs'] >= args.min_diffs]
    if args.max_diffs is not None:
        all_results = [r for r in all_results if r['ndiffs'] <= args.max_diffs]

    all_results.sort(key=lambda r: (r['distance'], r['nwords'], r['addr']))
    if args.noise:
        all_results = [r for r in all_results if r['ndiffs'] and noise(r) > 1]
        all_results.sort(key=lambda r: (r['nwords'], r['addr']))
    total_bytes = sum(r['bytes'] for r in all_results)
    extra = []
    if skipped_rtti:
        extra.append('%d RTTI skipped' % skipped_rtti)
    if all_errors:
        extra.append('%d errors' % len(all_errors))
    print('%d NON_MATCHING functions across %d files (%d B total)%s' % (
        len(all_results), len(files), total_bytes,
        (', ' + ', '.join(extra)) if extra else ''))

    shown = all_results if args.top == 0 else all_results[:args.top]
    for r in shown:
        print('  %3d/%-3d diffs (%4d B)  0x%08X  %-6s  %-38s  %s  distance %d' % (
            r['ndiffs'], r['nwords'], r['bytes'], r['addr'],
            r['first'], r['file'], r['sym'], r['distance']))

    if all_errors:
        print('errors (%d):' % len(all_errors))
        for f, msg in all_errors[:15]:
            print('  %s: %s' % (f, msg))
    return 0


if __name__ == '__main__':
    sys.exit(main())
