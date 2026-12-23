#!/usr/bin/env python3
"""Repairs for the m2c drafts that do not compile, led by the compiler's own errors.

m2c writes what it could not type as if it were C: a load through an integer or a `void *`, a jump table used as
an array, a call through a table, an argument in the wrong register file. `repair` changes only the lines the
compiler reports (and the declarations they need), and reads what has no type as a word, the most common case.
m2c_sweep.py uses it when a draft fails; a repaired draft is a text to measure and to read, not a match.

Usage:
  tools/py tools/analysis/legal_c.py test [--show N] [--cause TEXT]   repair every draft that fails; how many compile
"""
import argparse
import collections
import re
import sys
from concurrent.futures import ThreadPoolExecutor

ERROR = re.compile(r'(?m)^\S+?:(\d+): (?!warning)(.*)')
WORD = re.compile(r'\w')
CAST_TO_WORD = re.compile(r'\((?:s32|void) \*\)')
SCALAR = r'(?:s8|u8|s16|u16|s32|u32|s64|u64|f32|M2C_UNK|void \*+|s32 \*+|u8 \*+)'


def close_of(text, i):
    """Index just past the bracket that closes the one at text[i], or -1."""
    depth = 0
    for j in range(i, len(text)):
        depth += (text[j] in '([') - (text[j] in ')]')
        if depth == 0:
            return j + 1
    return -1


def unary_stars(line):
    """Positions of the `*` that read memory: not products, not part of a type."""
    for m in re.finditer(r'\*', line):
        i = m.start()
        before = line[:i].rstrip()
        after = line[i + 1:i + 2]
        if after in ('', ' ', ')', ',', '*', '='):
            continue
        if before and (WORD.match(before[-1]) and not re.search(r'\b(?:return|case)$', before) or before[-1] in ')]'):
            if not re.search(r'\((?:s8|u8|s16|u16|s32|u32|s64|u64|f32|void|char) ?\**\)$', before):
                continue  # a product
        yield i


def operand_end(line, i):
    """End of the operand that starts at line[i]: a name or a bracket, with the brackets after it."""
    m = re.match(r'&?\w+', line[i:])
    j = i + m.end() if m else i
    while j < len(line) and line[j] in '([':
        j = close_of(line, j)
        if j < 0:
            return -1
        if not m:
            break
    return j


def typed_loads(line):
    """`*X` and `*(X)` without a pointer type of their own, as `*(s32 *)(X)`: the type of a cast stored through it if any."""
    stored = re.match(r'\s*\*[^=]*? = \((f32|s8|u8|s16|u16|u32|s64|u64)\) ', line)
    for i in reversed(list(unary_stars(line))):
        rest = line[i + 1:]
        if CAST_TO_WORD.match(rest) and not rest.startswith('(void *)'):
            if i and line[i - 1] == '*':
                line = line[:i + 1] + rest.replace('(s32 *)', '(s32 **)', 1)
            continue
        if re.match(r'\((?:\w+ )+\*+\)', rest) and not rest.startswith('(void *)'):
            continue
        if rest.startswith('(void *)'):
            line = line[:i + 1] + '(volatile s32 *)' + rest[8:]
            continue
        end = operand_end(line, i + 1)
        if end < 0:
            continue
        kind = stored[1] if stored and not line[:i].strip() else 's32'
        inner = line[i + 1:end]
        line = '%s*(%s *)%s%s' % (line[:i], kind, inner if inner.startswith('(') or re.fullmatch(r'\w+', inner)
                                  else '(%s)' % inner, line[end:])
    return line


def called_tables(line):
    """`*EXPR(args)` as a call through the pointer EXPR reads."""
    m = re.match(r'(\s*(?:\w+ = |return )?)\*(\w+|\()', line)
    if not m:
        return line
    start = m.end(1) + 1
    end = close_of(line, start) if line[start] == '(' else m.end(2)
    if end < 0 or line[end:end + 1] != '(':
        return line
    result = 's32' if m[1].strip() else 'void'
    return '%s(*(%s (**)())%s)%s' % (m[1], result, line[start:end], line[end:])


def pointer_names(text):
    return set(re.findall(r'(?m)[ (]\w+ \*+(\w+)(?=[;,)])', text))


def words_in_sums(line, pointers):
    """Every pointer used as a number on the line, cast to a word."""
    out, last = [], 0
    for m in re.finditer(r'(?<![\w.])(?:&?)([A-Za-z_]\w*)\b', line):
        name, before = m[1], line[:m.start()]
        if name not in pointers and not m[0].startswith('&') or line[m.end():m.end() + 1] in ('(', '['):
            continue
        if re.search(r'(?:M2C_FIELD\(|\*|\(s32\) |\w \*?|^\s*)$', before) or re.match(r'\s*= ', line[m.end():]) and not before.strip():
            continue
        out.append(line[last:m.start()] + '(s32) ' + m[0])
        last = m.end()
    return ''.join(out) + line[last:]


