#!/usr/bin/env python3
"""Turn the walking pointers of the parked functions into indices.

A draft shows `p = arr; ... p->x ...; p++` where the source often had `arr[i].x`: GCC's strength reduction makes the pointer
itself, but it sets it up after the constants it takes out of the loop and gives it another place in the register
allocation. For each function under `#ifdef NON_MATCHING` this takes the local pointers with one initial value and constant
steps, and compiles every combination of: which of them become indices (each alone, all together), the counter (a new one or
one the function has), and how the element is reached (in place, through an inline function, or a local pointer at the
top of the loop). A candidate that matches is right by definition; one that only gets closer may not mean the same when it
uses a counter of the function, so read it before keeping it.

Usage:
  pointer_index.py [--only NAME|ADDR ...] [--file SUBSTR] [--max-distance N] [--show] [--apply] [--all] [-j N]
"""
import argparse
import itertools
import re
import sys
import time
from pathlib import Path

import whirl_paths as wp
import cpp_permute
import diff_func
import param_orders
import rank_nonmatching
import verify

DECL = re.compile(r'^(\s*)((?:const |volatile |unsigned |signed |struct )*\w+(?: (?:int|char|short|long))? \*+)(\w+)(?: = (.+))?;$')
NEW = 'index%d'


class Pointer:
    """A local pointer that walks: its declaration line, first value and steps."""

    def __init__(self, name, ctype, decl, init_line, init):
        self.name, self.ctype, self.decl, self.init_line, self.init = name, ctype.strip(), decl, init_line, init
        self.bytes = re.fullmatch(r'(?:const |volatile )*(?:unsigned |signed )?(?:char|u8|s8) \*', self.ctype) is not None


def steps_of(name):
    """What moves the pointer: `p++`, `++p`, `p += N;`, `p = (T)((char *)p + N);`."""
    n = re.escape(name)
    return (re.compile(r'(?<![\w>.])%s\+\+' % n), re.compile(r'\+\+%s\b' % n),
            re.compile(r'(?<![\w>.])%s \+= (0x[0-9A-Fa-f]+|\d+)(?=[;,)])' % n))


def pointers(lines):
    """The pointers of a body that can become an index."""
    out, code = [], '\n'.join(lines)
    for i, line in enumerate(lines):
        m = DECL.match(line)
        if not m or m.group(2).split()[0] in ('return', 'goto', 'delete', 'else'):
            continue
        name = m.group(3)
        if len(re.findall(r'[\w*] \*?%s(?: = |;|,|\))' % re.escape(name), code)) and code.count(' *%s;' % name) > 1:
            continue  # declared in two blocks
        sets = [(k, s.group(1)) for k, l in enumerate(lines)
                for s in [re.match(r'\s*%s = (.+);$' % re.escape(name), l)] if s]
        if m.group(4) is not None:
            sets.insert(0, (i, m.group(4)))
        if len(sets) != 1 or re.search(r'\b%s\b' % re.escape(name), sets[0][1]) or re.search(r'&%s\b' % re.escape(name), code):
            continue
        if re.search(r'(?<![\w>.])%s(?:--| [-|&]= )|--%s\b' % (name, name), code):
            continue
        if not any(p.search(code) for p in steps_of(name)):
            continue
        out.append(Pointer(name, m.group(2), i, sets[0][0], sets[0][1]))
    return out


def loop_top(lines, k):
    """Line of the `{` of the innermost loop around line k, or None."""
    depth = 0
    for i in range(k, -1, -1):
        depth += lines[i].count('}') - lines[i].count('{') if i != k else 0
        if depth < 0:
            if lines[i].strip() == '{' and i and re.match(r'\s*(for|while|do)\b', lines[i - 1]):
                return i
            depth = 0
    return None


