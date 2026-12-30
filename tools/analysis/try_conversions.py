#!/usr/bin/env python3
"""Try the game's conversion macros (common/ftoi.h) in the parked functions.

Usage: try_conversions.py [--only NAME|ADDR ...] [--file S] [--max-distance N] [--rounds N] [--apply] [--all] [-j N]

A cast from int to float and `IntToFloat` give the same instructions, but the macro is `volatile` assembly and GCC moves
nothing across it, so a wrong choice shows only in the order of the loads and stores around it (docs/MATCHING.md). For every
function under #ifdef NON_MATCHING whose code in the game holds a `cvt.s.w` or a `cvt.w.s`, this puts the macro in place of
each cast, of each value in a line with floats (a conversion may have no cast) and, the other way round, a cast in place of each macro
already there. It tries them one at a time and all the casts at once, keeps the best and repeats. A wrong place costs instructions, so it
cannot win. --apply writes what got closer into src/ (and the #include); without it nothing is changed.
"""
import argparse
import re
import sys
import time
from pathlib import Path

import whirl_paths as wp
import verify
import cpp_permute
import param_orders
import rank_nonmatching

TYPE = r'(?:const |unsigned |signed |struct )*(?:f32|float|int|s32|u32|s16|u16|s8|u8|char|short|long|unsigned|\w+ \*+)\s*\**'
POST = re.compile(r'\s*(\[|\(|\.\s*\w+|->\s*\w+)')
MAX_SITES = 80
# In a candidate the values go through these: they do not compile when the value has the resulting type already, where the
# macro would only be noise that happens to move something. They add no instruction.
CHECKED = '#define IntToFloatOnly(x) ({ typedef char is_int[(__typeof__(x))1.5f == 1 ? 1 : -1]; IntToFloat(x); })\n' \
          '#define FloatToIntOnly(x) ({ typedef char is_float[(__typeof__(x))1.5f == 1 ? -1 : 1]; FloatToInt(x); })\n'


def group_end(text, i):
    """Index after the bracket that closes the one at i."""
    depth = 0
    for k in range(i, len(text)):
        depth += text[k] in '([{'
        depth -= text[k] in ')]}'
        if not depth:
            return k + 1
    raise ValueError('unbalanced')


def unary_end(text, i):
    """Index after the unary expression that starts at i (casts, prefixes, a primary and its postfixes)."""
    while True:
        while i < len(text) and text[i] in ' -*&~!':
            i += 1
        cast = re.compile(r'\(%s\)' % TYPE).match(text, i)
        if not cast:
            break
        i = cast.end()
    if text[i] == '(':
        i = group_end(text, i)
    else:
        m = re.compile(r'\w[\w.]*').match(text, i)
        if not m:
            raise ValueError('no operand')
        i = m.end()
    while True:
        m = POST.match(text, i)
        if not m:
            return i
        i = group_end(text, m.end() - 1) if m.group(1) in '([' else m.end()


def sites(body):
    """[(start, end, new text, is it a cast)] of the replacements that make sense in a function body."""
    out, seen = [], set()

    def add(a, b, new, cast):
        if (a, b, new) not in seen:
            seen.add((a, b, new))
            out.append((a, b, new, cast))

    for m in re.finditer(r'\((f32|float|int|s32)\)', body):
        try:
            end = unary_end(body, m.end())
        except (ValueError, IndexError):
            continue
        inner = body[m.end():end].strip()
        if inner[0] == '(' and group_end(inner, 0) == len(inner):
            inner = inner[1:-1]
        macro = 'IntToFloatOnly' if m.group(1) in ('f32', 'float') else 'FloatToIntOnly'
        add(m.start(), end, '%s(%s)' % (macro, inner), macro == 'IntToFloatOnly')
    for m in re.finditer(r'\b(IntToFloat|FloatToInt)\(', body):
        end = group_end(body, m.end() - 1)
        add(m.start(), end, '(%s)(%s)' % ('f32' if m.group(1) == 'IntToFloat' else 'int', body[m.end():end - 1]), False)
    offset = 0
    for line in body.split('\n'):
        if re.search(r'\d\.\d*f|\bf32\b|\bfloat\b', line) and not line.lstrip().startswith('//'):
            for m in re.finditer(r'(?<![\w.>])(?:\*\((?:int|s32|u32|s16|u16|u8|s8) \*\)|[A-Za-z_]\w*)', line):
                word = m.group(0)
                if word in ('f32', 'float', 'int', 's32', 'u32', 'if', 'else', 'return', 'while', 'for', 'const', 'do', 'static'):
                    continue
                try:
                    end = unary_end(line, m.start())
                except (ValueError, IndexError):
                    continue
                if re.match(r'\s*(=(?!=)|[-+*/]=|\w|\?)', line[end:]):  # a target, a declaration or a condition
                    continue
                add(offset + m.start(), offset + end, 'IntToFloatOnly(%s)' % line[m.start():end], False)
        offset += len(line) + 1
    return out[:MAX_SITES]


