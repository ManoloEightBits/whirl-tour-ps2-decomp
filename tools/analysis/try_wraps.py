#!/usr/bin/env python3
"""Try `do { } while (0)` wrappers on every function under `#ifdef NON_MATCHING`.

Usage: try_wraps.py [--only NAME ...] [--each [N]] [--list] [--keep] [-j N]

decomp-permuter found that wrapping a whole method body in `do { ... } while (0)` changes the order of the
prologue saves (docs/MATCHING.md). This tool tries that, and three cousins, on each function of the source
tree that is left in a NON_MATCHING block:

  whole   the whole body
  first   only the first statement
  last    only the last statement
  head    everything but the last statement

With --each it tries instead each simple statement of the body, at any depth: one at a time, or up to N at the same
time (--each 2). The branch of an `if` is the usual winner: GCC then aligns the other branch to 8 bytes, which is the
nop that some functions have before a branch target (docs/MATCHING.md). Over MAX_EACH candidates it goes back to
fewer statements at a time.

Each candidate is compiled with -DNON_MATCHING and compared with the game through diff_func.py, which keeps a
candidate only when it has fewer differences than the current body. A function that reaches 0 differences
loses its `#ifdef NON_MATCHING` / `#endif` lines (the notes above them stay for you to delete); any other
function gets its old body back. The symbol is
found by name in config/symbols.txt; a method takes the one of its class, and with several of
them the one that the file defines is used. In a block with
more than one function the matched body is kept and you take the function out of the block.
Prints one line per function: name, differences before, differences after. With -j N (default half the
cores) N source files are worked on at a time (the functions of one file stay in order, because each
edit rewrites the file), and each diff_func.py call builds its few candidates -j 1; the lines still come
out in file order.

Run it with the analysis venv. Check the result with check_all.py.
"""
import argparse
import itertools
import re
import subprocess
import sys

from whirl_paths import REPO
import verify
from concurrent.futures import ThreadPoolExecutor

SRC = REPO / 'src' / 'game'
MAX_EACH = 160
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


SIMPLE = re.compile(r'\s+[\w*(].*;$')
NOT_SIMPLE = re.compile(r'\s*(return|break|continue|goto|case|default|asm|do|while|for|\}|[A-Za-z_][\w:]*(\s+\w+)*[\s*&]+\w+(\[[^\]]*\])*\s*(=|;|,|\())')


def each_candidates(body, limit):
    """The body with `do { } while (0)` around 1 to `limit` of its simple statements of one line."""
    lines = body.split('\n')
    where = [i for i, l in enumerate(lines) if SIMPLE.match(l) and not NOT_SIMPLE.match(l)]
    out = {}
    for n in range(1, limit + 1):
        sets = list(itertools.combinations(where, n))
        if len(out) + len(sets) > MAX_EACH:
            break
        for chosen in sets:
            new = list(lines)
            for i in chosen:
                text = new[i].strip()
                new[i] = new[i][:len(new[i]) - len(new[i].lstrip())] + 'do { %s } while (0);' % text
            out['+'.join(str(i + 1) for i in chosen)] = '\n'.join(new)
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
    ap.add_argument('--only', nargs='+', metavar='NAME', help='only the functions with these names')
    ap.add_argument('--each', type=int, nargs='?', const=1, default=0, metavar='N',
                    help='wrap each simple statement, up to N at the same time (default 1)')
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
            for func in funcs:
                name = func.group(1)
                syms = symbols.get(name.split('::')[-1], [])
                if '::' in name:  # the method of this class, not the one that another class of the file has
                    owner, method = name.split('::')
                    syms = [x for x in syms if re.match(r'%s__C?%d%s' % (re.escape(method), len(owner), owner), x)]
                if syms and (not args.only or name in args.only):
                    todo.append((path, name, syms))
    print('%d functions' % len(todo))
    if args.list:
        for path, name, _ in todo:
            print('  %s %s' % (path.name, name))
        return 0

    def find(text, name):
        """The NON_MATCHING block and the function called `name` in it."""
        for block in BLOCK.finditer(text):
            for func in HEAD.finditer(block.group(1)):
                if func.group(1) == name:
                    return block, func
        return None, None

    by_file = {}
    for item in todo:
        by_file.setdefault(item[0], []).append(item)

    def work(items):
        """The output lines and the number of matches for the functions of one file."""
        lines, won = [], 0
        for path, name, syms in items:
            before = None
            for sym in syms:
                before = diffs(run_diff(path, sym))
                if before is not None:
                    break
            block, func = find(path.read_text(), name)
            if func is None or before is None:
                lines.append('%-40s skipped (no body or does not compile)' % name)
                continue
            if before == 0:
                lines.append('%-40s matches already: take it out of its NON_MATCHING block' % name)
                continue
            cands = each_candidates(func.group(3), args.each) if args.each else candidates(func.group(3))
            if not cands:
                lines.append('%-40s skipped (nothing to wrap)' % name)
                continue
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
                block, _ = find(text, name)
                if len(list(HEAD.finditer(block.group(1)))) == 1:
                    path.write_text(text[:block.start()] + block.group(1) + '\n' + text[block.end():])
                    flag = '  MATCH: NON_MATCHING removed'
                else:
                    flag = '  MATCH: take it out of its block, which holds other functions'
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
