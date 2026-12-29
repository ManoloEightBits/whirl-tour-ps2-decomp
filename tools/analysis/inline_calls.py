#!/usr/bin/env python3
"""Reach the calls of the parked functions through inline functions.

When a call goes through a small inline function, GCC 2.95 copies its arguments into the parameters first. A constant or a stack
address that is used by several calls is then built again for each of them; written as a direct call it is shared and stays in a
saved register, and every other register of the function moves. The mark is one saved register too many in ours, or an
`addiu $aN, $sp, X` / `mtc1 $zero, $f12` that the game repeats. Two shapes are tried for every function that the body calls:

  I_f(a, b)         { return f(a, b); }        all its calls (methods too, with the object as first parameter)
  S_f(&place, a)    { *place = f(a); }         the calls whose result goes straight to `*(T *)(...)`

one callee at a time, keeping what leaves the function closer to the game, until no callee helps.

Usage:
  inline_calls.py [--only NAME|ADDR ...] [--file SUBSTR] [--seconds S] [--show] [--apply] [--all] [-j N]

--apply writes the bodies that got closer into src/ (give the functions a real name afterwards). The prototypes come from the
file and our headers; a callee without one, or with `...`, is left alone.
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

KEYWORDS = {'if', 'while', 'for', 'switch', 'return', 'sizeof', 'do', 'else', 'case', '__typeof__', 'defined'}
TYPE_WORDS = {'const', 'unsigned', 'signed', 'struct', 'volatile', 'int', 'char', 'short', 'long', 'float', 'void', 'double'}


def params(text):
    """[(declaration, name)] of a parameter list, or None when it cannot be repeated."""
    text = text.strip()
    if text in ('', 'void'):
        return []
    if '...' in text or '(' in text or '[' in text or '=' in text:
        return None
    out = []
    for k, piece in enumerate(text.split(',')):
        piece = piece.strip()
        m = re.fullmatch(r'(.*?[\s*&])(\w+)', piece)
        if m and m.group(2) not in TYPE_WORDS and not set(m.group(1).split()) <= {'const', 'unsigned', 'signed', 'struct', 'volatile'}:
            piece = m.group(1).strip()
        out.append(('%s a%d' % (piece, k), 'a%d' % k))
    return out


def prototype(name, text):
    """(return type, parameters) of the first usable declaration of `name` in `text`."""
    for m in re.finditer(r'(?m)^[ \t]*((?:extern(?: "C")? |static |inline |virtual )*)([A-Za-z_][\w \t]*?[\s*&]+)%s\(([^()]*)\)' % re.escape(name), text):
        kind = m.group(2).strip()
        if kind.split()[0] in KEYWORDS or 'operator' in kind or kind.startswith('new'):
            continue
        got = params(m.group(3))
        if got is not None:
            return kind, got
    return None


def close_paren(text, start):
    depth = 0
    for i in range(start, len(text)):
        depth += {'(': 1, ')': -1}.get(text[i], 0)
        if depth == 0:
            return i
    return -1


def rewrites(body, declared):
    """(label, helper, body) for each callee and shape."""
    for name in sorted(set(re.findall(r'(?<![\w.>])([A-Za-z_]\w*)\(', body)) - KEYWORDS):
        if re.match(r'(?:I|S)_|gl[A-Z]', name) and name[1] == '_':
            continue
        proto = prototype(name, declared)
        if not proto:
            continue
        kind, args = proto
        decl, names = ', '.join(a for a, _ in args), ', '.join(n for _, n in args)
        call = '%s(%s);' % (name, names)
        yield ('I ' + name, 'static inline %s I_%s(%s) { %s%s }\n' % (kind, name, decl, '' if kind == 'void' else 'return ', call),
               re.sub(r'(?<![\w.>])%s\(' % name, 'I_%s(' % name, body))
        if kind != 'void':
            new, pos, count = '', 0, 0
            for m in re.finditer(r'\*\(([\w ]+?) \*\)(\([^\n;=]*\)|\w+) = %s\(' % name, body):
                end = close_paren(body, m.end() - 1)
                if m.start() < pos or end < 0 or body[end + 1:end + 2] != ';':
                    continue
                inside = body[m.end():end]
                new += body[pos:m.start()] + 'S_%s((%s *)%s%s)' % (name, m.group(1), m.group(2), ', ' + inside if inside.strip() else '')
                pos, count, place = end + 1, count + 1, m.group(1)
            if count:
                yield ('S ' + name, 'static inline void S_%s(%s *place%s) { *place = %s }\n' % (name, place, ', ' + decl if decl else '', call), new + body[pos:])
    for name in sorted(set(re.findall(r'(?:->|\.)([A-Za-z_]\w*)\(', body))):
        proto = prototype(name, declared)
        if not proto:
            continue
        kind, args = proto
        helper = 'template <class T> static inline %s I_%s(T *o%s) { %so->%s(%s); }\n' % (
            kind, name, ''.join(', ' + a for a, _ in args), '' if kind == 'void' else 'return ', name, ', '.join(n for _, n in args))

        def through(m):
            object_ = m.group(1) if m.group(2) == '->' else '&' + m.group(1)
            return 'I_%s(%s%s' % (name, object_, ', ' if args else '')
        new = re.sub(r'(?<![\w.>\])])([A-Za-z_]\w*(?:(?:->|\.)\w+|\[\w+\])*)(->|\.)%s\(' % name, through, body)
        if new != body:
            yield 'I ' + name, helper, new


def search(row, args, compilers, game, base, addresses, headers, work):
    source = wp.REPO / row['file']
    head, func, tail = cpp_permute.cut_source(source.read_text(), row['sym'])
    front, lines, end = pointer_index.body_of(func)
    body, stop = '\n'.join(lines) + '\n', time.time() + args.seconds
    declared = head + '\n' + headers

    def distance(helpers, text):
        try:
            whole = head + '\n' + helpers + front + '\n' + text + end + tail
            obj = verify.build_text(compilers, source, whole, ['NON_MATCHING'], work / source.stem)
            return param_orders.measure(obj, row, game, base, addresses)[0]
        except Exception:  # a prototype that does not fit the call
            return None

    first = now = distance('', body)
    if first is None:
        return None
    helpers, used, tried = '', [], 0
    while now and time.time() < stop:
        best = None
        for label, helper, text in rewrites(body, declared):
            if label in used or time.time() > stop:
                continue
            tried += 1
            d = distance(helpers + helper, text)
            if d is not None and d < (best[0] if best else now):
                best = d, label, helpers + helper, text
                if d == 0:
                    break
        if not best:
            break
        now, label, helpers, body = best
        used.append(label)
    return first, now, used, tried, helpers, body


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--only', nargs='+', help='function names or addresses')
    ap.add_argument('--file', default='', help='only files whose path contains this text')
    ap.add_argument('--seconds', type=float, default=40, help='time for each function')
    ap.add_argument('--show', action='store_true', help='print the helpers and the bodies that got closer')
    ap.add_argument('--apply', action='store_true', help='write them into src/')
    ap.add_argument('--all', action='store_true', help='also list the functions that did not get closer')
    ap.add_argument('-j', '--jobs', type=int, default=verify.default_jobs())
    ap.add_argument('--compilers', default=str(wp.COMPILERS))
    ap.add_argument('--slus', default=str(wp.SLUS))
    args = ap.parse_args()
    verify.enter_sandbox()
    verify.print = lambda *a, **k: None  # the warnings of the candidates would drown the report

    game, base = cpp_permute.load_game(args)
    addresses, compilers = verify.load_symbols(), Path(args.compilers)
    headers = '\n'.join(p.read_text(errors='ignore') for d in ('include', 'src') for p in sorted((wp.REPO / d).rglob('*.h')))
    files = sorted(p for p in (wp.REPO / 'src' / 'game').rglob('*.cpp')
                   if 'NON_MATCHING' in p.read_text(errors='ignore') and args.file in str(p.relative_to(wp.REPO)))
    rows = []
    for found, _ in verify.run_parallel(
            lambda p, _: rank_nonmatching.scan_file(p, compilers, game, base, addresses), files, args.jobs,
            wp.REPO / 'build' / 'work' / 'inline_scan'):
        rows += found
    rows = [r for r in rows if cpp_permute.wanted(r, args.only) and not r['sym'].startswith('__tf')]

    def one(row, work):
        try:
            result = search(row, args, compilers, game, base, addresses, headers, work)
        except Exception as exc:
            result = str(exc)[:80]
        name = '0x%08X %s %s' % (row['addr'], Path(row['file']).name, row['sym'])
        if isinstance(result, tuple) and (args.all or result[1] < result[0]):
            first, now, used, tried, helpers, body = result
            print('%s %3d -> %3d  %s  [%s] %d tried' % ('MATCH' if now == 0 else '     ', first, now, name, ', '.join(used), tried), flush=True)
            if args.show and used:
                print(helpers + body, flush=True)
        elif not isinstance(result, tuple):
            print('  skipped: %s %s' % (name, result or 'does not compile'), flush=True)
        return result

    results = verify.run_parallel(one, rows, max(1, args.jobs), wp.REPO / 'build' / 'work' / 'inline_calls')
    closer = [(r, x) for r, x in zip(rows, results) if isinstance(x, tuple) and x[1] < x[0]]
    print('%d functions, %d closer, %d match' % (len(rows), len(closer), sum(x[1] == 0 for _, x in closer)))
    if args.apply:
        for row, (_, _, _, _, helpers, body) in closer:
            source = wp.REPO / row['file']
            text = source.read_text()
            start, brace, close = diff_func.function_span(text, row['sym'])
            source.write_text(text[:start] + helpers + '\n' + text[start:brace] + '{\n' + body + text[close:])
    return 0


if __name__ == '__main__':
    sys.exit(main())