def split_args(text):
    out, depth, start = [], 0, 0
    for i, c in enumerate(text):
        depth += (c in '([{') - (c in ')]}')
        if c == ',' and depth == 0:
            out.append(text[start:i])
            start = i + 1
    return [a.strip() for a in out + [text[start:]] if a.strip()]


def float_arguments(text):
    """`f(M2C_BITWISE(void *, X))` with a float X: the parameter is a float, and m2c only had its register wrong."""
    for m in reversed(list(re.finditer(r'\bM2C_BITWISE\((?:void \*|M2C_UNK \*|s32|M2C_UNK), ', text))):
        end = close_of(text, m.start() + 11)
        if end < 0:
            continue
        depth, j = 0, m.start() - 1
        while j >= 0 and depth >= 0:  # back to the bracket of the call
            depth += (text[j] in ')]') - (text[j] in '([')
            j -= 1
        call = re.search(r'(\w+)$', text[:j + 1])
        proto = call and re.search(r'(?m)^(\w[^\n;]*?\b%s)\(([^\n;]*)\);' % call[1], text)
        if not proto:
            continue
        k, params = len(split_args(text[j + 2:m.start()])), split_args(proto[2])
        text = text[:m.start()] + text[m.end():end - 1] + text[end:]
        if k < len(params):
            params[k] = 'f32'
            text = '%s%s(%s);%s' % (text[:proto.start()], proto[1], ', '.join(params), text[proto.end():])
    return text


def named_arguments(text):
    """Callees whose symbol lists only ints and floats (`Sin1B1910__Ff`): that prototype, and no more arguments than it has."""
    for name in set(re.findall(r'\b\w+__F[if]+\b(?=\()', text)):
        kinds = re.search(r'__F([if]+)$', name)[1]
        text = re.sub(r'(?m)^(\w[^\n;]*?\b%s)\([^\n;]*\);' % name,
                      lambda m: '%s(%s);' % (m[1], ', '.join({'i': 's32', 'f': 'f32'}[k] for k in kinds)), text)
        for m in reversed(list(re.finditer(r'(?m)(?<=[ (\-!])%s\(' % name, text))):
            if text.rfind('\n', 0, m.start()) + 1 == m.start() or not text[text.rfind('\n', 0, m.start()) + 1].isspace():
                continue  # the declaration
            end = close_of(text, m.end() - 1)
            args = split_args(text[m.end():end - 1]) if end > 0 else []
            if len(args) > len(kinds):
                text = text[:m.end()] + ', '.join(args[-len(kinds):]) + text[end - 1:]
    return text


def fit_arguments(text, line, name, few):
    """A call with other argument counts than the prototype: drops the ones left over, or calls it without a prototype."""
    m = re.search(r'\b%s\(' % re.escape(name), line)
    if not m:
        return line
    end = close_of(line, m.end() - 1)
    proto = re.search(r'(?m)^\w[^\n;]*?\b%s\(([^\n;]*)\);' % re.escape(name), text)
    known = {'memset': 3, 'memcpy': 3, 'strlen': 1, 'strcmp': 2, 'strcpy': 2, 'strcat': 2}
    want = known.get(name) or (len(split_args(proto[1])) if proto else 0)
    if not few and want and end > 0:
        return line[:m.end()] + ', '.join(split_args(line[m.end():end - 1])[:want]) + line[end - 1:]
    return '%s((s32 (*)())%s)%s' % (line[:m.start()], name, line[m.end() - 1:])