def with_include(text, before):
    if '#include "common/ftoi.h"' in before:
        return text
    first = re.search(r'(?m)^#include .*\n', text)  # not the last one: it may be inside an #if
    at = first.end() if first else 0
    return text[:at] + '#include "common/ftoi.h"\n' + text[at:]


def replaced(func, picks):
    for a, b, new, _ in sorted(picks, key=lambda p: -p[0]):
        func = func[:a] + new + func[b:]
    return func


def disjoint(picks):
    out, end = [], -1
    for p in sorted(picks, key=lambda p: (p[0], -p[1])):
        if p[0] >= end:
            out.append(p)
            end = p[1]
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0],
                                 formatter_class=argparse.RawDescriptionHelpFormatter, epilog=__doc__)
    ap.add_argument('--only', nargs='+')
    ap.add_argument('--file', default='')
    ap.add_argument('--max-distance', type=int)
    ap.add_argument('--rounds', type=int, default=4)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--all', action='store_true', help='print the functions that do not improve too')
    ap.add_argument('-j', '--jobs', type=int, default=verify.default_jobs())
    ap.add_argument('--compilers', default=str(wp.COMPILERS))
    ap.add_argument('--slus', default=str(wp.SLUS))
    args = ap.parse_args()
    verify.enter_sandbox()
    verify.print = lambda *a, **k: None  # the warnings of the candidates would drown the report
    started = time.time()
    game, base = cpp_permute.load_game(args)
    addresses = verify.load_symbols()
    compilers = Path(args.compilers)
    files = sorted(p for p in (wp.REPO / 'src' / 'game').rglob('*.cpp')
                   if 'NON_MATCHING' in p.read_text(errors='ignore') and args.file in str(p.relative_to(wp.REPO)))
    rows = []
    for found, _ in verify.run_parallel(
            lambda p, _: rank_nonmatching.scan_file(p, compilers, game, base, addresses), files, args.jobs,
            wp.REPO / 'build' / 'work' / 'conv_scan'):
        rows += found

    def converts(row):
        n = rank_nonmatching.diff_func.game_function_length(row['addr'], game, base)
        words = verify.struct.unpack_from('<%dI' % n, game, row['addr'] - base)
        return any(w & 0xFFFF003F in (0x46800020, 0x46000024) for w in words)

    rows = [r for r in rows if cpp_permute.wanted(r, args.only) and r['distance'] and converts(r)
            and (args.max_distance is None or r['distance'] <= args.max_distance)]
    state = []
    for row in rows:
        try:
            head, func, tail = cpp_permute.cut_source((wp.REPO / row['file']).read_text(), row['sym'])
        except (verify.VerifyError, ValueError, AttributeError) as exc:
            print('  not read: %s: %s' % (row['sym'], str(exc)[:90]))
            continue
        state.append({'row': row, 'head': head, 'func': func, 'tail': tail, 'now': row['distance'], 'live': True})

    def build(task, work):
        s, func = task
        source = wp.REPO / s['row']['file']
        try:
            text = with_include(s['head'] + CHECKED + func + s['tail'], s['head'])
            obj = verify.build_text(compilers, source, text, ['NON_MATCHING'], work / source.stem)
            return param_orders.measure(obj, s['row'], game, base, addresses)[0]
        except Exception:  # most replacements of a pointer or a structure do not compile
            return None

    total = 0
    for _ in range(args.rounds):
        tasks = []
        for s in state:
            if not s['live']:
                continue
            found = sites(s['func'])
            forms = [replaced(s['func'], [p]) for p in found]
            casts = disjoint([p for p in found if p[3]])
            if len(casts) > 1:
                forms.append(replaced(s['func'], casts))
            tasks += [(s, f) for f in forms]
            s['live'] = False
        total += len(tasks)
        scores = verify.run_parallel(build, tasks, max(1, args.jobs), wp.REPO / 'build' / 'work' / 'conversions')
        for (s, func), score in zip(tasks, scores):
            if score is not None and score < s['now']:
                s.update(now=score, func=func.replace('ToFloatOnly', 'ToFloat').replace('ToIntOnly', 'ToInt'), live=score > 0)
        if not any(s['live'] for s in state):
            break

    better = matches = 0
    for s in sorted(state, key=lambda s: (s['now'], s['row']['addr'])):
        row, gain = s['row'], s['now'] < s['row']['distance']
        better += gain
        matches += s['now'] == 0
        if gain or args.all:
            print('%s 0x%08X %4d -> %3d  %s %s' % ('MATCH ' if not s['now'] else 'better' if gain else 'same  ', row['addr'],
                                                 row['distance'], s['now'], Path(row['file']).name, row['sym']))
        if gain and args.apply:
            path = wp.REPO / row['file']
            text = path.read_text()  # the whole file: cut_source() drops the bodies of the other functions
            start, _, close = rank_nonmatching.diff_func.function_span(text, row['sym'])
            path.write_text(with_include(text[:start] + s['func'] + text[close + 1:], text[:start]))
    print('%d functions, %d candidates: %d match, %d closer, %.0f s' % (len(state), total, matches, better - matches,
                                                                    time.time() - started))


if __name__ == '__main__':
    sys.exit(main())
