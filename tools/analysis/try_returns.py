#!/usr/bin/env python3
"""Try the other return types of the functions that each parked function calls.

Usage:
  try_returns.py [--max-diffs N] [--min-diffs N] [--file SUBSTR] [--only NAME|ADDR ...] [--all] [-j N]

A call whose result nobody uses still tells GCC that $v0 is written when the callee is declared `int` or as a pointer, and
the scheduler breaks ties between two instructions by how many later ones depend on them. So a wrong `void` (or a wrong
`int`) in a declaration can swap two stores or two loads before the call (docs/MATCHING.md). For every function under
#ifdef NON_MATCHING with at most --max-diffs differing words (default 40) this builds the file once for each callee declared in it,
with `void` changed to `int` or the other way round, and prints what gets closer to the game; the changes that help
are then tried together. Nothing in src/ is written: a declaration serves the whole file, so change it by hand and run
check_all.py. --all also lists the functions that did not improve.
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

DECL = r'(?m)^((?:extern "C" )?(?:static )?)((?:const |unsigned |struct )*\w+(?: \**| ?\*+))(%s)(\([^;{}]*\);)'


def flips(text, symbol):
    """(callee, new text) for each callee of `symbol` declared on a line of its own in `text`."""
    start, _, close = diff_func.function_span(text, symbol)
    body = text[start:close]
    out = []
    for name in sorted(set(re.findall(r'\b([A-Za-z_]\w*)\(', body))):
        decls = [m for m in re.finditer(DECL % re.escape(name), text) if m.group(2).split()[0] not in ('return', 'else')]
        if not decls:
            continue
        kind = decls[0].group(2).strip()
        new = 'int ' if kind == 'void' else 'void '
        if new == 'void ' and re.search(r'(?:[=(,!<>+\-*/&|?:]|return)\s*(?:\([\w *]+\)\s*)*%s\(' % re.escape(name), body):
            continue  # its result is used
        out.append((name, new.strip()))
    return out


def change(text, picks):
    for name, new in picks:
        text = re.sub(DECL % re.escape(name), lambda m: m.group(1) + new + ' ' + m.group(3) + m.group(4), text)
    return text


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0],
                                 formatter_class=argparse.RawDescriptionHelpFormatter, epilog=__doc__)
    ap.add_argument('--max-diffs', type=int, default=40)
    ap.add_argument('--min-diffs', type=int, default=1)
    ap.add_argument('--file', default='')
    ap.add_argument('--only', nargs='*', default=[], metavar='NAME|ADDR')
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
    root = verify.BUILD / 'work' / ('ret%d' % os.getpid())
    local = threading.local()
    count = iter(range(1 << 30))
    verify.print = lambda *a, **k: None  # the compiler warnings of every candidate

    def score(row, text):
        # One workspace per worker and source file: in a workspace made for another file this one is a symlink into src/.
        if not hasattr(local, 'work'):
            local.work = {}
        work = local.work.setdefault(row['file'], root / ('w%d' % next(count)))
        try:
            obj = verify.build_text(compilers, REPO / row['file'], text, ['NON_MATCHING'], work)
            return len(diff_func.eval_function(obj, row['sym'], game, base, addresses)[4])
        except Exception:
            return None

    rows = []
    with concurrent.futures.ThreadPoolExecutor(args.jobs) as pool:
        for res, _ in pool.map(lambda p: rank_nonmatching.scan_file(p, compilers, game, base, addresses), files):
            rows += res
        only = [o.lower().replace('0x', '').lstrip('0') for o in args.only]
        rows = [r for r in rows if args.min_diffs <= r['ndiffs'] <= args.max_diffs and not r['sym'].startswith('__tf')
                and (not only or any(o == '%x' % r['addr'] or o in r['sym'].lower() for o in only))]
        rows.sort(key=lambda r: (r['ndiffs'], r['addr']))
        jobs = []
        for row in rows:
            row['text'] = (REPO / row['file']).read_text()
            try:
                found = flips(row['text'], row['sym'])
            except Exception:
                found = []
            jobs += [(row, pick, pool.submit(score, row, change(row['text'], [pick]))) for pick in found]
        better, failed = {}, 0
        for row, pick, job in jobs:
            got = job.result()
            failed += got is None
            if got is not None and got < row['ndiffs']:
                better.setdefault(id(row), []).append((got, pick))
        joint = {}
        for row in rows:
            hits = sorted(better.get(id(row), []))
            if len(hits) > 1 and hits[0][0]:
                joint[id(row)] = pool.submit(score, row, change(row['text'], [p for _, p in hits]))
        exact = helped = 0
        for row in rows:
            hits = sorted(better.get(id(row), []))
            if not hits and not args.all:
                continue
            best = min([hits[0][0]] if hits else [row['ndiffs']])
            line = ', '.join('%s %s: %d' % (new, name, got) for got, (name, new) in hits[:6])
            if id(row) in joint and joint[id(row)].result() is not None:
                line += ' | together: %d' % joint[id(row)].result()
                best = min(best, joint[id(row)].result())
            exact += best == 0
            helped += bool(hits)
            print('%s%08X  %3d -> %3d of %d  %s  %s' % ('MATCH ' if best == 0 else '      ', row['addr'], row['ndiffs'], best,
                                                      row['nwords'], Path(row['file']).name, line or '-'))
    shutil.rmtree(root, ignore_errors=True)
    print('%d functions, %d builds (%d failed): %d get closer, %d match' % (len(rows), len(jobs), failed, helped, exact))


if __name__ == '__main__':
    main()