def rewrite(lines, p, number, counter, access, scale):
    """(lines, prelude) with pointer `p` as an index, or None. `scale` is the size of a step of a byte pointer."""
    lines, pre = list(lines), ''
    n = re.escape(p.name)
    index = counter or NEW % number
    post, front, plus = steps_of(p.name)
    simple = re.compile(r'^(\s*)(?:%s\+\+|\+\+%s|%s \+= (?:0x[0-9A-Fa-f]+|\d+));$' % (n, n, n))
    alone = [k for k, l in enumerate(lines) if simple.match(l)]
    code = '\n'.join(lines)
    total = sum(len(x.findall(code)) for x in (post, front, plus))

    def element(ix):
        at = '%s * %s' % (ix, scale) if p.bytes and scale not in (None, 1) else ix
        base = '(%s)(%s)' % (p.ctype, p.init)
        if access == 'at':
            return 'At%d(%s, %s)' % (number, base, at)
        value = '(%s + %s)' % (base, at)
        return 'Same%d(%s)' % (number, value) if access == 'same' else value

    if access == 'at':
        pre = 'static inline %sAt%d(%sp, int i) { return p + i; }\n' % (p.ctype, number, p.ctype)
    elif access == 'same':
        pre = 'static inline %sSame%d(%sp) { return p; }\n' % (p.ctype, number, p.ctype)
    step = 1
    if plus.search(code):
        sizes = {int(x, 0) for x in plus.findall(code)}
        if len(sizes) != 1 or post.search(code) or front.search(code):
            return None
        step = 1 if p.bytes and scale else sizes.pop()
    if counter and (len(alone) != total or total != 1):
        return None
    if access == 'local':
        if len(alone) != 1 or total != 1:
            return None
        top = loop_top(lines, alone[0])
        if top is None or top < p.init_line:
            return None
    moved = '%s++' % index if step == 1 else '%s += %d' % (index, step)
    out = []
    for k, line in enumerate(lines):
        indent = re.match(r'\s*', line).group()
        if k == p.decl or k == p.init_line:
            if counter:
                continue
            if k == p.decl and k == p.init_line:
                out.append('%sint %s = 0;' % (indent, index))
            elif k == p.decl:
                out.append('%sint %s;' % (indent, index))
            else:
                out.append('%s%s = 0;' % (indent, index))
            continue
        if k in alone:
            if not counter:
                out.append('%s%s;' % (indent, moved))
            continue
        if access == 'local':
            out.append(line)
            if k == top:
                keep, name = access, p.name
                value = '(%s)(%s) + %s' % (p.ctype, p.init, '%s * %s' % (index, scale) if p.bytes and scale else index)
                out.append('%s    %s%s = %s;' % (indent, p.ctype, name, value))
            continue
        line = plus.sub(lambda _: moved, line)
        line = post.sub(lambda _: element(index + '++'), line)
        line = front.sub(lambda _: element('++' + index), line)
        out.append(re.sub(r'(?<![\w>.])%s\b' % n, lambda _: element(index), line))
    return out, pre


def step_size(lines, p):
    sizes = {int(x, 0) for x in steps_of(p.name)[2].findall('\n'.join(lines))}
    return sizes.pop() if len(sizes) == 1 else None


def body_of(func):
    a, b = func.index('{') + 1, func.rindex('}')
    return func[:a], func[a:b].strip('\n').split('\n'), func[b:]


