#!/usr/bin/env python3
"""Try the other parameter orders of the parked functions that take both integers and floats.

The EE ABI passes integers (and pointers) in $a0-$t3 and floats in $f12-$f19, each kind counted on its own, so
`f(int, int, f32)` and `f(f32, int, int)` receive every argument in the same register and no caller shows which one the
game has. The compiler does see it: the parameters are copied at entry in the order of the declaration, which changes
their live ranges and with them the saved registers. For each function under `#ifdef NON_MATCHING` this compiles
every way to mix the two kinds (the order inside each kind is fixed by the registers), once with the body as it is and,
when the body stores parameters one after another out of offset order, once with those stores sorted.

`src/` is not touched. It prints the functions that get closer or match, with the parameter list to write; change by hand
the definition, the declarations in other files and the mangled name in config/symbols.txt.

Usage:
  param_orders.py [--only NAME|ADDR ...] [--file SUBSTR] [--max-distance N] [--max-orders N] [-j N] [--all]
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
import near_causes
import rank_nonmatching
import verify

FLOAT = re.compile(r'\b(f32|float)\b')
STORE = re.compile(r'^\s*(\S.*?) = (?:\(\w+(?: ?\*+)?\))?(\w+);$')
OFFSET = re.compile(r'(?:0x|(?<=[a-z\d_]))([0-9A-F]{2,3})\b(?!.*[0-9A-F]{2,3}\b)')


def closing(text, i):
    """Index of the parenthesis that closes the one at `i`."""
    depth = 0
    for k in range(i, len(text)):
        depth += {'(': 1, ')': -1}.get(text[k], 0)
        if depth == 0:
            return k
    raise ValueError('unbalanced parameter list')


def split_params(inside):
    """The parameters of a list, split at the commas that are not inside parentheses."""
    out, depth, start = [], 0, 0
    for k, ch in enumerate(inside):
        depth += {'(': 1, ')': -1, '<': 1, '>': -1}.get(ch, 0)
        if ch == ',' and depth == 0:
            out.append(inside[start:k].strip())
            start = k + 1
    last = inside[start:].strip()
    return out + ([last] if last and last != 'void' else [])


def is_float(param):
    return bool(FLOAT.search(param)) and not re.search(r'[*&(\[]', param)


def kinds(params):
    """Types without the parameter names, to tell a declaration of the function from a call to it."""
    out = []
    for p in params:
        p = re.sub(r'\s*=.*', '', p)
        words = re.findall(r'\w+|[*&]', p)
        if len(words) > 1 and re.match(r'[A-Za-z_]\w*$', words[-1]) and words[-1] not in ('int', 'char', 'long', 'short', 'float'):
            if not (len(words) == 2 and words[0] in ('const', 'unsigned', 'struct')):
                words = words[:-1]
        out.append(' '.join(words))
    return out


def orders(params, limit):
    """Every way to mix the floats with the rest, as lists of indices; the present order first."""
    floats = [k for k, p in enumerate(params) if is_float(p)]
    rest = [k for k in range(len(params)) if k not in floats]
    out = []
    for places in itertools.combinations(range(len(params)), len(floats)):
        f, r = iter(floats), iter(rest)
        out.append([next(f) if k in places else next(r) for k in range(len(params))])
    now = list(range(len(params)))
    # Fewest parameters moved first, so that a cap leaves out the strangest ones.
    out.sort(key=lambda o: sum(abs(a - b) for a, b in zip(o, now)))
    return out[:limit]


def sorted_stores(func, names):
    """The function with each run of `member = parameter;` lines in offset order, or None if they already are."""
    lines, changed, i = func.splitlines(), False, 0

    def key(line):
        m = STORE.match(line)
        if not m or m.group(2) not in names:
            return None
        off = OFFSET.search(m.group(1))
        return int(off.group(1), 16) if off else None

    while i < len(lines):
        j = i
        while j < len(lines) and key(lines[j]) is not None:
            j += 1
        if j - i > 1:
            run = sorted(lines[i:j], key=key)
            changed |= run != lines[i:j]
            lines[i:j] = run
        i = max(j, i + 1)
    return '\n'.join(lines) if changed else None


def reorder_list(text, name, params, order, calls):
    """`text` with the declarations of `name` that have the same types, and with `calls` its calls too, put in `order`."""
    want, out, pos = kinds(params), [], 0
    for m in re.finditer(r'(?<![\w~])%s\s*\(' % re.escape(name), text):
        if m.start() < pos:
            continue
        try:
            end = closing(text, m.end() - 1)
        except ValueError:
            continue
        found = split_params(text[m.end():end])
        if len(found) != len(params) or not calls and kinds(found) != want:
            continue
        moved = [reorder_list(f, name, params, order, calls) for f in found]  # a call may be an argument of another
        out.append(text[pos:m.end()] + ', '.join(moved[k] for k in order))
        pos = end
    return ''.join(out) + text[pos:]


def candidates(row, limit):
    """[(order, sorted stores?, source text, parameters)] of one function; [] when it does not mix both kinds."""
    text = (wp.REPO / row['file']).read_text()
    head, func, tail = cpp_permute.cut_source(text, row['sym'])
    qual = diff_func.qualified_name(row['sym'])
    m = re.search(r'(?<![\w:~])%s\s*\(' % re.escape(qual), func)
    end = closing(func, m.end() - 1)
    params = split_params(func[m.end():end])
    floats = sum(map(is_float, params))
    if '...' in params or not floats or floats == len(params):
        return []
    names = {re.findall(r'\w+', p)[-1] for p in params}
    bodies = [(False, func)]
    other = sorted_stores(func, names)
    if other:
        bodies.append((True, other))
    short = qual.split('::')[-1]
    out = []
    for order in orders(params, limit):
        for stores, body in bodies:
            # A method may share its name with those of other classes: only its declaration is safe to change.
            calls = '::' not in qual
            moved = body[:m.end()] + ', '.join(params[k] for k in order) + reorder_list(body[end:], short, params, order, calls)
            out.append((order, stores, reorder_list(head, short, params, order, calls) + moved + tail, params))
    return out


def measure(obj_path, row, game, base, addresses):
    """Distance of the function to the game, whatever its mangled name is now."""
    qual = diff_func.qualified_name(row['sym'])
    names = rank_nonmatching.func_symbols(obj_path)
    mine = [row['sym']] if row['sym'] in names else [n for n in names if n not in addresses and diff_func.qualified_name(n) == qual]
    if len(mine) != 1:
        raise verify.VerifyError('%d functions named %s in the object' % (len(mine), qual))
    known = dict(addresses)
    known[mine[0]] = row['addr']
    _, ours, _, notes, diffs = diff_func.eval_function(obj_path, mine[0], game, base, known)
    length = diff_func.game_function_length(row['addr'], game, base)
    if not diffs and len(ours) == length:
        return 0, mine[0]
    theirs = verify.struct.unpack_from('<%dI' % length, game, row['addr'] - base)
    masked = {k: not (rank_nonmatching.ours_call(ours[k]) and name in addresses) for k, name in notes.items()}
    return max(1, near_causes.compare(row['addr'], ours, masked, theirs)['distance']), mine[0]


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--only', nargs='+', help='function names or addresses')
    ap.add_argument('--file', default='', help='only files whose path contains this text')
    ap.add_argument('--max-distance', type=int, default=None, help='only functions at most N instructions from the game')
    ap.add_argument('--max-orders', type=int, default=40, help='orders to try per function (default 40)')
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
    rows, unread = [], []
    for found, errors in verify.run_parallel(
            lambda p, _: rank_nonmatching.scan_file(p, compilers, game, base, addresses), files, args.jobs,
            wp.REPO / 'build' / 'work' / 'param_scan'):
        rows += found
        unread += errors
    rows = [r for r in rows if cpp_permute.wanted(r, args.only) and not r['sym'].startswith('__tf') and r['distance']
            and (args.max_distance is None or r['distance'] <= args.max_distance)]
    rows.sort(key=lambda r: (r['distance'], r['addr']))

    tasks = []
    for row in rows:
        try:
            tasks += [(row, c) for c in candidates(row, args.max_orders)]
        except (verify.VerifyError, ValueError, AttributeError) as exc:
            unread.append((row['file'], '%s: %s' % (row['sym'], exc)))
    print('%d parked functions, %d with both kinds of parameters, %d candidates' % (
        len(rows), len({t[0]['addr'] for t in tasks}), len(tasks)), flush=True)

    def build(task, work):
        row, (order, stores, text, params) = task
        source = wp.REPO / row['file']
        try:
            # One folder per source file: the workspace has links to the other files of src/, which a shared one would write through.
            obj = verify.build_text(compilers, source, text, ['NON_MATCHING'], work / source.stem)
            return measure(obj, row, game, base, addresses)
        except Exception as exc:  # a candidate that does not compile must not end the batch
            return None, str(exc).split('\n')[0]

    done, matches, better, failed = {}, 0, 0, []
    counts = {}
    for row, _ in tasks:
        counts[row['addr']] = counts.get(row['addr'], 0) + 1
    results = verify.run_parallel(build, tasks, max(1, args.jobs), wp.REPO / 'build' / 'work' / 'param_orders')
    for (row, (order, stores, _, params)), (dist, name) in zip(tasks, results):
        mine = done.setdefault(row['addr'], [])
        mine.append((dist, stores, order, params, name))
        if len(mine) < counts[row['addr']]:
            continue
        good = [r for r in mine if r[0] is not None]
        # The first candidate is the function as it is now, cut out of its file: what the others must beat.
        now = mine[0][0]
        if now is None or len(good) < 2:
            failed.append((row, next(r[4] for r in mine if r[0] is None)))
            continue
        low = min(r[0] for r in good)
        if low < now:
            better += 1
            matches += low == 0
        elif not args.all:
            continue
        best = [r for r in good if r[0] == low]
        print('%s 0x%08X %4d -> %3d  %s %s (%d of %d candidates)' % (
            'MATCH ' if low == 0 else 'better' if low < now else 'same  ', row['addr'], now, low, Path(row['file']).name,
            row['sym'], len(best), len(mine)), flush=True)
        if low < now:
            for _, sort, how, params, name in best[:4]:
                print('        (%s)%s  %s' % (', '.join(params[k] for k in how), ' stores sorted' if sort else '', name), flush=True)
    print('%d match, %d closer, %d that could not be tried, %.0f s' % (matches, better - matches, len(failed), time.time() - started))
    for row, why in failed[:40]:
        print('  not tried: 0x%08X %s %s: %s' % (row['addr'], Path(row['file']).name, row['sym'], why[:90]))
    for name, why in unread[:20]:
        print('  not read: %s: %s' % (name, why[:110]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