def repair(draft, stderr, first):
    """(draft, what was done) after one round, or (None, None). `first` is the number of lines before the draft."""
    text, done = draft, []
    errors = [(int(n) - first - 1, msg) for n, msg in ERROR.findall(stderr)]
    if any(re.search('convert to a pointer|floating point value was|incompatible type for arg', m) for _, m in errors):
        new = float_arguments(named_arguments(text))
        if new != text:
            return new, 'float arguments'
    tables = sorted({m for _, msg in errors for m in re.findall(r"`(jtbl_[0-9A-F]{8})' undeclared", msg)})
    saved = sorted({m for _, msg in errors for m in re.findall(r"`(saved_reg_\w+)' undeclared", msg)})
    if tables or saved:
        text = re.sub(r'(?m)^\{\n', lambda m: m[0] + ''.join('    s32 %s;\n' % s for s in saved), text, count=1)
        return ''.join('extern s32 %s[];\n' % t for t in tables) + re.sub(
            r'&(jtbl_[0-9A-F]{8})\b', r'(char *)\1', text), 'tables'
    lines, pointers = text.split('\n'), pointer_names(text)
    fields = {}
    for n, msg in errors:
        fields.setdefault(n, []).append(msg)
    for n, msgs in fields.items():
        if not 0 <= n < len(lines):
            continue
        old = line = lines[n]
        said = ' '.join(msgs)
        line = re.sub(r'\*NULL\b', '*(s32 *)0', line)
        if 'floating point value was expected' in said or 'convert to a pointer' in said:
            line = re.sub(r'M2C_BITWISE\(f32, ', 'M2C_BITWISE(s32, ', line)
            line = re.sub(r'M2C_BITWISE\(\w+ \*, ', 'M2C_BITWISE(s32, ', line)
        if 'called object is not a function' in said:
            line = called_tables(line)
        if re.search(r'unary \*|void expression|void value not ignored|array nor pointer', said):
            line = re.sub(r'&(\w+)\[0\]', r'&\1', line)
            line = typed_loads(line)
        if re.search(r'invalid operands to binary (?:-|\+|&|<<|\^|\||\*|%)', said):
            line = words_in_sums(line, pointers)
        for few, name in re.findall(r"too (few|many) arguments to function `(\w+)'", said):
            line = fit_arguments(text, line, name, few == 'few')
        if re.search(r'too (?:few|many) arguments to function(?! `)', said):
            line = re.sub(r'\(\*\*\)\([^()]*\)', '(**)()', line)
        if 'unsupported wide integer' in said:
            names = set(re.findall(r'\b[a-z_]\w*', line))
            for k, decl in enumerate(lines):
                m = re.match(r'(\s+)[su]128 (\w+);', decl)
                if m and m[2] in names:
                    lines[k] = '%ss64 %s;' % (m[1], m[2])
                    done.append('128 bits as 64')
            line = re.sub(r'\([su]128\)', '(s64)', line).replace('s128 *', 's64 *').replace('BITWISE(s128', 'BITWISE(s64')
        if line != old:
            lines[n] = line
            done.append(msgs[0].split('`')[0].strip())
    if not done:
        return None, None
    return '\n'.join(lines), ', '.join(sorted(set(done)))


def main():
    p = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    p.add_argument('cmd', choices=['test'])
    p.add_argument('--show', type=int, default=30)
    p.add_argument('--cause', default='')
    p.add_argument('-j', '--jobs', type=int, default=10)
    args = p.parse_args()
    import m2c_sweep
    import near_causes
    import verify
    verify.enter_sandbox()
    measure, results = near_causes.Measure(None, args.jobs), m2c_sweep.load_results()
    todo = [a for a in measure.sweep.selected() if results.get(a, {}).get('status') == 'cc-error']

    def work(address):
        text = (m2c_sweep.OUT / 'drafts' / ('%08X.c' % address)).read_text()
        for _ in range(12):
            ours, relocs, err, stderr = measure.sweep.compile(address, text)
            if ours is not None:
                return address, measure.resolved(address, ours, relocs, kind='draft', name='')['distance'], ''
            new, _ = repair(text, stderr, m2c_sweep.prelude(text).count('\n'))
            if new is None or new == text:
                new, _ = m2c_sweep.fix_draft(text, err, stderr)
            if new is None or new == text:
                break
            text = new
        m = next(((int(n), x) for n, x in ERROR.findall(stderr) if 'ndeclared id' not in x and 'for each f' not in x), None)
        k = m[0] - m2c_sweep.prelude(text).count('\n') - 1 if m else -1
        shown = text.split('\n')
        return address, None, '%s | %s' % (m[1] if m else err, shown[k].strip()[:150] if 0 <= k < len(shown) else '')
    with ThreadPoolExecutor(args.jobs) as pool:
        rows = list(pool.map(work, todo))
    good = sorted((d, a) for a, d, _ in rows if d is not None)
    size = measure.sweep.sizes
    print('%d drafts that did not compile (%d B): %d compile now (%d B)' % (
        len(rows), sum(size[a] for a in todo), len(good), sum(size[a] for _, a in good)))
    spread = collections.Counter(min((k for k in (3, 8, 20, 50) if d <= k), default=999) for d, _ in good)
    print('  distance ' + ', '.join('up to %s: %d' % (k, n) for k, n in sorted(spread.items())))
    print('  ' + ' '.join('%X:%d' % (a, d) for d, a in good[:args.show]))
    for a, d, why in rows:
        if d is None and args.cause in why:
            print('  %X %s' % (a, why))
    return 0


if __name__ == '__main__':
    sys.exit(main())
