#!/usr/bin/env python3
"""Work on several parked functions at once: show them, try hand-written rewrites, release those that match.

  fn_variants.py show ADDR [ADDR...]      source and differing lines of each function (ours | game)
  fn_variants.py release [--dry] [--skip ADDR...]
                                             remove the `#ifdef NON_MATCHING` of every parked function that now matches

As a module, for a batch of rewrites of many functions in one script (keep the script out of the repository):

  from fn_variants import go
  go(0x1CA8C8, [[('old text', 'new text'), ...], 'a whole body', ...])

Each variant is a whole body or a list of replacements; a text that is not in the function is looked for in the file
before it (last occurrence), which is how an inline helper is added (`('#ifdef NON_MATCHING\\n', helper + '#ifdef ...')`).
`go` compiles the variants in parallel, prints their ranking and the lines left, and writes the best one to `src/` when
it beats the current body. Do not run it while `cpp_permute.py run` is starting: both list the files of `src/`.
Before running `release`, check the output of `git diff`: it takes a block by the name of its function, so a block that
holds several functions is reported and must be split by hand. Run `check_all.py` afterwards.
"""
import argparse
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import diff_func
import file_variants

REPO = Path(__file__).resolve().parents[2]
ROW = re.compile(r'\s*(\d+)/(\d+)\s+diffs \(\s*\d+ B\)\s+(\S+)\s+\S+\s+(\S+)\s+(\S+)')
_rows = {}


def rows():
    """{address: (file, mangled name, differing words)} of the parked functions, measured once per process."""
    if not _rows:
        out = subprocess.run([sys.executable, str(Path(__file__).with_name('rank_nonmatching.py')), '--top', '0'],
                             capture_output=True, text=True, cwd=REPO).stdout
        for m in filter(None, map(ROW.match, out.splitlines())):
            _rows[int(m[3], 16)] = (str(REPO / m[4]), m[5], int(m[1]))
    return _rows


def apply_edits(text, symbol, edits):
    a, o, c = diff_func.function_span(text, symbol)
    if isinstance(edits, str):
        return text[:o] + '{\n' + edits.strip('\n') + '\n' + text[c:]
    head, body = text[:a], text[a:c + 1]
    for old, new in edits:
        if old in body:
            body = body.replace(old, new)
        elif old in head:
            k = head.rindex(old)
            head = head[:k] + new + head[k + len(old):]
        else:
            print('  not found: %r' % old[:60])
            return None
    return head + body + text[c + 1:]


def go(address, variants, show=14, jobs=8):
    path, symbol, _ = rows()[address]
    text = Path(path).read_text()
    tried = {'current': text}
    for n, edits in enumerate(variants):
        new = apply_edits(text, symbol, edits)
        if new is not None:
            tried[n] = new
    result = file_variants.run(path, tried, [symbol], jobs)
    rank = sorted(((result[k][symbol][0] if result[k][symbol][0] is not None else 999), k != 'current', str(k), k)
                  for k in result)
    print('=== %08X %s' % (address, [(r[0], r[2]) for r in rank[:8]]))
    best = rank[0]
    if best[0]:
        print('\n'.join(line[:100] for line in result[best[3]][symbol][1][:show]))
    if best[3] != 'current' and best[0] != 999:
        Path(path).write_text(tried[best[3]])
        print('   %s, written' % ('better' if best[0] else 'MATCH'))


def show(addresses):
    for address in addresses:
        path, symbol, _ = rows()[address]
        text = Path(path).read_text()
        a, _, c = diff_func.function_span(text, symbol)
        count, lines = file_variants.compare(path, symbol)
        print('== %08X %s lines, %s\n%s\n%s' % (address, count, Path(path).name, text[a:c + 1],
                                               '\n'.join(line[:100] for line in lines[:26])))


def release(dry, skip=()):
    done = failed = 0
    for address, (path, symbol, diffs) in sorted(rows().items()):
        if diffs or address in skip:
            continue
        done += 1
        name = re.sub(r'__(F|[0-9QC]).*', '', symbol)
        method = re.match(r'(\w+?)__C?(\d+)(\w+)', symbol)
        if method:
            name = '%s::%s' % (method[3][:int(method[2])], method[1])
        if dry:
            print('%08X %s' % (address, name))
            continue
        r = subprocess.run([sys.executable, str(Path(__file__).with_name('unwrap_nonmatching.py')), path, name],
                           capture_output=True, text=True)
        failed += r.returncode != 0
        print((r.stdout + r.stderr).strip())
    print('%d parked functions match%s' % (done, ', %d NOT released (see above)' % failed if failed else ''))


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('show')
    p.add_argument('addresses', nargs='+', type=lambda s: int(s, 16))
    p = sub.add_parser('release')
    p.add_argument('--dry', action='store_true')
    p.add_argument('--skip', nargs='+', default=(), type=lambda s: int(s, 16), help='addresses to leave parked')
    args = ap.parse_args()
    show(args.addresses) if args.cmd == 'show' else release(args.dry, args.skip)


if __name__ == '__main__':
    main()
