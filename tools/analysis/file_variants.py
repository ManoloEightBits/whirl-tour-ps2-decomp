#!/usr/bin/env python3
"""Compile variants of a whole source file in parallel and rank them for one or more functions.

For rewrites that `diff_func.py --bodies` cannot express because they touch several places: an inline
helper and its callers, the type of a parameter, a struct field, a declaration.

    file_variants.py FILE.cpp MANGLED [MANGLED ...] --edits EDITS.json [--cross] [--show] [--apply NAME] [-j N]

EDITS.json is {"name": [["old text", "new text"], ...], ...}; every old text must be in the file (all its
occurrences are replaced). --cross also tries every pair of variants. A generator script can instead import
`run(path, {name: text}, symbols)` from here. The variants are written next to the source as
`<stem>_variant_<n>.cpp` and removed afterwards; the source changes only with --apply.
"""
import argparse
import concurrent.futures
import itertools
import json
import os
import pathlib
import re
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parents[2]
DIFF = pathlib.Path(__file__).resolve().parent / 'diff_func.py'
SUMMARY = re.compile(r'(\d+) with other operands, (\d+) of one side only')


def compare(path, symbol):
    """(differing lines or None if it did not build, the report lines) of one function of one file."""
    r = subprocess.run([sys.executable, str(DIFF), str(path), symbol, '-D', 'NON_MATCHING', '--align'],
                       cwd=ROOT, capture_output=True, text=True)
    lines = (r.stdout + r.stderr).splitlines()
    for line in lines:
        m = SUMMARY.search(line)
        if m:
            return int(m[1]) + int(m[2]), [x for x in lines if x.startswith(('  ~', '  !'))]
    if r.returncode == 0 and any('matches 100%' in x for x in lines):
        return 0, []
    return None, lines[-3:]


def run(path, variants, symbols, jobs=None):
    """{name: {symbol: (count, lines)}} for {name: whole text of the file}."""
    path = pathlib.Path(path).resolve()
    jobs = jobs or max(1, (os.cpu_count() or 2) // 2)

    def one(item):
        n, (name, text) = item
        tmp = path.with_name('%s_variant_%d.cpp' % (path.stem, n))
        if tmp.exists():
            raise SystemExit('%s already exists' % tmp)
        try:
            tmp.write_text(text)
            return name, {s: compare(tmp, s) for s in symbols}
        finally:
            tmp.unlink(missing_ok=True)

    with concurrent.futures.ThreadPoolExecutor(jobs) as pool:
        return dict(pool.map(one, enumerate(variants.items())))


def replace(text, edits, name):
    for old, new in edits:
        if old not in text:
            raise SystemExit('%s: text not in the file: %r' % (name, old[:80]))
        text = text.replace(old, new)
    return text


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('file')
    ap.add_argument('symbols', nargs='+')
    ap.add_argument('--edits', required=True)
    ap.add_argument('--cross', action='store_true')
    ap.add_argument('--show', action='store_true', help='print the differing lines of the best variant')
    ap.add_argument('--apply', metavar='NAME', help='write this variant to the file and stop')
    ap.add_argument('-j', type=int, dest='jobs')
    args = ap.parse_args()
    source = pathlib.Path(args.file)
    text = source.read_text()
    edits = json.loads(pathlib.Path(args.edits).read_text())
    if args.cross:
        edits.update({'%s+%s' % (a, b): edits[a] + edits[b] for a, b in itertools.combinations(list(edits), 2)})
    if args.apply:
        source.write_text(replace(text, edits[args.apply], args.apply))
        return 0
    variants = {'(current)': text}
    variants.update({n: replace(text, e, n) for n, e in edits.items()})
    results = run(source, variants, args.symbols, args.jobs)
    for s in args.symbols:
        ranked = sorted(results, key=lambda n: (results[n][s][0] is None, results[n][s][0] or 0))
        print(s)
        for n in ranked:
            count = results[n][s][0]
            print('  %-10s %s' % ('no build' if count is None else count, n))
        if args.show:
            print('\n'.join(x[:110] for x in results[ranked[0]][s][1][:60]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