def candidates(row):
    """[(what changed, prelude, body, whole text)]; the first one is the function as it is. [] without a pointer to change."""
    text = (wp.REPO / row['file']).read_text()
    head, func, tail = cpp_permute.cut_source(text, row['sym'])
    front, lines, end = body_of(func)
    # `p = (T *)((char *)p + 0x28);` is the same step as `p += 0x28` of a byte pointer: left for a type by hand.
    found = pointers(lines)
    if not found:
        return []
    code = '\n'.join(lines)
    counters = [None] + sorted({c for c in re.findall(r'\b(\w+)\+\+', code)
                                if re.search(r'\b(?:int|u32|s32|unsigned|long|short|u16|s16) (?:\w+, )*%s\b' % c, code)
                                and re.search(r'\b%s = 0\b' % c, code)} - {p.name for p in found})
    sets = [[p] for p in found] + ([found] if len(found) > 1 else [])
    out, seen = [('as it is', '', '\n'.join(lines), text and head + front + '\n' + code + '\n' + end + tail)], {code}
    for group, counter, access, scaled in itertools.product(sets, counters, ('plain', 'same', 'at', 'local'), (True, False)):
        now, pre = lines, ''
        for number, p in enumerate(group):
            again = [q for q in pointers(now) if q.name == p.name]  # the lines moved with the one before
            done = rewrite(now, again[0], number, counter, access, step_size(now, again[0]) if scaled else None) if again else None
            if done is None:
                break
            now, pre = done[0], pre + done[1]
        else:
            body = '\n'.join(now)
            if (pre + body) in seen:
                continue
            seen.add(pre + body)
            what = '%s -> %s, %s%s' % (', '.join(p.name for p in group), counter or 'new counter', access, '' if scaled else ', bytes')
            out.append((what, pre, body, head + pre + front + '\n' + body + '\n' + end + tail))
    return out if len(out) > 1 else []


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--only', nargs='+', help='function names or addresses')
    ap.add_argument('--file', default='', help='only files whose path contains this text')
    ap.add_argument('--max-distance', type=int, default=None, help='only functions at most N instructions from the game')
    ap.add_argument('--show', action='store_true', help='print the best body of each function that improves')
    ap.add_argument('--apply', action='store_true', help='write into src/ the bodies that match')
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
            wp.REPO / 'build' / 'work' / 'pointer_scan'):
        rows += found
    rows = [r for r in rows if cpp_permute.wanted(r, args.only) and not r['sym'].startswith('__tf') and r['distance']
            and (args.max_distance is None or r['distance'] <= args.max_distance)]
    rows.sort(key=lambda r: (r['distance'], r['addr']))
    tasks, unread = [], []
    for row in rows:
        try:
            tasks += [(row, c) for c in candidates(row)]
        except (verify.VerifyError, ValueError, AttributeError) as exc:
            unread.append((row, exc))
    counts = {}
    for row, _ in tasks:
        counts[row['addr']] = counts.get(row['addr'], 0) + 1
    print('%d parked functions, %d with a walking pointer, %d candidates' % (len(rows), len(counts), len(tasks)), flush=True)

    def build(task, work):
        row, (_, _, _, text) = task
        source = wp.REPO / row['file']
        try:
            # One folder per source file: the workspace has links to the other files of src/, which a shared one would write through.
            obj = verify.build_text(compilers, source, text, ['NON_MATCHING'], work / source.stem)
            return param_orders.measure(obj, row, game, base, addresses)[0]
        except Exception:  # a candidate that does not compile must not end the batch
            return None

    done, matches, better, broken = {}, 0, 0, []
    results = verify.run_parallel(build, tasks, max(1, args.jobs), wp.REPO / 'build' / 'work' / 'pointer_index')
    for (row, (what, pre, body, _)), dist in zip(tasks, results):
        mine = done.setdefault(row['addr'], [])
        mine.append((dist, what, pre, body))
        if len(mine) < counts[row['addr']]:
            continue
        now, good = mine[0][0], [r for r in mine if r[0] is not None]
        if now is None or len(good) < 2:
            broken.append(row)
            continue
        low = min(good, key=lambda r: r[0])
        if low[0] < now:
            better += 1
            matches += low[0] == 0
        elif not args.all:
            continue
        print('%s 0x%08X %4d -> %3d  %s %s: %s (%d built of %d)' % (
            'MATCH ' if low[0] == 0 else 'better' if low[0] < now else 'same  ', row['addr'], now, low[0],
            Path(row['file']).name, row['sym'], low[1], len(good) - 1, len(mine) - 1), flush=True)
        if low[0] < now and args.show:
            print(low[2] + low[3] + '\n')
        if low[0] == 0 and args.apply:
            source = wp.REPO / row['file']
            text = source.read_text()
            start, brace, close = diff_func.function_span(text, row['sym'])
            source.write_text(text[:start] + low[2] + text[start:brace] + '{\n' + low[3] + '\n' + text[close:])
    print('%d match, %d closer, %d without a candidate that compiles, %.0f s' % (
        matches, better - matches, len(broken), time.time() - started))
    for row in broken:
        print('  not tried: 0x%08X %s %s' % (row['addr'], Path(row['file']).name, row['sym']))
    for row, exc in unread[:20]:
        print('  not read: 0x%08X %s: %s' % (row['addr'], row['sym'], str(exc)[:90]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
