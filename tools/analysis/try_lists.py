#!/usr/bin/env python3
"""Try inline list methods instead of a local pointer to the list, on the functions parked under NON_MATCHING.

Usage: try_lists.py [--file TEXT] [--only NAME|ADDR ...] [--list] [-j N]

When the game reads the count of a list through one register and its elements through a copy of it (`addiu $v1, $s2, 0x34`,
`lhu $v0, 2($v1)`, ..., `daddu $s3, $v1, $zero`), the source reached the list each time through small inline methods
(docs/MATCHING.md). This tool rewrites, in each parked function,

    Vec *v = &obj->mVec34;                                 (declaration removed)
    for (int i = v->mCount02 - 1; ...)               ->    for (int i = obj->mVec34.len() - 1; ...)
        v->mData04[i]                                ->        obj->mVec34.at(i)

for every subset of its list pointers, adds `len()` and `at()` to the list's struct, and keeps the version with the fewest
differences (diff_func.py --bodies --apply) when it beats the current body; if not, the file goes back to what it was.
A list struct is one with an `mCount*` field and a pointer field `mData*`, `mElems*` or `mArr*`, defined in the same file, or in a
header of src/ that already gives it `Count()` and `At()`.
The `#ifdef NON_MATCHING` of a function that reaches 0 stays: take it away with unwrap_nonmatching.py.
"""
import argparse
import itertools
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

from whirl_paths import REPO

DIFF = REPO / 'tools' / 'analysis' / 'diff_func.py'
FUNC = re.compile(r'(?m)^(?!//|#|\s)[^\n;=]*?\b((?:\w+::)?~?\w+)\([^;{}]*\)\s*\n\{\n(.*?)\n\}\n', re.S)
STRUCT = re.compile(r'struct (\w+)\s*\{(.*?)\n(\s*)\};', re.S)


def list_structs(text):
    """name -> (count field, data field, element type, match) of the list structs in text."""
    out = {}
    for m in STRUCT.finditer(text):
        body = m.group(2)
        c = re.search(r'\b(?:u16|s16|unsigned short|short)\s+(mCount\w*);', body)
        d = re.search(r'^\s*([\w ]+?\s*\**)\*\s*(m(?:Data|Elems|Arr)\w*);', body, re.M)
        if c and d:
            out[m.group(1)] = (c.group(1), d.group(2), d.group(1).strip(), m)
    return out


def header_structs():
    """The list structs of the headers that have `Count()` and `At()`."""
    out = {}
    for path in sorted((REPO / 'src').rglob('*.h')):
        for name, info in list_structs(path.read_text()).items():
            if ' Count()' in info[3].group(2) and ' At(int' in info[3].group(2):
                out[name] = info
    return out


HEADERS = header_structs()


def block_end(body, pos):
    """End of the block that contains pos."""
    depth = 0
    for k in range(pos, len(body)):
        if body[k] == '{':
            depth += 1
        elif body[k] == '}':
            depth -= 1
            if depth < 0:
                return k
    return len(body)


def index_calls(text, prefix, target):
    """prefix[expr] -> target(expr), unless it is assigned to."""
    out, i = '', 0
    while True:
        k = text.find(prefix + '[', i)
        if k < 0:
            return out + text[i:]
        e, depth = k + len(prefix), 0
        while True:
            depth += {'[': 1, ']': -1}.get(text[e], 0)
            e += 1
            if depth == 0:
                break
        inner = text[k + len(prefix) + 1:e - 1]
        if re.match(r'\s*=[^=]', text[e:]):
            out += text[i:e]
        else:
            out += text[i:k] + '%s(%s)' % (target, inner)
        i = e


def rewrite(body, structs, chosen):
    """The body without the list pointers whose order number is in chosen."""
    pat = re.compile(r'^[ \t]*(%s) \*(\w+) = ([^;]+);\n' % '|'.join(map(re.escape, structs)), re.M)
    n, pos = 0, 0
    while True:
        m = pat.search(body, pos)
        if not m:
            break
        if n not in chosen:
            n, pos = n + 1, m.end()
            continue
        n += 1
        count, data = structs[m.group(1)][:2]
        size, at = ('Count', 'At') if m.group(1) in HEADERS else ('len', 'at')
        expr = m.group(3).strip()
        access = expr[1:] + '.' if expr.startswith('&') else '(%s)->' % expr
        end = block_end(body, m.end())
        scope = body[m.end():end]
        var = re.escape(m.group(2))
        scope = re.sub(r'(?:\((?:int|u16)\))*\b%s->%s\b(?!\s*(?:=[^=]|\+\+|--|[-+]=))' % (var, count),
                       lambda _: access + size + '()', scope)
        scope = index_calls(scope, '%s->%s' % (m.group(2), data), access + at)
        head = body[:m.start()]
        if re.search(r'\b%s\b' % var, scope):      # still used: keep the pointer
            head = body[:m.end()]
        pos = m.start()
        body = head + scope + body[end:]
        pos = len(head)
    # `int i = X - 1; if (i >= 0) { do { ... i--; } while (i >= 0); }` is a for loop
    body = re.sub(r'int (\w+) = ([^;]+ - 1);\n\s*if \(\1 >= 0\)\n\s*\{\n\s*do\n\s*\{\n(.*?)\n\s*\1--;\n\s*\} while \(\1 >= 0\);\n\s*\}',
                  r'for (int \1 = \2; \1 >= 0; \1--)\n    {\n\3\n    }', body, flags=re.S)
    return body, n


