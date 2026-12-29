#!/usr/bin/env python3
"""Take the leftovers of an old random search out of the parked functions, one at a time.

`cpp_permute.py` leaves copies (`__typeof__(x) tmp1 = x;`), empty loops (`{ int gone = 0; while (gone) gone = 0; }`), groups
(`do { ... } while (0)`), swapped operands (`0x60 + arg0`, `0 != x`) and negated tests (`!(!x)`) in a body. Most of them do nothing
and hide its shape. This removes each one in turn and keeps the removal when the function is not further from the game, until
nothing else can go. The result is the shortest body that is as close; what is left is what the search really found.

Usage:
  denoise.py [--only NAME|ADDR ...] [--file SUBSTR] [--worse N] [--seconds S] [--show] [--apply] [-j N]

--worse N accepts N more instructions in all (a clean body a little further is a better start than a noisy one).
--apply writes the bodies that became shorter into src/.
"""
import argparse
import re
import sys
import time
from pathlib import Path

import whirl_paths as wp
import cpp_permute
import diff_func
import param_orders
import pointer_index
import rank_nonmatching
import verify

EMPTY = [re.compile(p) for p in (
    r'[ \t]*\{ int gone = 0; while \(gone\) gone = 0; \}\n',
    r'[ \t]*\{ int gone = 0; do \{ \} while \(gone\); \}\n',
    r'[ \t]*for \(\w+ gone = 0; gone(?: < [01])?; gone(?:\+\+| = 0)\) ;\n',
    r'[ \t]*do \{ \} while \(0\);\n',
    r'[ \t]*int gone;\n[ \t]*for \(gone = 0; gone; \) ;\n')]
COPY = re.compile(r'[ \t]*__typeof__\((?:[^\n;]*)\) (tmp\d+) = ([^\n;]+);\n')
SWAPS = [(re.compile(r'\((0x[0-9A-Fa-f]+|\d+) \+ (\w+)\)'), r'(\2 + \1)'),
         (re.compile(r'\((0|0x[0-9A-Fa-f]+|\d+) (==|!=) ([^()&|]+)\)'), r'(\3 \2 \1)'),
         (re.compile(r'(?<=[(& |])0 (==|!=) ([\w.>\[\]-]+)(?=[) ])'), r'\2 \1 0'),
         (re.compile(r'!\(!\(?(\w+)\)?\)'), r'\1'),
         (re.compile(r'!\((\w+) == (\w+)\)'), r'\1 != \2'),
         (re.compile(r'([-+*|&]= )\((\w+)\);'), r'\1\2;')]


def group_end(text, brace):
    """Position after the `}` that closes the `{` at `brace`."""
    depth = 0
    for i in range(brace, len(text)):
        depth += {'{': 1, '}': -1}.get(text[i], 0)
        if depth == 0:
            return i + 1
    return None


def ungroup(text):
    """Each `do { ... } while (0);`, `while (1) { ...; break; }` and `{ int gone = 0; do { ... } while (gone); }` without its frame."""
    for m in re.finditer(r'([ \t]*)do\s*\{', text):
        end = group_end(text, m.end() - 1)
        tail = end and re.match(r' while \((?:0|gone)\);\n', text[end:])
        if not tail:
            continue
        inside = text[m.end():end - 1]
        if not inside.strip() or re.search(r'\bbreak;|\bcontinue;', inside):
            continue
        yield text[:m.start()] + m.group(1) + inside.strip('\n').lstrip().rstrip() + '\n' + text[end + tail.end():]
    for m in re.finditer(r'([ \t]*)while \(1\)\s*\{', text):
        end = group_end(text, m.end() - 1)
        inside = text[m.end():end - 1] if end else ''
        if re.search(r'break;\s*$', inside) and inside.count('break;') == 1 and 'continue;' not in inside:
            yield text[:m.start()] + m.group(1) + re.sub(r'break;\s*$', '', inside).strip() + '\n' + text[end:].lstrip('\n')


