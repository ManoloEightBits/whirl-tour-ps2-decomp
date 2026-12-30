#!/usr/bin/env python3
"""Read the fields of the parked functions through structures instead of `*(T *)(p + offset)`.

GCC 2.95 treats a structure member and a cast pointer differently: it decides which loads may cross a store, which addresses stay
in a register and the order of the loads of a call's arguments. A draft of m2c has only casts. For every byte pointer of a body
(parameter, local, global, or a field that is itself a pointer) this tool makes a structure with the offsets that the body reads
and tries it alone, and all of them at once, keeping what leaves the function closer to the game until nothing helps.

Usage:
  typed_access.py [--only NAME|ADDR ...] [--file SUBSTR] [--min-distance N] [--seconds S] [--show] [--all] [-j N]

It never changes src/. The structures it prints (`T_<pointer>`, fields `f<offset>`) are a probe: before a body goes into src/, use
the structure that the file already has for that object, or name the new one after its evidence.
"""
import argparse
import re
import sys
import time
from pathlib import Path

import whirl_paths as wp
import cpp_permute
import param_orders
import pointer_index
import rank_nonmatching
import verify

SIZES = {'char': 1, 's8': 1, 'u8': 1, 's16': 2, 'u16': 2, 'short': 2, 'int': 4, 's32': 4, 'u32': 4, 'f32': 4, 'float': 4, 'Vec3f': 12}
NUMBER = r'(?:0x[0-9A-Fa-f]+|\d+)'
FIELD = r'\(\(T_\w+ \*\)\w+\)->f[0-9A-F]+'
BASE = r'(?:%s|[A-Za-z_]\w*)' % FIELD
TYPE = r'(?:const )?(\w+(?: \*+)?) ?\*'
ACCESS = re.compile(r'\*\(%s\)(?:\((%s) \+ (%s)\)|\((%s) \+ (%s)\)|(%s)(?![\w\[(.+]|->))' % (TYPE, BASE, NUMBER, NUMBER, BASE, BASE))


def size_of(kind):
    return 4 if kind.endswith('*') else SIZES.get(kind, 0)


def access(m):
    """(type, base, offset) of a match of ACCESS."""
    if m.group(2):
        return m.group(1), m.group(2), int(m.group(3), 0)
    if m.group(5):
        return m.group(1), m.group(5), int(m.group(4), 0)
    return m.group(1), m.group(6), 0


def is_bytes(base, text, fields):
    """Whether `base + n` counts bytes: a char or void pointer, or an integer."""
    if base in fields:
        return fields[base] in ('char *', 'void *', 'u8 *', 's8 *', 'int', 'u32')
    name = re.escape(base)
    kinds = re.findall(r'\b(\w+)[ \t]+(\**)[ \t]*%s\b(\[)?(?=[^\n(]*[;,)=\[])' % name, text)
    kinds = [k for k in kinds if k[0] not in ('return', 'case', 'goto', 'else')]
    if not kinds:
        return False
    kind, stars, array = kinds[-1]
    depth = len(stars) + bool(array)
    return depth == 1 and kind in ('char', 'void', 'u8', 's8') or depth == 0 and kind in ('int', 'u32', 's32')


def label_of(base):
    m = re.fullmatch(r'\(\((T_\w+) \*\)\w+\)->(f[0-9A-F]+)', base)
    return '%s_%s' % m.groups() if m else 'T_' + base


def type_base(body, base):
    """(structure, body, {field expression: type}) with every access through `base` as a member, or None."""
    found = {}
    for m in ACCESS.finditer(body):
        kind, b, offset = access(m)
        if b == base and size_of(kind):
            found.setdefault(offset, {}).setdefault(kind, 0)
            found[offset][kind] += 1
    layout, end = [], 0
    for offset in sorted(found):
        kind = max(found[offset], key=found[offset].get)
        size = size_of(kind)
        if offset < end or offset % min(size, 4):
            continue  # overlaps the field before it: stays as a cast
        layout.append((offset, kind))
        end = offset + size
    if not layout:
        return None
    name, at, out = label_of(base), 0, []
    for offset, kind in layout:
        if offset > at:
            out.append('char p%X[0x%X];' % (at, offset - at))
        out.append('%s f%X;' % (kind, offset))
        at = offset + size_of(kind)
    chosen = dict(layout)

    def member(m):
        kind, b, offset = access(m)
        return '((%s *)%s)->f%X' % (name, base, offset) if b == base and chosen.get(offset) == kind else m.group()
    fields = {'((%s *)%s)->f%X' % (name, base, o): k for o, k in layout}
    if '->' in base:  # a member of a member: through a local macro name the pattern could not be followed further
        fields = {}
    return 'struct %s { %s };\n' % (name, ' '.join(out)), ACCESS.sub(member, body), fields