def with_methods(text, structs, used):
    for name in used:
        if name in HEADERS:
            continue
        count, data, elem, _ = structs[name]
        m = next(x for x in STRUCT.finditer(text) if x.group(1) == name)
        if ' len()' in m.group(2):
            continue
        ind = m.group(3) + '    '
        add = '\n\n%sint len() { return (u16)%s; }\n%s%s at(int i) { return %s[i]; }' % (ind, count, ind, elem, data)
        at = m.end(2)
        text = text[:at] + add + text[at:]
    return text


def symbols():
    out = {}
    for line in (REPO / 'config' / 'symbols.txt').read_text().splitlines():
        f = line.split()
        if len(f) > 1 and f[0].startswith('0x'):
            out.setdefault(f[1].split('__')[0], []).append(f[1])
    return out


def run_diff(path, sym, *extra, stdin=None):
    p = subprocess.run([sys.executable, str(DIFF), str(path), sym, '-D', 'NON_MATCHING', *extra], input=stdin,
                       capture_output=True, text=True, cwd=REPO)
    return p.stdout + p.stderr


def do_file(path, args, syms):
    report = []
    text = path.read_text()
    names = []
    for blk in re.finditer(r'#ifdef NON_MATCHING\n(.*?)\n#endif', text, re.S):
        names += [m.group(1) for m in FUNC.finditer(blk.group(1) + '\n')]
    for name in names:
        base = name.split('::')[-1]
        if args.only and not any(o.upper().replace('0X', '').lstrip('0') in name.upper() for o in args.only):
            continue
        old = path.read_text()
        m = next((x for b in re.finditer(r'#ifdef NON_MATCHING\n.*?\n#endif', old, re.S)
                  for x in FUNC.finditer(old, b.start(), b.end()) if x.group(1) == name), None)
        if not m:
            continue
        structs = {**list_structs(old[:m.end()]), **HEADERS}
        if not structs:
            continue
        body = m.group(2)
        n = rewrite(body, structs, ())[1]
        if not n:
            continue
        subsets = [c for k in range(n, 0, -1) for c in itertools.combinations(range(n), k)][:16]
        bodies = []
        for c in subsets:
            b = rewrite(body, structs, c)[0]
            if b != body and b not in bodies:
                bodies.append(b)
        if not bodies:
            continue
        if args.list:
            report.append('%-34s %d pointers, %d candidates' % (name, n, len(bodies)))
            continue
        sym = next((s for s in syms.get(base, []) if '::' not in name or name.split('::')[0] in s), None)
        if not sym:
            report.append('%-34s no symbol' % name)
            continue
        used = [s for s in structs if re.search(r'\b%s\b' % s, m.group(0))]
        path.write_text(with_methods(old, structs, used))
        out = run_diff(path, sym, '--bodies', '-', '--apply', stdin='\n---\n'.join(bodies) + '\n')
        got = re.search(r'Applied variant #\d+ \((\d+) diffs\)', out)
        if got:
            report.append('%-34s kept, %s left%s' % (name, got.group(1), '   MATCH' if got.group(1) == '0' else ''))
        else:
            path.write_text(old)
            err = re.search(r'error[^\n]*|request for[^\n]*|VerifyError[^\n]*', out)
            report.append('%-34s %s' % (name, 'no better' if 'Kept the current' in out else (err.group(0) if err else out[-120:])))
    return report


def main():
    ap = argparse.ArgumentParser(description='Try inline list methods on parked functions (docs/MATCHING.md).')
    ap.add_argument('--file', help='only files whose path contains this text')
    ap.add_argument('--only', nargs='+', help='function names or addresses')
    ap.add_argument('--list', action='store_true', help='list the candidates and stop')
    ap.add_argument('-j', '--jobs', type=int, default=8, help='files worked on at the same time')
    args = ap.parse_args()
    files = [p for p in sorted((REPO / 'src').rglob('*.cpp'))
             if '#ifdef NON_MATCHING' in p.read_text() and (not args.file or args.file in str(p))]
    syms = symbols()
    kept = done = 0
    with ThreadPoolExecutor(args.jobs) as ex:
        for path, rep in zip(files, ex.map(lambda p: do_file(p, args, syms), files)):
            for line in rep:
                print('%-22s %s' % (path.name, line))
                kept += 'kept' in line
                done += 'MATCH' in line
    print('%d better, %d of them match' % (kept, done))
    return 0


if __name__ == '__main__':
    sys.exit(main())
