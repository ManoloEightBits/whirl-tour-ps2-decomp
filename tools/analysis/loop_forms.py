#!/usr/bin/env python3
"""Loops that m2c writes with `goto loop_N;`, back as loops.

To the compiler a `goto` backwards is not a loop: it moves nothing out of it and reduces no index. m2c falls back to it when
a loop has an exit in the middle, so those drafts cannot match as they are. loop_forms(body) yields bodies with the same
meaning (or the same once the first test is known to be true; the bytes decide) where the loop is a `while (1)`, a `do`, or a
`while`; where the result is returned from inside; and where a pointer that steps with the counter is an index again.

  loop_forms.py FILE.c      print the forms of the function in a file (for trying the module)
A module of m2c_sweep.py (byte_steps, on every draft) and draft_rules.py. Reads no game data. It comes from the sibling
project for TimeSplitters: Future Perfect.
"""
import re
import sys

MAX_FORMS = 40


# A statement is a string, or a list [header, body, else body or None] for anything with braces.
def parse(lines, i=0):
    """The statements from line i to the closing brace of this level: (statements, index of that brace or the end)."""
    out = []
    while i < len(lines):
        s = lines[i].strip()
        if s == '}' or s.startswith('} while'):
            return out, i
        if i + 1 < len(lines) and lines[i + 1].strip() == '{':
            body, j = parse(lines, i + 2)
            node = [s, body, None]
            tail = lines[j].strip() if j < len(lines) else '}'
            if s == 'do':
                node[0] = 'do ' + tail[2:]  # `do while (C);`
            elif j + 1 < len(lines) and re.match(r'else\b', lines[j + 1].strip()) and s.startswith(('if ', 'else if ')):
                other = lines[j + 1].strip()
                if other == 'else':
                    node[2], j = parse(lines, j + 3)
                else:  # else if: a nested `if`
                    nested = [other[5:]] + lines[j + 2:]
                    inner, used = parse_one(nested)
                    node[2], j = [inner], j + used
            out.append(node)
            i = j + 1
        else:
            if s:
                out.append(s)
            i += 1
    return out, i


def parse_one(lines):
    """One `if` from its first line: (node, index of its last line counted from the line before)."""
    body, j = parse(lines, 2)
    node = [lines[0].strip(), body, None]
    if j + 1 < len(lines) and re.match(r'else\b', lines[j + 1].strip()):
        other = lines[j + 1].strip()
        if other == 'else':
            node[2], j = parse(lines, j + 3)
        else:
            inner, used = parse_one([other[5:]] + lines[j + 2:])
            node[2], j = [inner], j + used
    return node, j + 1


def show(nodes, depth=1):
    pad, out = '    ' * depth, []
    for n in nodes:
        if isinstance(n, str):
            out.append(n if re.match(r'\w+:$', n) and not n.startswith('default') else pad + n)
            continue
        head, body, other = n
        do = head.startswith('do ')
        out += [pad + ('do' if do else head), pad + '{', show(body, depth + 1), pad + ('} ' + head[3:] if do else '}')]
        if other:
            out += [pad + 'else', pad + '{', show(other, depth + 1), pad + '}']
    return '\n'.join(x for x in out if x != '')


def has(nodes, text):
    return any(n == text if isinstance(n, str) else has(n[1], text) or has(n[2] or [], text) for n in nodes)


def swap(nodes, old, new):
    return [(new if n == old else n) if isinstance(n, str) else [n[0], swap(n[1], old, new), n[2] and swap(n[2], old, new)]
            for n in nodes]


def condition(head):
    return head[head.index('(') + 1:head.rindex(')')]


def negate(c):
    m = re.fullmatch(r'([^&|,?=<>!]+(?:->\w+)?) (==|!=|<|>=|>|<=) ([^&|,?=<>!]+)', c.replace('->', '\0'))
    if m and c.count('(') == c.count(')') and m[1].count('(') == m[1].count(')'):
        flip = {'==': '!=', '!=': '==', '<': '>=', '>=': '<', '>': '<=', '<=': '>'}[m[2]]
        return f'{m[1]} {flip} {m[3]}'.replace('\0', '->')
    return f'!({c})'


def ends(nodes):
    return bool(nodes) and isinstance(nodes[-1], str) and re.match(r'(return|break|continue|goto)\b', nodes[-1]) is not None


