#!/usr/bin/env python3
"""Try `do { } while (0)` wrappers on every function under `#ifdef NON_MATCHING`.

Usage: try_wraps.py [--only NAME] [--list] [--keep] [-j N]

decomp-permuter found that wrapping a whole method body in `do { ... } while (0)` changes the order of the
prologue saves (docs/MATCHING.md). This tool tries that, and three cousins, on each function of the source
tree that is left in a NON_MATCHING block:

  whole   the whole body
  first   only the first statement
  last    only the last statement
  head    everything but the last statement

Each candidate is compiled with -DNON_MATCHING and compared with the game through diff_func.py, which keeps a
candidate only when it has fewer differences than the current body. A function that reaches 0 differences
loses its `#ifdef NON_MATCHING` / `#endif` lines (the notes above them stay for you to delete); any other
function gets its old body back. The symbol is
found by name in config/symbols.txt; a function whose name matches several symbols (overloads) is skipped.
Prints one line per function: name, differences before, differences after. With -j N (default half the
cores) N source files are worked on at a time (the functions of one file stay in order, because each
edit rewrites the file), and each diff_func.py call builds its few candidates -j 1; the lines still come
out in file order.

Run it with the analysis venv. Check the result with check_all.py.
"""
import argparse
import re
import subprocess
import sys

from whirl_paths import REPO
import verify
from concurrent.futures import ThreadPoolExecutor

SRC = REPO / 'src' / 'game'
DIFF = REPO / 'tools' / 'analysis' / 'diff_func.py'
BLOCK = re.compile(r'#ifdef NON_MATCHING\n(.*?)\n#endif\n', re.S)
HEAD = re.compile(r'^[^\n;{}#/]*?\b((?:\w+::)?\w+)\(([^)]*)\)[^\n;{]*\n\{\n(.*?)\n\}\n?$', re.S | re.M)


def load_symbols():
    out = {}
    for line in (REPO / 'config' / 'symbols.txt').read_text().splitlines():
        if line.startswith('0x'):
            _, name = line.split()[:2]
            out.setdefault(name.split('__')[0], []).append(name)
    return out


def statements(body):
    """Top-level statements of a body as strings of whole lines (nested braces stay together)."""
    out, cur, depth = [], [], 0
    for line in body.split('\n'):
        cur.append(line)
        depth += line.count('{') - line.count('}')
        s = line.strip()
        if depth == 0 and (s.endswith(';') or s.endswith('}')) and not s.startswith(('if', 'else', 'for', 'while', 'do')):
            out.append('\n'.join(cur))
            cur = []
        elif depth == 0 and s.endswith('}'):
            out.append('\n'.join(cur))
            cur = []
    if cur:
        out.append('\n'.join(cur))
    return [x for x in out if x.strip()]


def wrap(text):
    inner = '\n'.join(('    ' + l if l.strip() else l) for l in text.split('\n'))
    return '    do\n    {\n' + inner + '\n    } while (0);'


def candidates(body):
    st = statements(body)
    out = {'whole': wrap(body)}
    if len(st) > 1:
        out['first'] = wrap(st[0]) + '\n' + '\n'.join(st[1:])
        out['last'] = '\n'.join(st[:-1]) + '\n' + wrap(st[-1])
        if len(st) > 2:
            out['head'] = wrap('\n'.join(st[:-1])) + '\n' + st[-1]
    return out


def run_diff(path, symbol, bodies=None):
    cmd = [sys.executable, str(DIFF), str(path), symbol, '-D', 'NON_MATCHING', '-j', '1']
    if bodies:
        cmd += ['--bodies', '-', '--apply']
    p = subprocess.run(cmd, input=bodies, capture_output=True, text=True, cwd=REPO)
    return p.stdout + p.stderr


def diffs(out):
    m = re.search(r'(\d+) of \d+ instructions differ', out)
    if m:
        return int(m.group(1))
    return 0 if 'matches 100%' in out else None


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--only', help='only the function with this name')
    ap.add_argument('--list', action='store_true', help='list the candidates and stop')
    ap.add_argument('--keep', action='store_true', help='keep a wrapper that lowers the differences without reaching 0')
    ap.add_argument('-j', '--jobs', type=int, default=verify.default_jobs(),
                    help='source files worked on in parallel (default: half the cores)')
    args = ap.parse_args()
    symbols = load_symbols()
    todo = []
    for path in sorted(SRC.rglob('*.cpp')):
        text = path.read_text()
        for m in BLOCK.finditer(text):
            funcs = list(HEAD.finditer(m.group(1)))
            if len(funcs) != 1:
                continue
            name = funcs[0].group(1)
            base = name.split('::')[-1]
            syms = symbols.get(base, [])
            if len(syms) == 1 and (not args.only or args.only == name):
                todo.append((path, name, syms[0]))
    print('%d functions' % len(todo))
    if args.list:
        for path, name, sym in todo:
            print('  %s %s' % (path.name, name))
        return 0
    by_file = {}
    for item in todo:
        by_file.setdefault(item[0], []).append(item)

    def work(items):
        """The output lines and the number of matches for the functions of one file."""
        lines, won = [], 0
        for path, name, sym in items:
            before = diffs(run_diff(path, sym))
            text = path.read_text()
            block = next((m for m in BLOCK.finditer(text) if re.search(r'\b%s\(' % re.escape(name.split('::')[-1]), m.group(1))), None)
            func = HEAD.search(block.group(1)) if block else None
            if func is None or before is None:
                lines.append('%-40s skipped (no body or does not compile)' % name)
                continue
            cands = candidates(func.group(3))
            bodies = '\n---\n'.join(cands.values())
            original = path.read_text()
            run_diff(path, sym, bodies)
            after = diffs(run_diff(path, sym))
            flag = ''
            if after != 0 and not (args.keep and after is not None and before is not None and after < before):
                path.write_text(original)  # keep the old body unless a wrapper makes the function match
                flag = '  (best wrapper reached %s, reverted)' % after if after is not None and after != before else ''
            elif after != 0:
                flag = '  (kept: %s -> %s)' % (before, after)
            if after == 0:
                text = path.read_text()
                block = next((m for m in BLOCK.finditer(text) if re.search(r'\b%s\(' % re.escape(name.split('::')[-1]), m.group(1))), None)
                if block:
                    path.write_text(text[:block.start()] + block.group(1) + '\n' + text[block.end():])
                    flag = '  MATCH: NON_MATCHING removed'
                    won += 1
            lines.append('%-40s %s -> %s%s' % (name, before, after, flag))
        return lines, won

    won = 0
    with ThreadPoolExecutor(max_workers=max(1, args.jobs)) as pool:
        for lines, w in pool.map(work, by_file.values()):
            print('\n'.join(lines))
            won += w
    print('matched %d' % won)
    return 0


if __name__ == '__main__':
    sys.exit(main())