def removals(text):
    """Every body with one leftover less."""
    for pattern in EMPTY:
        for m in pattern.finditer(text):
            yield text[:m.start()] + text[m.end():]
    for m in COPY.finditer(text):
        name, value, rest = m.group(1), m.group(2), text[m.end():]
        if re.search(r'\b%s (?:[-+*/|&^]|<<|>>)?= |\b%s(?:\+\+|--)|(?:\+\+|--|&)%s\b' % (name, name, name), rest):
            continue
        simple = re.fullmatch(r'\w+', value)
        yield text[:m.start()] + re.sub(r'\b%s\b' % name, lambda _: value if simple else '(%s)' % value, rest)
    yield from ungroup(text)
    for pattern, new in SWAPS:
        for m in pattern.finditer(text):
            yield text[:m.start()] + m.expand(new) + text[m.end():]


def clean(row, args, compilers, game, base, addresses, work):
    """(distance now, distance of the clean body, removals kept, body) of one function."""
    source = wp.REPO / row['file']
    head, func, tail = cpp_permute.cut_source(source.read_text(), row['sym'])
    front, lines, end = pointer_index.body_of(func)
    body, stop = '\n'.join(lines) + '\n', time.time() + args.seconds

    def distance(text):
        try:
            whole = head + front + '\n' + text + end + tail
            obj = verify.build_text(compilers, source, whole, ['NON_MATCHING'], work / source.stem)
            return param_orders.measure(obj, row, game, base, addresses)[0]
        except Exception:  # a removal that does not compile is not kept
            return None

    first = now = distance(body)
    if first is None:
        return None
    limit, kept, refused = first + args.worse, 0, set()
    progress = True
    while progress and time.time() < stop:
        progress = False
        for text in removals(body):
            if text in refused or text == body:
                continue
            d = distance(text)
            if d is not None and d <= max(now, limit):
                body, now, kept, progress = text, d, kept + 1, True
                break
            refused.add(text)
            if time.time() > stop:
                break
    return first, now, kept, body


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--only', nargs='+', help='function names or addresses')
    ap.add_argument('--file', default='', help='only files whose path contains this text')
    ap.add_argument('--worse', type=int, default=0, help='accept a body up to N instructions further')
    ap.add_argument('--seconds', type=float, default=50, help='time for each function')
    ap.add_argument('--show', action='store_true', help='print the clean bodies')
    ap.add_argument('--apply', action='store_true', help='write the clean bodies into src/')
    ap.add_argument('-j', '--jobs', type=int, default=verify.default_jobs())
    ap.add_argument('--compilers', default=str(wp.COMPILERS))
    ap.add_argument('--slus', default=str(wp.SLUS))
    args = ap.parse_args()
    verify.enter_sandbox()
    verify.print = lambda *a, **k: None  # the warnings of the candidates would drown the report

    game, base = cpp_permute.load_game(args)
    addresses, compilers = verify.load_symbols(), Path(args.compilers)
    files = sorted(p for p in (wp.REPO / 'src' / 'game').rglob('*.cpp')
                   if 'NON_MATCHING' in p.read_text(errors='ignore') and args.file in str(p.relative_to(wp.REPO)))
    rows = []
    for found, _ in verify.run_parallel(
            lambda p, _: rank_nonmatching.scan_file(p, compilers, game, base, addresses), files, args.jobs,
            wp.REPO / 'build' / 'work' / 'denoise_scan'):
        rows += found
    rows = [r for r in rows if cpp_permute.wanted(r, args.only) and not r['sym'].startswith('__tf')
            and (args.only or rank_nonmatching.noise(r) > 1)]
    rows.sort(key=lambda r: -r['size'] if 'size' in r else r['addr'])
    results = verify.run_parallel(lambda row, work: clean(row, args, compilers, game, base, addresses, work), rows,
                                  max(1, args.jobs), wp.REPO / 'build' / 'work' / 'denoise')
    for row, result in zip(rows, results):
        name = '0x%08X %s %s' % (row['addr'], Path(row['file']).name, row['sym'])
        if result is None:
            print('  does not compile: ' + name)
            continue
        first, now, kept, body = result
        print('%s %3d -> %3d, %2d leftovers out  %s' % ('MATCH' if now == 0 else '     ', first, now, kept, name), flush=True)
        if args.show:
            print(body)
        if args.apply and kept:
            source = wp.REPO / row['file']
            text = source.read_text()
            start, brace, close = diff_func.function_span(text, row['sym'])
            source.write_text(text[:brace] + '{\n' + body + text[close:])
    return 0


if __name__ == '__main__':
    sys.exit(main())