def bottom_test(items, jump):
    """(statements, condition to go round again) for a region whose only jumps back end it; None if there are others."""
    *front, last = items
    if has(front, jump):
        return None
    if last == jump:
        return front, '1'
    if isinstance(last, str) or not last[0].startswith('if '):
        return None
    c, then, other = condition(last[0]), last[1], last[2] or []
    if has(then, jump) and has(other, jump):
        return None
    if has(other, jump):
        c, then, other = negate(c), other, then
    if then == [jump] and not other:
        return front, c
    rest = bottom_test(then, jump)
    if rest is None:
        return None
    leave = [f'if ({negate(c)})', other + ([] if ends(other) else ['break;']), None]
    return front + [leave] + rest[0], rest[1]


def loops(items, jump):
    """The ways to write the region (label removed) as one loop."""
    out = []
    found = bottom_test(items, jump)
    if found:
        stmts, test = found
        if test == '1':
            out.append(['while (1)', stmts, None])
        else:
            out.append([f'do while ({test});', stmts, None])
            out.append([f'while ({test})', stmts, None])
            out.append(['while (1)', stmts + [[f'if ({negate(test)})', ['break;'], None]], None])
    out.append(['while (1)', swap(items, jump, 'continue;') + ['break;'], None])
    return out


def rewrite(nodes):
    """Every version of these statements with the innermost labelled loop rewritten, or [] if there is none."""
    for i, n in enumerate(nodes):  # inner ones first
        if isinstance(n, str):
            continue
        for part in (1, 2):
            if n[part]:
                out = []
                for v in rewrite(n[part]):
                    new = list(n)
                    new[part] = v
                    out.append(nodes[:i] + [new] + nodes[i + 1:])
                    # `if (G) { while (C) ... }`: the test before a loop is the loop's own
                    if part == 1 and not n[2] and n[0].startswith('if ') and not isinstance(v[-1], str) and v[-1][0].startswith('while ('):
                        out.append(nodes[:i] + v + nodes[i + 1:])
                if out:
                    return out
    for i, n in enumerate(nodes):
        if isinstance(n, str) and re.fullmatch(r'loop_\d+:', n):
            jump = f'goto {n[:-1]};'
            last = max((k for k in range(i + 1, len(nodes)) if has([nodes[k]], jump)), default=None)
            if last is None:
                return []
            return [nodes[:i] + [w] + nodes[last + 1:] for w in loops(nodes[i + 1:last + 1], jump)]
    return []


def returns_inside(nodes):
    """`V = X; break;` in a loop with only `return V;` after it, as `return X;`; None if there is nothing to change."""
    if not nodes or not isinstance(nodes[-1], str) or not (m := re.fullmatch(r'return (\w+);', nodes[-1])):
        return None
    var, changed = m[1], []

    def inside(items, loop):
        out = []
        for n in items:
            if isinstance(n, str):
                if n == 'break;' and loop and out and isinstance(out[-1], str) and (a := re.fullmatch(rf'{var} = (.*);', out[-1])):
                    out[-1] = f'return {a[1]};'
                    changed.append(1)
                    continue
                out.append(n)
            else:
                again = loop or n[0].startswith(('while (', 'do ', 'for ('))
                if n[0].startswith('switch'):
                    again = False
                out.append([n[0], inside(n[1], again), n[2] and inside(n[2], again)])
        return out
    new = inside(nodes, False)
    return new if changed else None


def steps_last(nodes):
    """A search that returns the counter: `V = I; I += 1; P += K; if (C) { break; }` as `if (C) { V = I; break; } I += 1;
    P += K;`. The compiler moves the steps up, into the slot after the branch."""
    changed = []

    def inside(items):
        items = [n if isinstance(n, str) else [n[0], inside(n[1]), n[2] and inside(n[2])] for n in items]
        for k in range(len(items) - 2):
            m = isinstance(items[k], str) and re.fullmatch(r'(\w+) = (\w+);', items[k])
            if not m or items[k + 1] != f'{m[2]} += 1;':
                continue
            j = k + 2
            while j < len(items) and isinstance(items[j], str) and re.fullmatch(r'\w+ \+= \w+;', items[j]):
                j += 1
            leave = items[j] if j < len(items) else ''
            if isinstance(leave, str) or leave[1] != ['break;'] or leave[2] or not leave[0].startswith('if '):
                continue
            changed.append(1)
            return items[:k] + [[leave[0], [items[k], 'break;'], None]] + items[k + 1:j] + items[j + 1:]
        return items
    new = inside(nodes)
    return new if changed else None