def bases(body, text, fields):
    seen = dict.fromkeys(access(m)[1] for m in ACCESS.finditer(body) if size_of(m.group(1)))
    return [b for b in seen if is_bytes(b, text, fields)]


def rewrites(body, head, fields):
    """(label, structures, body, fields) for each pointer alone, then for all of them."""
    singles = []
    for base in bases(body, head + body, fields):
        done = type_base(body, base)
        if done:
            singles.append(base)
            yield label_of(base)[2:], done[0], done[1], dict(fields, **done[2])
    if not singles:
        return
    helpers, now, known = '', body, dict(fields)
    for _ in range(30):
        todo = [b for b in bases(now, head + now, known) if 'struct %s {' % label_of(b) not in helpers]
        done = next((d for d in (type_base(now, b) for b in todo) if d), None)
        if not done:
            break
        helpers, now = helpers + done[0], done[1]
        known.update(done[2])
    yield 'all', helpers, now, known


def search(row, args, compilers, game, base, addresses, work):
    source = wp.REPO / row['file']
    head, func, tail = cpp_permute.cut_source(source.read_text(), row['sym'])
    front, lines, end = pointer_index.body_of(func)
    body, stop = '\n'.join(lines) + '\n', time.time() + args.seconds
    errors = []

    def distance(helpers, text):
        try:
            obj = verify.build_text(compilers, source, head + '\n' + helpers + front + '\n' + text + end + tail, ['NON_MATCHING'],
                                    work / source.stem)
            return param_orders.measure(obj, row, game, base, addresses)[0]
        except Exception as exc:
            errors.append(str(exc))
            return None

    first = now = distance('', body)
    if first is None:
        return None
    helpers, used, tried, fields = '', [], 0, {}
    while now and time.time() < stop:
        best = None
        for label, helper, text, known in rewrites(body, head + front, fields):
            if time.time() > stop:
                break
            tried += 1
            d = distance(helpers + helper, text)
            if d is not None and d < (best[0] if best else now):
                best = d, label, helpers + helper, text, known
        if not best:
            break
        now, label, helpers, body, fields = best
        used.append(label)
    return first, now, used, tried, helpers, body, errors


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--only', nargs='+', help='function names or addresses')
    ap.add_argument('--file', default='', help='only files whose path contains this text')
    ap.add_argument('--min-distance', type=int, default=1, help='only functions at least N instructions from the game')
    ap.add_argument('--seconds', type=float, default=60, help='time for each function; too little ends the search without a word')
    ap.add_argument('--show', action='store_true', help='print the structures and the bodies that got closer')
    ap.add_argument('--all', action='store_true', help='also list the functions that did not get closer, and what did not build')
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
    for found, _ in verify.run_parallel(lambda p, _: rank_nonmatching.scan_file(p, compilers, game, base, addresses), files, args.jobs,
                                        wp.REPO / 'build' / 'work' / 'typed_scan'):
        rows += found
    rows = [r for r in rows if cpp_permute.wanted(r, args.only) and not r['sym'].startswith('__tf')]

    def one(row, work):
        name = '0x%08X %s %s' % (row['addr'], Path(row['file']).name, row['sym'])
        try:
            result = search(row, args, compilers, game, base, addresses, work)
        except Exception as exc:
            print('  skipped: %s %s' % (name, str(exc)[:80]), flush=True)
            return None
        if result is None or result[0] < args.min_distance:
            return None
        first, now, used, tried, helpers, body, errors = result
        if args.all or now < first:
            print('%s %3d -> %3d  %s  [%s] %d tried, %d did not build' % (
                'MATCH' if now == 0 else '     ', first, now, name, ', '.join(used), tried, len(errors)), flush=True)
            if args.all and errors:
                print('        ' + ' '.join(errors[0].split())[:260], flush=True)
            if args.show and used:
                print(helpers + body, flush=True)
        return result

    results = [r for r in verify.run_parallel(one, rows, max(1, args.jobs), wp.REPO / 'build' / 'work' / 'typed_access') if r]
    print('%d functions, %d closer, %d match' % (len(results), sum(r[1] < r[0] for r in results), sum(r[1] == 0 for r in results)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
