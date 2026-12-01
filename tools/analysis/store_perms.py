#!/usr/bin/env python3
"""Try every order of a function's run of simple statements through diff_func.py.

Usage:
  store_perms.py FILE.cpp NAME [--max-n 6] [--skip K] [-D NON_MATCHING] [--apply] [--wraps] [-j N]

NAME is the source name of the function (`func_001C0F40`, `Player::Foo`) or its mangled symbol. The tool
finds its body, takes the longest run of one-line statements that end in `;` and are not `return`/`goto`/`break`
(typically the stores of an initializer or setter), and writes every permutation of that run (up to
--max-n statements, 6! = 720 candidates) as a candidate for `diff_func.py --bodies -`; with --apply the best
one that beats the current body is kept. ee-gcc 2.95.3 schedules stores by source order and by register
pressure, so a setter whose stores come out in another order than the game's is solved by the order they
are written in (docs/MATCHING.md, store-order rule). --wraps also tries a `do { } while (0)` around the whole
run for each order. Typical use: a function that `diff_func.py` reports as 'registers differ' or '5 of 6
instructions differ' with the same stores in another order. --skip K keeps the first K statements of the run in place
and permutes only the rest (a prologue of loads and stores that must stay first, then 4 zero stores to order);
-D passes a define to diff_func.py (a function under `#ifdef NON_MATCHING`). -j N builds N candidates at a time
(default half the cores; see diff_func.py), so 720 orders take minutes, not an hour.
"""
import argparse
import itertools
import re
import subprocess
import sys
from pathlib import Path

import whirl_paths  # noqa: F401
from whirl_paths import REPO
import verify

DIFF = Path(__file__).with_name('diff_func.py')
SYMBOLS = REPO / 'config' / 'symbols.txt'


def find_body(text, name):
    """Return (start, end) of the text between the braces of the function `name`."""
    short = name.split('__')[0]
    for m in re.finditer(r'(?<![\w:])' + re.escape(short) + r'\s*\(', text):
        i = text.find('{', m.end())
        semi = text.find(';', m.end())
        if i < 0 or (0 <= semi < i):
            continue
        depth, j = 0, i
        while j < len(text):
            if text[j] == '{':
                depth += 1
            elif text[j] == '}':
                depth -= 1
                if depth == 0:
                    return i + 1, j
            j += 1
    return None


def mangled(name):
    if '__' in name and not name.startswith('__'):
        return name
    for line in SYMBOLS.read_text().splitlines():
        parts = line.split('#')[0].split()
        if len(parts) == 2 and (parts[1] == name or parts[1].startswith(name + '__')):
            return parts[1]
    return name


def longest_run(lines):
    best, cur = (0, 0), None
    for k, l in enumerate(lines):
        s = l.strip()
        simple = (s.endswith(';') and not re.match(r'(return|goto|break|continue|do|while|if|for)\b', s)
                  and not s.startswith('//') and s.count(';') == 1)
        if simple:
            if cur is None:
                cur = k
            if k + 1 - cur > best[1] - best[0]:
                best = (cur, k + 1)
        else:
            cur = None
    return best


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('file')
    ap.add_argument('name')
    ap.add_argument('--max-n', type=int, default=6)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--wraps', action='store_true')
    ap.add_argument('--skip', type=int, default=0, help='keep the first K statements of the run fixed')
    ap.add_argument('-D', dest='defines', action='append', default=[])
    ap.add_argument('-j', '--jobs', type=int, default=verify.default_jobs(),
                    help='candidates built in parallel (default: half the cores)')
    args = ap.parse_args()
    path = Path(args.file)
    text = path.read_text()
    span = find_body(text, args.name)
    if not span:
        print('store_perms: function %s not found in %s' % (args.name, path), file=sys.stderr)
        return 2
    body = text[span[0]:span[1]].strip('\n').split('\n')
    a, b = longest_run(body)
    a += args.skip
    n = b - a
    if n < 2 or n > args.max_n:
        print('store_perms: longest run of simple statements has %d (need 2..%d)' % (n, args.max_n),
              file=sys.stderr)
        return 2
    run = body[a:b]
    cands = []
    for p in itertools.permutations(range(n)):
        mid = [run[k] for k in p]
        cands.append('\n'.join(body[:a] + mid + body[b:]))
        if args.wraps:
            ind = re.match(r'\s*', run[0]).group(0)
            cands.append('\n'.join(body[:a] + [ind + 'do {'] + mid + [ind + '} while (0);'] + body[b:]))
    sep = '\n---\n'
    cmd = [sys.executable, str(DIFF), str(path), mangled(args.name), '--bodies', '-']
    for d in args.defines:
        cmd += ['-D', d]
    cmd += ['-j', str(args.jobs)]
    if args.apply:
        cmd.append('--apply')
    r = subprocess.run(cmd, input=sep.join(cands), capture_output=True, text=True)
    lines = [l for l in (r.stdout + r.stderr).splitlines() if 'Warning' not in l]
    for l in lines:
        if 'MATCH' in l or 'Applied' in l or 'Kept' in l or 'error' in l.lower():
            print(l)
    if not any(('MATCH' in l or 'Applied' in l) for l in lines):
        best = [l for l in lines if l.startswith('Variant')]
        best.sort(key=lambda l: int(re.search(r'(\d+)/\d+ diffs', l).group(1)) if re.search(r'(\d+)/\d+ diffs', l) else 99)
        print('%d candidates, best: %s' % (len(cands), best[0] if best else 'none'))
    return 0


if __name__ == '__main__':
    sys.exit(main())