def bottom_exit(nodes):
    """`while (1) { ...; if (C) { V = X; break; } }` followed by nothing that needs C, as `do { ... } while (!C); V = X;`,
    with the other exits returning by themselves."""
    out = []
    for k, n in enumerate(nodes):
        if isinstance(n, str) or n[0] != 'while (1)' or not n[1] or isinstance(n[1][-1], str):
            continue
        last = n[1][-1]
        if not last[0].startswith('if ') or last[2] or not last[1] or last[1][-1] != 'break;':
            continue
        inside, test = n[1][:-1], negate(condition(last[0]))
        if has(inside, 'break;'):
            continue
        for head in (f'while ({test})', f'do while ({test});'):
            out.append(nodes[:k] + [[head, inside, None]] + last[1][:-1] + nodes[k + 1:])
    return out


def plain_steps(text):
    """byte_steps() undone, so that the steps can be recognized."""
    return re.sub(r'(?m)^( +)(\w+) = \(\w+ \*\)\(\(u8 \*\)\2 \+ (\w+)\);', r'\1\2 += \3;', text)


def index_again(text):
    """Pointers that step by a constant next to a counter that steps by 1, as BASE + counter * STEP."""
    text = plain_steps(text)
    count = re.search(r'(?m)^ +(\w+) \+= 1;$', text)
    if not count or not re.search(rf'(?m)^ +{count[1]} = 0;$', text):
        return None
    new, first = text, text
    for m in re.finditer(r'(?m)^ +(\w+) \+= (0x[0-9A-F]+|\d+);\n', text):
        p, step = m[1], m[2]
        start = re.findall(rf'(?m)^ +{p} = (.*);\n', text)
        if p == count[1] or len(start) != 1 or len(re.findall(rf'(?m)^ +{p} [-+]?= ', text)) != 2 or re.search(rf'&{p}\b', text):
            continue
        base = start[0]
        if re.search(r'\w\(|\?', re.sub(r'\(u8 \*\)|\(void \*\)|\(\w+ \*\)', '', base)):
            continue
        zero = base == '0'
        kind = re.search(rf'(?m)^    ([\w ]+?\*+){p};\n', text)
        value = f'({count[1]} * {step})' if zero else f'({kind[1] if kind else "s32 "})((u8 *)({base}) + {count[1]} * {step})'.replace('(s32 )', '(s32)')
        new = re.sub(rf'(?m)^ +{p} (?:\+= {step}|= {re.escape(base)});\n', '', new)
        new = re.sub(rf'(?m)^    [\w *]+?\b{p};\n', '', new)
        new = re.sub(rf'\b{p}\b', lambda _m: f'({value})', new)
    return byte_steps(new) if new != first else None


def byte_steps(text):
    """m2c counts the steps of a pointer in bytes, whatever its type: `p += 0xC;` on an `s32 *` is three elements."""
    for typ, p in re.findall(r'(?m)^    ((?:s|u|f)(?:16|32|64)) \*(\w+);', text):
        text = re.sub(rf'(?m)^( +){p} \+= (\w+);', rf'\1{p} = ({typ} *)((u8 *){p} + \2);', text)
        text = re.sub(rf'(?m)^( +){p} = (&?\w+) \+ (0x[0-9A-F]+|\d+);', rf'\1{p} = ({typ} *)((u8 *)\2 + \3);', text)
    return re.sub(r'(?<!\(u8 \*\))(&data_[0-9A-F]{8}) \+ (0x[0-9A-F]+|\d+)(?=\))', r'(u8 *)\1 + \2', text)


def loop_forms(body):
    """The bodies to try for a draft with `goto loop_N;`."""
    body = plain_steps(body)
    lines = body.rstrip().split('\n')
    if 'goto loop_' not in body or '{' not in lines:
        return
    k = lines.index('{')
    nodes, end = parse(lines, k + 1)
    if end != len(lines) - 1:
        return
    todo = [nodes]
    for _ in range(4):
        todo = [v for t in todo for v in (rewrite(t) or [t])][:MAX_FORMS]
    seen = set()
    for t in todo:
        if any('goto loop_' in x for x in [show(t)]):
            continue
        shapes = [t, steps_last(t)]
        shapes += [returns_inside(u) for u in shapes if u]
        shapes += [v for u in shapes if u for v in bottom_exit(u)]
        for u in shapes:
            if u is None:
                continue
            text = '\n'.join(lines[:k + 1]) + '\n' + show(u) + '\n}'
            text = re.sub(r'(?m)^(    [\w *]+;)\n(?!    [\w *]+;\n)', r'\1\n\n', text, count=1)
            for x in (byte_steps(text), index_again(text)):
                if x and x not in seen:
                    seen.add(x)
                    yield x


if __name__ == '__main__':
    for n, form in enumerate(loop_forms(open(sys.argv[1]).read())):
        print(f'/* {n} */\n{form}')
