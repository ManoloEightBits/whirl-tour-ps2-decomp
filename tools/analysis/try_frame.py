#!/usr/bin/env python3
"""Try an unused local in each parked function whose stack frame is smaller than the game's.

Usage:
  try_frame.py [--file SUBSTR] [--all] [-j N]

ee-gcc keeps room in the frame for a local array or struct that no instruction uses, so a function can differ from the game
in its frame size alone (0x001F6AE8, 0x001F69B8; docs/MATCHING.md). For every function under #ifdef NON_MATCHING whose
`addiu $sp` is smaller than the game's this builds the file with `char unused[N];` as the first or the last declaration of the
body, N being the missing bytes or 8 less, and prints the ones that get closer. Nothing in src/ is written: put the local in by
hand, with a comment. --all also lists the functions that did not improve.
"""
import argparse
import concurrent.futures
import os
import re
import shutil
import threading
from pathlib import Path

from whirl_paths import REPO, SLUS, COMPILERS
import verify
import diff_func
import rank_nonmatching


def frame(words):
    """Size of the stack frame: the first `addiu $sp, $sp, -N`."""
    for w in words[:24]:
        if w >> 16 == 0x27BD and w & 0x8000:
            return 0x10000 - (w & 0xFFFF)
    return 0


def candidates(text, symbol, missing):
    """The text with an unused local of each size at the start of the parked body, or after its declarations."""
    name = symbol.split('__')[0]
    for m in re.finditer(r'(?m)^[^\s#/].*\b%s\(.*\)\n\{\n' % re.escape(name), text):
        if text.rfind('#ifdef NON_MATCHING', 0, m.start()) <= text.rfind('#endif', 0, m.start()):
            continue
        body = text[m.end():]
        decls = re.match(r'(?:    [\w:]+(?: \w+)* \**\w+(?:\[\w+\])*;\n)*', body).end()
        for size in (missing, max(missing - 8, 4)):
            line = '    char unused[%d];\n' % size
            for at in sorted({0, decls}):
                yield (size, 'last' if at else 'first'), text[:m.end() + at] + line + text[m.end() + at:]
        return


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0],
                                 formatter_class=argparse.RawDescriptionHelpFormatter, epilog=__doc__)
    ap.add_argument('--file', default='')
    ap.add_argument('--all', action='store_true')
    ap.add_argument('-j', '--jobs', type=int, default=verify.default_jobs())
    args = ap.parse_args()
    verify.enter_sandbox()
    addresses = verify.load_symbols()
    elf = verify.Elf32(SLUS)
    _, section = elf.section('.text')
    game, base = elf.contents(section), section['addr']
    compilers = Path(COMPILERS)
    files = [p for p in sorted((REPO / 'src/game').rglob('*.cpp'))
             if args.file in str(p) and 'NON_MATCHING' in p.read_text(errors='ignore')]
    root = verify.BUILD / 'work' / ('frame%d' % os.getpid())
    local = threading.local()
    count = iter(range(1 << 30))
    verify.print = lambda *a, **k: None  # the compiler warnings of every candidate

    def build(path, text):
        if not hasattr(local, 'work'):
            local.work = {}
        work = local.work.setdefault(path, root / ('w%d' % next(count)))
        return verify.build_text(compilers, REPO / path, text, ['NON_MATCHING'], work)

    def missing(row):
        obj = build(row['file'], (REPO / row['file']).read_text())
        _, ours, theirs, _, _ = diff_func.eval_function(obj, row['sym'], game, base, addresses)
        return frame(theirs) - frame(ours)

    def score(row, text):
        try:
            return len(diff_func.eval_function(build(row['file'], text), row['sym'], game, base, addresses)[4])
        except Exception:
            return None

    rows = []
    with concurrent.futures.ThreadPoolExecutor(args.jobs) as pool:
        for res, _ in pool.map(lambda p: rank_nonmatching.scan_file(p, compilers, game, base, addresses), files):
            rows += [r for r in res if r['ndiffs'] and not r['sym'].startswith('__tf')]
        short = [(r, m) for r, m in zip(rows, pool.map(missing, rows)) if m > 0]
        jobs = []
        for row, gap in short:
            text = (REPO / row['file']).read_text()
            for what, new in candidates(text, row['sym'], gap):
                jobs.append((row, gap, what, pool.submit(score, row, new)))
        best = {}
        for row, gap, what, job in jobs:
            got = job.result()
            if got is not None and got < best.get(id(row), (row['ndiffs'],))[0]:
                best[id(row)] = (got, what)
    shutil.rmtree(root, ignore_errors=True)
    for row, gap in sorted(short, key=lambda s: best.get(id(s[0]), (999,))[0]):
        if id(row) in best or args.all:
            got, what = best.get(id(row), (row['ndiffs'], 'no better'))
            print('%-6s 0x%08X  %3d -> %3d  frame %d short  %s  %s %s' % (
                'MATCH' if not got else 'better' if id(row) in best else '-', row['addr'], row['ndiffs'], got, gap,
                what, Path(row['file']).name, row['sym'][:50]))
    print('%d of %d parked functions have a smaller frame than the game; %d get closer' % (len(short), len(rows), len(best)))


if __name__ == '__main__':
    main()
