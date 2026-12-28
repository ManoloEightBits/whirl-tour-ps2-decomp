#!/usr/bin/env python3
"""Random search over C++ rewrites of functions parked under #ifdef NON_MATCHING.

Usage:
  cpp_permute.py run [--min-diffs N] [--max-diffs N] [--file SUBSTR] [--only NAME|ADDR ...] [--seconds S]
                     [--per-func S] [--groups] [--loops] [--orders] [--resume] [--fresh] [--patience S] [-w WORKERS] [--seed N]
  cpp_permute.py refresh
  cpp_permute.py report
  cpp_permute.py apply [--matches] NAME|ADDR ... | --all
  cpp_permute.py simplify [-w WORKERS] [NAME|ADDR ...]

`run` takes the functions of rank_nonmatching.py, fewest differing words first, and rewrites each body at random
(statement order, temporaries, do/while(0), comparison and operand order, loop forms, integer types, ...), keeping what
brings the code closer to the game. Unlike decomp-permuter it works on the repository's C++ (classes, methods,
references) with the exact build of verify.py. The file is cut down to the function and the declarations it needs,
and many candidates (renamed copies) go in one compilation: thousands per second instead of tens. Nothing in src/ changes: the best body of each function goes to
<work>/cpp_permute/<ADDR>.json. `apply` writes the bodies that beat the current one into src/ (--matches: only the exact
ones); then run unwrap_nonmatching.py on the matches. A body that drops a call, a store or an operation that the one in src/ has
scores worse (missing()), but a rewrite may still change what the code does until it matches,
so read a body that is only "better" before keeping it. `simplify` cleans the exact matches that were applied: it undoes
every change that the match does not need (temporaries, do/while(0), reversed operands, moved lines) and writes the
result into src/. What is left (`tmpN`, `__typeof__`) needs a name and a type by hand.

A stored result counts only while the body in src/ is the one it was searched from. Renaming a function that the body
calls (rename_syms.py) breaks that, so run `refresh` afterwards: it writes the new names into the stored results.
`run --fresh` searches only the functions with no stored result for the body they have now.
"""
import argparse
import collections
import concurrent.futures
import difflib
import json
import os
import random
import re
import shutil
import time

import diff_func
import whirl_paths as wp

import rank_nonmatching
import verify

OUT = wp.WORK / 'cpp_permute'
METRIC = 2  # of the scores stored: 2 since missing() counts; a result of an older one gives way
IDENT = r'[A-Za-z_]\w*'
TYPE = r'(?:(?:const|unsigned|signed|volatile|struct) )*%s(?: (?:int|long|short|char))?(?: ?\*+)? ?' % IDENT
DECL = re.compile(r'^(\s*)(%s)(?<![\w])(%s) = (.+);$' % (TYPE, IDENT))
BARE_DECL = re.compile(r'^\s*(%s)(?<![\w])(%s)(\[[^\]]*\])?;$' % (TYPE, IDENT))
KEYWORDS = {'return', 'goto', 'delete', 'else', 'case', 'break', 'continue', 'do', 'if', 'for', 'while', 'switch', 'new'}
INT_TYPES = ['int', 'u32', 's32', 'u16', 's16', 'u8', 's8', 'long', 'char']


# ---------------------------------------------------------------- cutting the file down

def cut_source(text, symbol):
    """`text` up to the end of `symbol`'s function, with the bodies of the other plain functions removed."""
    start, _, close = diff_func.function_span(text, symbol)
    head, func = text[:start], text[start:close + 1]
    lines, out, i = head.splitlines(), [], 0
    while i < len(lines):
        line = lines[i]
        if (re.match(r'[A-Za-z_]', line) and '(' in line and line.rstrip().endswith(')')
                and i + 1 < len(lines) and lines[i + 1].rstrip() == '{'
                and not re.match(r'(inline|static|template|struct|class|union|typedef|asm|enum|DEFINE)', line)
                and ' inline ' not in line):
            j, depth = i + 1, 0  # count the braces: a block of the body may close in the first column
            while j < len(lines):
                code = re.sub(r"'(?:\\.|[^'\\])'|\"(?:\\.|[^\"\\])*\"|//.*", '', lines[j])
                depth += code.count('{') - code.count('}')
                if depth <= 0:
                    break
                j += 1
            if j < len(lines) and not any(l.startswith('#') for l in lines[i:j]):
                if '::' not in line.split('(')[0] and ' : ' not in line:
                    out.append(line + ';')
                i = j + 1
                continue
        out.append(line)
        i += 1
    head = '\n'.join(out) + '\n'
    opened = 0
    for line in head.splitlines():
        if re.match(r'\s*#\s*if', line):
            opened += 1
        elif re.match(r'\s*#\s*endif', line):
            opened -= 1
    signature, body = func.split('{', 1)
    name = diff_func.qualified_name(symbol)
    if '::' not in name and re.search(r'\b%s\(' % re.escape(name), body) and ' : ' not in signature:
        head += signature.rstrip() + ';\n'  # it calls itself, and the candidates have other names
    return head, func, '\n' + '#endif\n' * opened


# ---------------------------------------------------------------- rewrites (each: lines -> lines or None)

def indent_of(line):
    return re.match(r'\s*', line).group(0)


def is_simple(line):
    s = line.strip()
    return s.endswith(';') and not re.match(r'(return|goto|break|continue|case|default|for|while|if|else|\}|do)\b|\}', s)


def block_end(lines, i):
    """Index after the statement that starts at line i (a simple statement, or a control line with its body)."""
    s = lines[i].strip()
    if s == '{' or s.startswith('}') or s == '' or s.startswith('#') or s.startswith('case') or s.startswith('default'):
        return None
    if s.startswith('else') or s.endswith('{') and s != 'do {':
        return None
    if s.endswith(';') and not re.match(r'(for|while|if)\b.*\)$', s):
        return i + 1
    ind, j = indent_of(lines[i]), i + 1
    if j >= len(lines):
        return None
    if s == 'do {' or lines[j].strip() == '{':
        while j < len(lines) and not (lines[j].startswith(ind + '}')):
            j += 1
        if j >= len(lines):
            return None
        j += 1
    elif re.match(r'(if|for|while|do)\b', s):
        j = block_end(lines, j)
        if j is None:
            return None
    else:
        return None
    while j < len(lines) and re.match(r'\s*else\b', lines[j]) and indent_of(lines[j]) == ind:
        k = j + 1
        if k < len(lines) and lines[k].strip() == '{':
            while k < len(lines) and not lines[k].startswith(ind + '}'):
                k += 1
            j = k + 1
        else:
            j = block_end(lines, k) if k < len(lines) else None
            if j is None:
                return None
    return j


def statements(lines):
    out = []
    for i in range(len(lines)):
        j = block_end(lines, i)
        if j is not None and (i == 0 or not re.match(r'\s*(if|for|while|else|do)\b[^;{]*$', lines[i - 1])):
            out.append((i, j))
    return out


def m_swap(lines, rng):
    st = statements(lines)
    pairs = [(a, b) for a in st for b in st if a[1] == b[0] and indent_of(lines[a[0]]) == indent_of(lines[b[0]])]
    if not pairs:
        return None
    a, b = rng.choice(pairs)
    return lines[:a[0]] + lines[b[0]:b[1]] + lines[a[0]:a[1]] + lines[b[1]:]


def m_move(lines, rng):
    st = [s for s in statements(lines) if is_simple(lines[s[0]]) and s[1] == s[0] + 1]
    if len(st) < 3:
        return None
    a = rng.choice(st)
    same = [s for s in st if s != a and abs(s[0] - a[0]) <= 8 and indent_of(lines[s[0]]) == indent_of(lines[a[0]])]
    if not same:
        return None
    to = rng.choice(same)[0]
    rest = lines[:a[0]] + lines[a[1]:]
    return rest[:to] + lines[a[0]:a[1]] + rest[to:]


def m_wrap(lines, rng):
    st = statements(lines)
    if not st:
        return None
    a = rng.choice(st)
    end, ind = a[1], indent_of(lines[a[0]])
    for _ in range(rng.choice([0, 0, 1, 1, 2, 3, 5])):
        nxt = [s for s in st if s[0] == end and indent_of(lines[s[0]]) == ind]
        if not nxt:
            break
        end = nxt[0][1]
    body = lines[a[0]:end]
    if any(re.search(r'\b(break|continue)\b', l) for l in body) or DECL.match(body[0]) or BARE_DECL.match(body[0]):
        return None
    return lines[:a[0]] + [ind + 'do {'] + ['    ' + l for l in body] + [ind + '} while (0);'] + lines[end:]


def m_unwrap(lines, rng):
    ends = [i for i, l in enumerate(lines) if l.strip() == '} while (0);']
    if not ends:
        return None
    e = rng.choice(ends)
    ind = indent_of(lines[e])
    for i in range(e - 1, -1, -1):
        if lines[i].startswith(ind + 'do') and indent_of(lines[i]) == ind:
            k = i + 1 if lines[i].strip() == 'do {' else i + 2
            return lines[:i] + [l[4:] if l.startswith('    ') else l for l in lines[k:e]] + lines[e + 1:]
    return None


EXPR = re.compile(r'\*\([^()]*\*\)\((?:[^()]|\([^()]*\))*\)|\b%s(?:(?:->|\.)%s|\[[^\[\]]*\])+|\((?:[^()]|\([^()]*\))+\)|\b%s\((?:[^()]|\([^()]*\))*\)'
                  % (IDENT, IDENT, IDENT))


def fresh(lines):
    text = '\n'.join(lines)
    n = 1
    while 'tmp%d' % n in text:
        n += 1
    return 'tmp%d' % n


def m_temp(lines, rng):
    """Compute a subexpression into a new local before the statement."""
    st = [s for s in statements(lines) if re.search(r'[=(]', lines[s[0]]) and not re.match(r'\s*(do|for|while)\b', lines[s[0]])]
    if not st:
        return None
    i = rng.choice(st)[0]
    line = lines[i]
    eq = re.search(r'[^=!<>+\-*/&|]=[^=]', line)
    lo = eq.end() - 1 if eq else 0
    found = [m for m in EXPR.finditer(line, lo) if not re.match(r'(if|return|sizeof)\b', m.group(0))
             and not re.match(r'\([^()]*\*? ?\)$', m.group(0)) and line[:m.start()].rstrip()[-1:] != '&'
             and line[m.end():].lstrip()[:2] not in ('++', '--') and not re.match(r'\s*(=[^=]|[-+*/&|]=)', line[m.end():])]
    if not found:
        return None
    m = rng.choice(found)
    e, ind, name = m.group(0), indent_of(line), fresh(lines)
    if line.strip().startswith('if') and m.start() == line.index('('):
        return None
    new = line[:m.start()] + name + line[m.end():]
    if rng.random() < 0.4:
        new = new.replace(e, name)
    return lines[:i] + ['%s__typeof__(%s) %s = %s;' % (ind, e, name, e), new] + lines[i + 1:]


def m_inline(lines, rng):
    """Replace a local that is set once at its declaration by its value."""
    decl = [(i, DECL.match(l)) for i, l in enumerate(lines)]
    decl = [(i, m) for i, m in decl if m and m.group(2).split()[0] not in KEYWORDS]
    if not decl:
        return None
    i, m = rng.choice(decl)
    name, value = m.group(3), m.group(4)
    rest = '\n'.join(lines[i + 1:])
    uses = len(re.findall(r'\b%s\b' % name, rest))
    if not uses or uses > 4 or re.search(r'(?<!&)&%s\b|\b%s\s*(=[^=]|\+\+|--|[-+*/&|]=)|(\+\+|--)%s\b' % (name, name, name), rest):
        return None
    rest = re.sub(r'\b%s\b' % name, lambda _: '(%s)' % value, rest)
    return lines[:i] + rest.split('\n')


def m_alias(lines, rng):
    """Copy a local into a second one and use the copy from there on (or for one use)."""
    names = {m.group(3) for m in map(DECL.match, lines) if m and m.group(2).split()[0] not in KEYWORDS}
    names |= {m.group(2) for m in map(BARE_DECL.match, lines) if m and not m.group(3) and m.group(1).split()[0] not in KEYWORDS}
    names |= set(re.findall(r'\barg\d+\b', '\n'.join(lines)))
    if not names:
        return None
    name, new = rng.choice(sorted(names)), fresh(lines)
    st = [s[0] for s in statements(lines) if any(re.search(r'\b%s\b' % name, l) for l in lines[s[0]:])]
    if not st:
        return None
    i = rng.choice(st)
    if BARE_DECL.match(lines[i]) or re.match(r'\s*%s%s\b' % (TYPE, name), lines[i]):
        return None
    rest = lines[i:]
    if rng.random() < 0.6:
        rest = [re.sub(r'\b%s\b' % name, new, l) for l in rest]
    else:
        k = rng.choice([j for j, l in enumerate(rest) if re.search(r'\b%s\b' % name, l)])
        rest[k] = re.sub(r'\b%s\b' % name, new, rest[k], count=1)
    return lines[:i] + ['%s__typeof__(%s) %s = %s;' % (indent_of(lines[i]), name, new, name)] + rest


def m_reuse(lines, rng):
    """Assign a new value to an existing local of the same type in place of a second local."""
    decl = [(i, DECL.match(l)) for i, l in enumerate(lines)]
    decl = [(i, m) for i, m in decl if m and m.group(2).split()[0] not in KEYWORDS]
    pairs = [(a, b) for a in decl for b in decl if a[0] < b[0] and a[1].group(2) == b[1].group(2)]
    if not pairs:
        return None
    (_, a), (j, b) = rng.choice(pairs)
    rest = [re.sub(r'\b%s\b' % b.group(3), a.group(3), l) for l in lines[j + 1:]]
    return lines[:j] + ['%s%s = %s;' % (b.group(1), a.group(3), b.group(4))] + rest


def m_split_decl(lines, rng):
    decl = [(i, DECL.match(l)) for i, l in enumerate(lines)]
    decl = [(i, m) for i, m in decl if m and m.group(2).split()[0] not in KEYWORDS and 'typeof' not in m.group(2)]
    if not decl:
        return None
    i, m = rng.choice(decl)
    top = i if rng.random() < 0.4 else 0
    return (lines[:top] + ['%s%s%s;' % (indent_of(lines[top]) if lines[top].strip() else '    ', m.group(2), m.group(3))]
            + lines[top:i] + ['%s%s = %s;' % (m.group(1), m.group(3), m.group(4))] + lines[i + 1:])


def m_type(lines, rng):
    pat = re.compile(r'^(\s*(?:for \()?)(%s) (?=%s( = |;))' % ('|'.join(INT_TYPES), IDENT))
    hits = [i for i, l in enumerate(lines) if pat.match(l)]
    if not hits:
        return None
    i = rng.choice(hits)
    return lines[:i] + [pat.sub(lambda m: m.group(1) + rng.choice(INT_TYPES) + ' ', lines[i])] + lines[i + 1:]


ATOM = r'(?:%s(?:(?:->|\.)%s|\[[^\[\]]*\])*|\((?:[^()]|\([^()]*\))*\)|-?\d[\w.]*)' % (IDENT, IDENT)


def m_commute(lines, rng):
    pat = re.compile(r'(?<![\w.>)*&]) ?(%s) (\+|\*|&|\||\^|==|!=) (%s)(?![\w(\[.])' % (ATOM, ATOM))
    hits = [(i, m) for i, l in enumerate(lines) for m in pat.finditer(l) if m.group(1) not in KEYWORDS]
    if not hits:
        return None
    i, m = rng.choice(hits)
    l = lines[i]
    lead = ' ' if m.group(0).startswith(' ') else ''
    return lines[:i] + [l[:m.start()] + lead + '%s %s %s' % (m.group(3), m.group(2), m.group(1)) + l[m.end():]] + lines[i + 1:]


FLIP = {'<': '>', '>': '<', '<=': '>=', '>=': '<='}
NEG = {'<': '>=', '>': '<=', '<=': '>', '>=': '<', '==': '!=', '!=': '=='}


def m_compare(lines, rng):
    pat = re.compile(r'(%s) (<=|>=|<|>|==|!=) (%s)(?=[);&| ])' % (ATOM, ATOM))
    hits = [(i, m) for i, l in enumerate(lines) for m in pat.finditer(l)]
    if not hits:
        return None
    i, m = rng.choice(hits)
    a, op, b = m.groups()
    how = rng.randrange(4)
    if how == 0 and op in FLIP:
        new = '%s %s %s' % (b, FLIP[op], a)
    elif how == 1:
        new = '!(%s %s %s)' % (a, NEG[op], b)
    elif how == 2 and b == '0' and op in ('==', '!='):
        new = ('!%s' if op == '==' else '%s') % a
    elif how == 3 and re.match(r'-?\d+$', b) and op in ('<', '<=', '>', '>='):
        new = '%s %s %d' % (a, {'<': '<=', '<=': '<', '>': '>=', '>=': '>'}[op], int(b) + (1 if op in ('<=', '>') else -1))
    else:
        return None
    l = lines[i]
    return lines[:i] + [l[:m.start()] + new + l[m.end():]] + lines[i + 1:]


def m_if_else(lines, rng):
    """Swap the branches of an if/else, or turn `if (c) { return; } rest` into `if (!c) { rest }` and back."""
    hits = [i for i, l in enumerate(lines) if re.match(r'\s*if \(.*\)$', l) and i + 1 < len(lines) and lines[i + 1].strip() == '{']
    if not hits:
        return None
    i = rng.choice(hits)
    ind = indent_of(lines[i])
    cond = re.match(r'\s*if \((.*)\)$', lines[i]).group(1)
    neg = cond[2:-1] if cond.startswith('!(') and cond.endswith(')') and ')' not in cond[2:-1] else '!(%s)' % cond
    e = i + 2
    while e < len(lines) and lines[e] != ind + '}':
        e += 1
    if e >= len(lines):
        return None
    then = lines[i + 2:e]
    if e + 2 < len(lines) and lines[e + 1] == ind + 'else' and lines[e + 2] == ind + '{':
        f = e + 3
        while f < len(lines) and lines[f] != ind + '}':
            f += 1
        if f >= len(lines):
            return None
        return lines[:i] + ['%sif (%s)' % (ind, neg), ind + '{'] + lines[e + 3:f] + [ind + '}', ind + 'else', ind + '{'] + then + lines[f:]
    if then and re.match(r'\s*return\b', then[-1]) and e + 1 < len(lines) and ind == '    ':
        rest = lines[e + 1:]
        if len(then) == 1:
            tail = [l[4:] for l in then] if then[0].strip() != 'return;' else []
            last = [] if tail else []
            return lines[:i] + ['%sif (%s)' % (ind, neg), ind + '{'] + ['    ' + l for l in rest] + [ind + '}'] + last + tail
        return lines[:i + 2] + then + [ind + '}', ind + 'else', ind + '{'] + ['    ' + l for l in rest] + [ind + '}']
    return None


def m_loop(lines, rng):
    """for <-> while, and `for (; i >= 0; ...)` -> guarded do/while."""
    pat = re.compile(r'^(\s*)for \((.*?); (.*?); (.*?)\)$')
    hits = [i for i, l in enumerate(lines) if pat.match(l)]
    if not hits:
        return None
    i = rng.choice(hits)
    ind, init, cond, step = pat.match(lines[i]).groups()
    end = block_end(lines, i)
    if end is None or not cond:
        return None
    body = lines[i + 2:end - 1] if lines[i + 1].strip() == '{' else lines[i + 1:end]
    if any(re.search(r'\bcontinue\b', l) for l in body):
        return None
    steps = [ind + '    ' + s.strip() + ';' for s in step.split(',') if s.strip()]
    start = [ind + init + ';'] if init.strip() else []
    if rng.random() < 0.5:
        return lines[:i] + start + ['%swhile (%s)' % (ind, cond), ind + '{'] + body + steps + [ind + '}'] + lines[end:]
    return (lines[:i] + start + ['%sif (%s)' % (ind, cond), ind + '{', ind + '    do {'] + ['    ' + l for l in body + steps]
            + ['%s    } while (%s);' % (ind, cond), ind + '}'] + lines[end:])


def m_compound(lines, rng):
    hits = []
    for i, l in enumerate(lines):
        m = re.match(r'^(\s*)([^=;]+?) ([-+*/&|])= (.+);$', l)
        if m:
            hits.append((i, '%s%s = %s %s (%s);' % (m[1], m[2], m[2], m[3], m[4])))
        m = re.match(r'^(\s*)([^=;]+?) = (.+?) ([-+*/&|]) ([^-+*/&|]+);$', l)
        if m and m[2] == m[3]:
            hits.append((i, '%s%s %s= %s;' % (m[1], m[2], m[4], m[5])))
        m = re.match(r'^(\s*)([\w\->.\[\]]+)(\+\+|--);$', l)
        if m:
            hits.append((i, '%s%s %s= 1;' % (m[1], m[2], m[3][0])))
    if not hits:
        return None
    i, new = rng.choice(hits)
    return lines[:i] + [new] + lines[i + 1:]


def m_paren(lines, rng):
    """Regroup a sum or product: a + b + c -> a + (b + c), or (a + b) first."""
    pat = re.compile(r'(%s) ([+*]) (%s) \2 (%s)(?![\w(\[.])' % (ATOM, ATOM, ATOM))
    hits = [(i, m) for i, l in enumerate(lines) for m in pat.finditer(l)]
    if not hits:
        return None
    i, m = rng.choice(hits)
    a, op, b, c = m.groups()
    new = rng.choice(['{0} {3} ({1} {3} {2})', '{1} {3} {0} {3} {2}', '{2} {3} ({0} {3} {1})', '{0} {3} {2} {3} {1}']).format(a, b, c, op)
    l = lines[i]
    return lines[:i] + [l[:m.start()] + new + l[m.end():]] + lines[i + 1:]


def m_chain(lines, rng):
    """`a = v; b = v;` <-> `b = a = v;`"""
    pat = re.compile(r'^(\s*)([^=;]+?) = ([^=;]+);$')
    hits = []
    for i in range(len(lines) - 1):
        a, b = pat.match(lines[i]), pat.match(lines[i + 1])
        if a and b and a[3] == b[3] and not DECL.match(lines[i]) and not DECL.match(lines[i + 1]):
            hits.append((i, i + 2, ['%s%s = %s = %s;' % (a[1], b[2], a[2], a[3])]))
    for i, l in enumerate(lines):
        m = re.match(r'^(\s*)([^=;]+?) = ([^=;]+?) = ([^=;]+);$', l)
        if m:
            hits.append((i, i + 1, ['%s%s = %s;' % (m[1], m[3], m[4]), '%s%s = %s;' % (m[1], m[2], m[4])]))
    if not hits:
        return None
    i, j, new = rng.choice(hits)
    return lines[:i] + new + lines[j:]


def m_empty_loop(lines, rng):
    """A loop that never repeats, what is left of some inline functions, before a statement."""
    st = statements(lines)
    if not st:
        return None
    i = rng.choice(st)[0]
    if BARE_DECL.match(lines[i]):
        return None
    return lines[:i] + [indent_of(lines[i]) + rng.choice(EMPTY_LOOPS)] + lines[i:]


def m_sink(lines, rng):
    """`T p = v;` before a loop that uses p -> `T p;` and `p = v;` as the first statement of the loop."""
    hits = []
    for i, l in enumerate(lines):
        m = DECL.match(l)
        if not m or m.group(2).split()[0] in KEYWORDS:
            continue
        for k in range(i + 1, min(len(lines) - 1, i + 9)):
            if re.match(r'\s*(for|while) \(.*\)$', lines[k]) and lines[k + 1].strip() == '{' and re.search(r'\b%s\b' % m.group(3), '\n'.join(lines[k + 2:])):
                hits.append((i, m, k))
                break
    if not hits:
        return None
    i, m, k = rng.choice(hits)
    word = re.compile(r'\b%s\b' % m.group(3))
    if any(word.search(l) for l in lines[i + 1:k + 1]) or re.search(r'\b%s\s*(=[^=]|\+\+|--|[-+]=)|(\+\+|--)%s\b' % (m.group(3), m.group(3)), '\n'.join(lines[i + 1:])):
        return None
    return (lines[:i] + ['%s%s%s;' % (m.group(1), m.group(2), m.group(3))] + lines[i + 1:k + 2]
            + ['%s    %s = %s;' % (indent_of(lines[k + 1]), m.group(3), m.group(4))] + lines[k + 2:])


def m_index(lines, rng):
    """A pointer that is only read or written through `*p++` or `*++p` -> an index into the array."""
    hits = []
    for i, l in enumerate(lines):
        m = DECL.match(l)
        if not m or not m.group(2).rstrip().endswith('*'):
            continue
        rest, name = '\n'.join(lines[i + 1:]), m.group(3)
        steps = len(re.findall(r'\*%s\+\+|\*\+\+%s\b' % (name, name), rest))
        if steps and steps == len(re.findall(r'\b%s\b' % name, rest)):
            hits.append((i, m))
    if not hits:
        return None
    i, m = rng.choice(hits)
    n, base = fresh(lines), '((%s)(%s))' % (m.group(2).strip(), m.group(4))
    rest = '\n'.join(lines[i + 1:])
    rest = re.sub(r'\*%s\+\+' % m.group(3), lambda _: '%s[%s++]' % (base, n), rest)
    rest = re.sub(r'\*\+\+%s\b' % m.group(3), lambda _: '%s[++%s]' % (base, n), rest)
    return lines[:i] + ['%s%s %s = 0;' % (m.group(1), rng.choice(('int', 'short')), n)] + rest.split('\n')


def m_inline_one(lines, rng):
    """Repeat the value of a local in one of its uses, the local stays."""
    decl = [(i, DECL.match(l)) for i, l in enumerate(lines)]
    decl = [(i, m) for i, m in decl if m and m.group(2).split()[0] not in KEYWORDS and not re.search(r'\w\(|\+\+|--', m.group(4))]
    if not decl:
        return None
    i, m = rng.choice(decl)
    name = m.group(3)
    if re.search(r'(?<!&)&%s\b|\b%s\s*(=[^=]|\+\+|--|[-+*/&|]=)|(\+\+|--)%s\b' % (name, name, name), '\n'.join(lines[i + 1:])):
        return None
    uses = [k for k in range(i + 1, len(lines)) if re.search(r'\b%s\b' % name, lines[k])]
    if len(uses) < 2:
        return None
    k = rng.choice(uses)
    return lines[:k] + [re.sub(r'\b%s\b' % name, lambda _: '(%s)' % m.group(4), lines[k], count=1)] + lines[k + 1:]


def m_shift(lines, rng):
    """`a * 8` <-> `a << 3`."""
    pat = re.compile(r'(%s) (\*|<<) (\d+)(?![\w.])' % ATOM)
    hits = [(i, m) for i, l in enumerate(lines) for m in pat.finditer(l)
            if m.group(2) == '<<' and int(m.group(3)) < 16 or int(m.group(3)) in (2, 4, 8, 16, 32, 64)]
    if not hits:
        return None
    i, m = rng.choice(hits)
    n = int(m.group(3))
    text = '(%s * %d)' % (m.group(1), 1 << n) if m.group(2) == '<<' else '(%s << %d)' % (m.group(1), n.bit_length() - 1)
    return lines[:i] + [lines[i][:m.start()] + text + lines[i][m.end():]] + lines[i + 1:]


def m_ternary(lines, rng):
    """`if (c) x = a; else x = b;` <-> `x = (c) ? a : b;`"""
    hits = []
    for i, l in enumerate(lines):
        m = re.match(r'^(\s*)([^=;?]+?) = \((.+?)\) \? (.+?) : (.+);$', l)
        if m and not DECL.match(l) and m[3].count('(') == m[3].count(')') and '?' not in m[4] + m[5]:
            ind = m[1]
            hits.append((i, i + 1, ['%sif (%s)' % (ind, m[3]), '%s    %s = %s;' % (ind, m[2], m[4]), ind + 'else', '%s    %s = %s;' % (ind, m[2], m[5])]))
        m = re.match(r'^(\s*)if \((.+)\)$', l)
        if not m:
            continue
        flat = [x for x in lines[i + 1:i + 9] if x.strip() not in ('{', '}')][:3]
        if len(flat) == 3 and flat[1].strip() == 'else':
            a, b = (re.match(r'^\s*([^=;]+?) = ([^=;]+);$', x) for x in (flat[0], flat[2]))
            end = block_end(lines, i)
            if a and b and a[1] == b[1] and end and len([x for x in lines[i + 1:end] if x.strip() not in ('{', '}')]) == 3:
                hits.append((i, end, ['%s%s = (%s) ? %s : %s;' % (m[1], a[1], m[2], a[2], b[2])]))
    if not hits:
        return None
    i, j, text = rng.choice(hits)
    return lines[:i] + text + lines[j:]


MUTATORS = [(m_swap, 5), (m_move, 4), (m_wrap, 5), (m_unwrap, 2), (m_temp, 5), (m_inline, 3), (m_alias, 4), (m_reuse, 2),
            (m_split_decl, 3), (m_type, 2), (m_commute, 4), (m_compare, 3), (m_if_else, 2), (m_loop, 2), (m_compound, 2),
            (m_paren, 2), (m_chain, 1), (m_empty_loop, 1), (m_sink, 2), (m_index, 1), (m_inline_one, 2), (m_shift, 1),
            (m_ternary, 2)]


def block_of(lines, i):
    """(first, end) of the lines of the innermost `{ }` around line i: two blocks may have locals of the same name."""
    depth, first = 0, 0
    for k in range(i - 1, -1, -1):
        depth += lines[k].count('}') - lines[k].count('{')
        if depth < 0:
            first = k + 1
            break
    depth, end = 0, len(lines)
    for k in range(i, len(lines)):
        depth += lines[k].count('{') - lines[k].count('}')
        if depth < 0:
            end = k
            break
    return first, end


def scoped(lines):
    """False when a local is used before its declaration in its block, or a scalar declared without a value is read first."""
    for i, line in enumerate(lines):
        m = DECL.match(line)
        bare = None if m else BARE_DECL.match(line)
        if m and m.group(2).split()[0] in KEYWORDS or bare and bare.group(1).split()[0] in KEYWORDS or not (m or bare):
            continue
        name = m.group(3) if m else bare.group(2)
        word = re.compile(r'\b%s\b' % name)
        first, end = block_of(lines, i)
        before = lines[first:i]
        if any(word.search(l) for l in before) and not any(re.match(r'\s*%s%s\b\s*[=;\[]' % (TYPE, name), l) for l in before):
            return False
        if bare and not bare.group(3):
            rest = '\n'.join(lines[i + 1:end])
            use = word.search(rest)
            if use and not re.match(r'\s*(=[^=]|\.|\[)', rest[use.end():]) and rest[:use.start()][-1:] != '&':
                return False
    return True


def mutate(body, rng, check=scoped):
    lines = body.split('\n')
    for _ in range(rng.choice([1, 1, 1, 2, 2, 3])):
        for _ in range(12):
            new = rng.choices([m for m, _ in MUTATORS], [w for _, w in MUTATORS])[0](lines, rng)
            if new and new != lines and check(new):
                lines = new
                break
    return '\n'.join(lines)


# ---------------------------------------------------------------- search

def game_words(row, game, base, length):
    return verify.struct.unpack_from('<%dI' % length, game, row['addr'] - base)


def score_words(ours, diffs, length, theirs):
    """0 for a match; otherwise the cheaper of the word-by-word and the aligned comparison."""
    if not diffs and len(ours) == length:
        return 0
    straight = len(diffs) * 2 + abs(len(ours) - length) * 3
    if straight <= 6:
        return max(straight, 1)
    opc = lambda w: w >> 26 if w >> 26 else 64 + (w & 63)
    a, b = [opc(w) for w in ours], [opc(w) for w in theirs]
    cost = 0
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
        if tag == 'equal':
            cost += sum(1 for x, y in zip(ours[i1:i2], theirs[j1:j2]) if x != y and x >> 26 not in (2, 3))
        else:
            cost += 3 * max(i2 - i1, j2 - j1)
    return max(1, min(straight, cost + 2))


STORES = {40, 41, 43, 57, 63, 31}  # sb, sh, sw, swc1, sd, sq


def work_of(words):
    """How often the code calls each function, stores (not in the stack) and does each float or multiply operation."""
    out = collections.Counter()
    for w in words:
        op = w >> 26
        if op == 3:
            out[w] += 1
        elif op == 0 and w & 63 in (9, 24, 25, 26, 27) or op == 17 and w >> 21 & 31 == 16 and w & 63 in (0, 1, 2, 3, 4, 5, 7, 22, 28, 29):
            out['f', op, w & 63] += 1
        elif op in STORES and w >> 21 & 31 != 29:
            out['store'] += 1
    return out


def missing(ours, theirs):
    """Calls, stores and operations of the game that our code does not do."""
    return sum((work_of(theirs) - work_of(ours)).values())


def words_of(obj_path, wanted_names, address, game, base, addresses):
    """{name: (our words, indexes that differ)} for several candidate functions of one object, all compared at `address`."""
    obj = verify.Elf32(obj_path)
    index, text = obj.section('.text')
    code, relocs, symbols = obj.contents(text), obj.relocations(index), obj.symbols()
    funcs = sorted((v, s, n) for n, v, s, kind, sec in symbols if sec == index and kind == verify.STT_FUNC)
    starts = [f[0] for f in funcs] + [len(code)]
    out = {}
    for i, (start, size, name) in enumerate(funcs):
        if name not in wanted_names:
            continue
        end = start + size if size else starts[i + 1]
        ours = list(verify.struct.unpack_from('<%dI' % ((end - start) // 4), code, start))
        if len(ours) > 2 and ours[-1] == 0 and ours[-3] == 0x03E00008:
            ours.pop()
        theirs = verify.struct.unpack_from('<%dI' % len(ours), game, address - base)
        diffs = []
        for k, (x, y) in enumerate(zip(ours, theirs)):
            if x == y:
                continue
            mask = 0
            if start + k * 4 in relocs:
                kind, sym = relocs[start + k * 4]
                mask = verify.RELOC_MASK.get(kind, verify.RELOC_MASK_DEFAULT)
                target = addresses.get(symbols[sym][0])
                if kind == verify.R_MIPS_26 and target is not None:
                    x = ours[k] = (x & ~mask) | (target >> 2 & mask)
                    mask = 0
            if (x ^ y) & ~mask & 0xFFFFFFFF:
                diffs.append(k)
        out[name] = (ours, diffs)
    return out


class Bench:
    """Builds and scores bodies of one parked function."""

    def __init__(self, row, args, game, base, addresses, work):
        self.row, self.args, self.game, self.base, self.addresses, self.work = row, args, game, base, addresses, work
        self.src = wp.REPO / row['file']
        self.text, self.symbol = self.src.read_text(), row['sym']
        self.length = diff_func.game_function_length(row['addr'], game, base)
        self.theirs = game_words(row, game, base, self.length)
        self.start, self.open, self.close = diff_func.function_span(self.text, self.symbol)
        self.body = self.text[self.open + 1:self.close].strip('\n')
        self.signature = self.text[self.start:self.open]
        self.head, _, self.tail = cut_source(self.text, self.symbol)
        self.lost = None
        name = diff_func.qualified_name(self.symbol)
        # Several candidates fit in one compilation when the function can be renamed: a free function.
        self.name = name if '::' not in name and ('__F' in self.symbol and 'extern "C"' not in self.signature or name == self.symbol) else None
        if self.name == self.symbol and 'extern "C"' not in self.signature:
            self.signature = 'extern "C" ' + self.signature

    def score(self, words):
        ours, diffs = words
        lost = missing(ours, self.theirs)
        if self.lost is None:
            self.lost = lost  # the body in src/, scored first
        # A body that comes closer by dropping a call, a store or an operation leads nowhere.
        fine = 4 * max(0, lost - self.lost) if diffs or len(ours) != self.length else 0
        return score_words(ours, diffs, self.length, self.theirs) + fine, len(diffs) + abs(len(ours) - self.length)

    def whole(self, body):
        """Score in the complete file, the build that counts."""
        full = self.text[:self.open] + '{\n' + body + '\n' + self.text[self.close:]
        obj = verify.build_text(self.args.compilers, self.src, full, ['NON_MATCHING'], self.work)
        return self.score(words_of(obj, {self.symbol}, self.row['addr'], self.game, self.base, self.addresses)[self.symbol])

    def batch(self, bodies):
        """[score or None] for each body: in one compilation, leaving out the ones with errors."""
        alive = dict(enumerate(bodies))
        for _ in range(8):
            if not alive:
                break
            text, spans, names = self.head, {}, {}
            line = text.count('\n') + 1
            for k, body in alive.items():
                new = '%s_v%03d' % (self.name, k) if self.name else None
                sig = re.sub(r'\b%s\b' % self.name, new, self.signature, count=1) if new else self.signature
                part = sig + '{\n' + body + '\n}\n'
                n = part.count('\n')
                spans[k] = (line, line + n)
                line += n
                text += part
                names[new + self.symbol[len(self.name):] if new else self.symbol] = k
            try:
                obj = verify.build_text(self.args.compilers, self.src, text + self.tail, ['NON_MATCHING'], self.work)
            except verify.VerifyError as exc:
                bad = {int(m) for m in re.findall(r':(\d+): (?!warning)', str(exc))}
                drop = [k for k, (a, b) in spans.items() if any(a <= x <= b for x in bad)]
                if not drop:
                    if len(alive) == 1:
                        return [None] * len(bodies)
                    drop = list(alive)[len(alive) // 2:]  # an error without a line (assembler, crash): halve
                for k in drop:
                    del alive[k]
                continue
            got = words_of(obj, set(names), self.row['addr'], self.game, self.base, self.addresses)
            res = [None] * len(bodies)
            for name, k in names.items():
                if name in got:
                    res[k] = self.score(got[name])
            return res
        return [None] * len(bodies)


def search(row, args, game, base, addresses, work, stop_at):
    rng = random.Random('%s/%s' % (args.seed, row['sym']))
    bench = Bench(row, args, game, base, addresses, work)
    body, first = bench.body, bench.whole(bench.body)
    # A body that scoped() already rejects (a local set only in a branch) is searched without that check.
    check = scoped if scoped(body.split('\n')) else lambda lines: True
    cut = bench.batch([body])[0]
    if cut is None or cut != first:
        return dict(row, error='the cut-down file gives other code (%s, whole file %s)' % (cut, first))
    size = args.batch if bench.name else 1
    pool, seen, tries, errors = [(first[0], body)], {body}, 0, 0
    best = (first[0], first[1], body)
    saved = stored(row['addr']) if args.resume else None
    if saved and saved['old'] == body and saved['body'] != body and check(saved['body'].split('\n')):
        again = bench.whole(saved['body'])
        if again[0] < first[0]:
            best = (again[0], again[1], saved['body'])
            pool.insert(0, (again[0], saved['body']))
            seen.add(saved['body'])
    end = min(stop_at, time.time() + args.per_func)
    last = time.time()
    while best[0] and time.time() < min(end, last + args.patience):
        cands, spins = [], 0
        while len(cands) < size and spins < size * 20:
            spins += 1
            try:
                cand = mutate(rng.choice(pool)[1], rng, check)
            except (IndexError, ValueError):
                continue
            if cand not in seen and len(cand) < 3 * len(body) + 400:
                seen.add(cand)
                cands.append(cand)
        if not cands:
            break
        for cand, s in zip(cands, bench.batch(cands)):
            tries += 1
            if s is None:
                errors += 1
                continue
            if s[0] < best[0] or s[0] == best[0] and len(cand) < len(best[2]):
                if s[0] or bench.whole(cand)[0] == 0:
                    last = time.time() if s[0] < best[0] else last
                    best = (s[0], s[1], cand)
            if s[0] <= pool[0][0] + 1 or rng.random() < 0.02 and s[0] <= pool[0][0] + 6:
                pool.append((s[0], cand))
        pool.sort(key=lambda p: (p[0], len(p[1])))
        # The best ones, and some others at random so that the search does not stay on one line.
        pool = pool[:12] + rng.sample(pool[12:], min(12, len(pool) - 12)) if len(pool) > 12 else pool
    return dict(row, first=first[1], best=best[1], score=best[0], first_score=first[0], body=best[2], old=body, tries=tries,
                errors=errors)


def unwrap_at(lines, e):
    """`lines` without the do/while(0) that ends at line e."""
    ind = indent_of(lines[e])
    for i in range(e - 1, -1, -1):
        if lines[i].startswith(ind + 'do') and indent_of(lines[i]) == ind:
            k = i + 1 if lines[i].strip() == 'do {' else i + 2
            return lines[:i] + [l[4:] if l.startswith('    ') else l for l in lines[k:e]] + lines[e + 1:]
    return lines


def unwrap_all(lines):
    while True:
        e = next((i for i, l in enumerate(lines) if l.strip() == '} while (0);'), None)
        new = lines if e is None else unwrap_at(lines, e)
        if new == lines:
            return lines
        lines = new


def group_candidates(body):
    """Bodies one step away: each run of neighbour statements in do/while(0), each one undone, each statement moved."""
    lines = body.split('\n')
    out = [unwrap_at(lines, i) for i, l in enumerate(lines) if l.strip() == '} while (0);']
    chains, by_start = [], dict(statements(lines))
    used = set()
    for i in sorted(by_start):
        if i in used:
            continue
        chain, j = [], i
        while j in by_start:
            used.add(j)
            chain.append((j, by_start[j]))
            j = by_start[j]
        chains.append(chain)
    for chain in chains:
        for x in range(len(chain)):
            for y in range(x, len(chain)):
                a, b = chain[x][0], chain[y][1]
                ind = indent_of(lines[a])
                out.append(lines[:a] + [ind + 'do', ind + '{'] + ['    ' + l for l in lines[a:b]] + [ind + '} while (0);'] + lines[b:])
        for a, b in chain:
            rest = lines[:a] + lines[b:]
            for c, _ in chain:
                if c != a and c != b:
                    at = c if c < a else c - (b - a)
                    out.append(rest[:at] + lines[a:b] + rest[at:])
        # equal groups of 2, 3 or 4 statements (one per row of a matrix, for example)
        for n in (2, 3, 4):
            if len(chain) >= 2 * n:
                for first in range(len(chain) % n + 1):
                    new, k = lines[:chain[0][0]], 0
                    while k < len(chain):
                        part = chain[k:k + n] if k >= first else chain[k:k + 1]
                        text = lines[part[0][0]:part[-1][1]]
                        if k >= first and len(part) == n:
                            ind = indent_of(text[0])
                            text = [ind + 'do', ind + '{'] + ['    ' + l for l in text] + [ind + '} while (0);']
                        new, k = new + text, k + len(part)
                    out.append(new + lines[chain[-1][1]:])
    return ['\n'.join(l) for l in out]


EMPTY_LOOPS = ['for (int gone = 0; gone; gone = 0) ;', '{ int gone = 0; while (gone) gone = 0; }', '{ int gone = 0; do { } while (gone); }',
               'while (1) { break; }', 'for (int gone = 0; gone < 0; gone++) ;', 'for (int gone = 0; gone < 1; gone++) ;', 'do { } while (0);']


def loop_parts(head):
    """(start, test, step) of a `for (...)` or `while (...)` line, else None."""
    m = re.fullmatch(r'\s*while \((.*)\)', head)
    if m:
        return '', m[1], ''
    m = re.fullmatch(r'\s*for \((.*)\)', head)
    parts = m[1].split(';') if m else []
    return tuple(x.strip() for x in parts) if len(parts) == 3 else None


def loop_candidates(body):
    """Bodies whose loops start in other places: the compiler aligns the first label of a loop with a `nop`, so one missing or
    left over says that a loop starts there in the game and not here, or the reverse. Adds loops that never repeat between any two
    statements and around each run of them, and writes each loop in its other forms, the `goto` one included."""
    lines, out = body.split('\n'), []
    spans = list(statements(lines))
    ends = {b for _, b in spans} | {a for a, _ in spans}
    for at in sorted(ends):
        near = [a for a, b in spans if a == at or b == at]
        ind = indent_of(lines[near[0]])
        out += [lines[:at] + [ind + form] + lines[at:] for form in EMPTY_LOOPS]
    by_start = dict(spans)
    for a in by_start:
        b, runs = a, 0
        while b in by_start and runs < 8:
            b, runs = by_start[b], runs + 1
            ind, inner = indent_of(lines[a]), ['    ' + l for l in lines[a:b]]
            if any(re.match(r'\s*(?:%s) \w+( = .*)?;' % TYPE, l) for l in lines[a:b]):
                continue
            out.append(lines[:a] + [ind + 'do', ind + '{'] + inner + [ind + '} while (0);'] + lines[b:])
            out.append(lines[:a] + [ind + 'while (1)', ind + '{'] + inner + [ind + '    break;', ind + '}'] + lines[b:])
            out.append(lines[:a] + [ind + 'for (int gone = 0; gone < 1; gone++)', ind + '{'] + inner + [ind + '}'] + lines[b:])
            out.append(lines[:a] + [ind + '{', ind + '    int gone = 0;', ind + '    do', ind + '    {'] + ['    ' + l for l in inner]
                       + [ind + '    } while (gone);', ind + '}'] + lines[b:])
    for a, b in spans:
        parts = loop_parts(lines[a])
        if not parts or not parts[1]:
            continue
        ind, (start, test, step) = indent_of(lines[a]), parts
        inner = lines[a + 1:b]
        if inner and inner[0].strip() == '{':
            inner = inner[1:-1]
        if any(re.search(r'\bcontinue\b', l) for l in inner):
            continue
        pre = [ind + '    ' + start + ';'] if start else []
        go = inner + ([ind + '    ' + step + ';'] if step else [])
        deep = ['    ' + l for l in go]
        leaves = any(re.search(r'\bbreak;', l) for l in inner)
        n = 'again_%d' % a
        forms = [pre + [ind + '    while (%s)' % test, ind + '    {'] + deep + [ind + '    }'],
                 pre + [ind + '    if (%s)' % test, ind + '    {', ind + '        do', ind + '        {'] + ['    ' + l for l in deep]
                 + [ind + '        } while (%s);' % test, ind + '    }'],
                 pre + [ind + '    do', ind + '    {'] + deep + [ind + '    } while (%s);' % test],
                 pre + [ind + '    while (1)', ind + '    {', ind + '        if (!(%s))' % test, ind + '            break;'] + deep + [ind + '    }']]
        if not leaves:
            forms += [pre + [ind + '    if (%s)' % test, ind + '    {', n + ':'] + deep + [ind + '        if (%s)' % test,
                                                                                        ind + '            goto %s;' % n, ind + '    }'],
                      pre + [n + ':'] + go + [ind + '    if (%s)' % test, ind + '        goto %s;' % n],
                      pre + [n + ':', ind + '    if (%s)' % test, ind + '    {'] + deep + [ind + '        goto %s;' % n, ind + '    }']]
        out += [lines[:a] + [ind + '{'] + f + [ind + '}'] + lines[b:] for f in forms]
    return ['\n'.join(l) for l in out]


def group_search(row, args, game, base, addresses, work, stop_at):
    """Beam search with group_candidates(), from the body as it is and from the body without its do/while(0)."""
    rng = random.Random('%s/%s' % (args.seed, row['sym']))
    bench = Bench(row, args, game, base, addresses, work)
    body, first = bench.body, bench.whole(bench.body)
    cut = bench.batch([body])[0]
    if cut is None or cut != first:
        return dict(row, error='the cut-down file gives other code (%s, whole file %s)' % (cut, first))
    size = args.batch if bench.name else 1
    end = min(stop_at, time.time() + args.per_func)
    best, seen, tries, errors = (first[0], first[1], body), {body}, 0, 0
    beam, todo = [(first[0], body)], ['\n'.join(unwrap_all(body.split('\n')))]
    saved = stored(row['addr']) if args.resume else None
    if saved and saved['old'] == body and saved['body'] != body:
        again = bench.whole(saved['body'])
        if again[0] < first[0]:
            best = (again[0], again[1], saved['body'])
            beam.append((again[0], saved['body']))
    while best[0] and time.time() < end:
        for _, b in beam:
            todo += (loop_candidates(b) if args.loops else []) + (group_candidates(b) if args.groups else [])
        fresh_ones = [c for c in dict.fromkeys(todo) if c not in seen]
        rng.shuffle(fresh_ones)
        todo, found = [], []
        for k in range(0, len(fresh_ones), size):
            if time.time() > end or not best[0]:
                break
            part = fresh_ones[k:k + size]
            seen.update(part)
            for cand, s in zip(part, bench.batch(part)):
                tries += 1
                if s is None:
                    errors += 1
                    continue
                found.append((s[0], cand))
                if s[0] < best[0] and (s[0] or bench.whole(cand)[0] == 0):
                    best = (s[0], s[1], cand)
        if not found:
            break
        beam = sorted(found, key=lambda p: (p[0], len(p[1])))[:4]
    return dict(row, first=first[1], best=best[1], score=best[0], first_score=first[0], body=best[2], old=body, tries=tries,
                errors=errors)


def order_move(lines, rng):
    """`lines` with one to three neighbouring simple statements moved inside their own run of simple statements."""
    runs, i = [], 0
    while i < len(lines):
        j = i
        while j < len(lines) and is_simple(lines[j]) and indent_of(lines[j]) == indent_of(lines[i]):
            j += 1
        if j - i >= 3 and not (i and re.match(r'\s*(if|for|while|else|do)\b[^;{]*$', lines[i - 1])):
            runs.append((i, j))
        i = max(j, i + 1)
    if not runs:
        return None
    a, b = rng.choices(runs, [b - a for a, b in runs])[0]
    run = lines[a:b]
    k = min(rng.choice((1, 1, 1, 2, 3)), len(run) - 1)
    at = rng.randrange(len(run) - k + 1)
    part, rest = run[at:at + k], run[:at] + run[at + k:]
    to = max(0, min(len(rest), at + rng.choice((-1, 1)) * rng.choice((1, 1, 2, 3, 4, 6, 9, 15))))
    return lines[:a] + rest[:to] + part + rest[to:] + lines[b:]


def order_search(row, args, game, base, addresses, work, stop_at):
    """Walk over the orders of the statements only, one to three moves at a time, keeping equal or better ones.

    For long runs of stores (constructors), where the compiler's schedule depends on the whole order: the walk accepts
    equal scores, which the beam of group_search() drops."""
    rng = random.Random('%s/%s' % (args.seed, row['sym']))
    bench = Bench(row, args, game, base, addresses, work)
    body, first = bench.body, bench.whole(bench.body)
    cut = bench.batch([body])[0]
    if cut is None or cut != first:
        return dict(row, error='the cut-down file gives other code (%s, whole file %s)' % (cut, first))
    size = args.batch if bench.name else 1
    end = min(stop_at, time.time() + args.per_func)
    best, seen, tries, errors = (first[0], first[1], body), {body}, 0, 0
    here, last = (first[0], body.split('\n')), time.time()
    while best[0] and time.time() < min(end, last + args.patience):
        cands = []
        for _ in range(size * 5):
            lines = here[1]
            for _ in range(rng.choice((1, 1, 1, 2, 2, 3))):
                lines = order_move(lines, rng) if lines else None
            if lines and '\n'.join(lines) not in seen and scoped(lines):
                seen.add('\n'.join(lines))
                cands.append('\n'.join(lines))
            if len(cands) == size:
                break
        if not cands:
            break
        tries += len(cands)
        found = [(s[0], s[1], c) for c, s in zip(cands, bench.batch(cands)) if s]
        errors += len(cands) - len(found)
        if not found:
            continue
        top = min(found)
        if top[0] <= here[0] or rng.random() < 0.06:
            here = (top[0], top[2].split('\n'))
        if top[0] < best[0] and (top[0] or bench.whole(top[2])[0] == 0):
            best, last = top, time.time()
    return dict(row, first=first[1], best=best[1], score=best[0], first_score=first[0], body=best[2], old=body, tries=tries,
                errors=errors)


def load_game(args):
    slus = verify.Elf32(args.slus)
    _, text = slus.section('.text')
    return slus.contents(text), text['addr']


def wanted(row, only):
    return not only or any(o.lower() in ('%08x' % row['addr'], row['sym'].lower(), row['sym'].split('__')[0].lower())
                           or o.lower().replace('0x', '').zfill(8) == '%08x' % row['addr'] for o in only)


def one(row, args, game, base, addresses, root, stop_at):
    """Search one function in a worker process, in the worker's own workspace."""
    # Warnings of the candidates (many per second) would drown the report.
    verify.print = lambda *a, **k: None
    if time.time() > stop_at:
        return None
    work = root / ('w%d' % os.getpid())
    shutil.rmtree(work, ignore_errors=True)
    try:
        how = order_search if args.orders else group_search if args.groups or args.loops else search
        return how(row, args, game, base, addresses, work, stop_at)
    except Exception as exc:  # one bad function must not end the batch
        return dict(row, error='%s: %s' % (type(exc).__name__, exc))


def stored(address):
    """The result kept for the function at `address`, or None (none, or a file cut short by a power loss)."""
    path = OUT / ('%08X.json' % address)
    try:
        return json.loads(path.read_text())
    except (OSError, ValueError):
        return None


def note(res, done):
    """Save a result unless a better one for the same body is there, and print it when it improved.

    `new` marks one that beats what was stored."""
    if 'error' in res:
        print('ERROR  %08X %s: %s' % (res['addr'], res['sym'], res['error'].splitlines()[0][:120]), flush=True)
        return
    old = stored(res['addr'])
    if old and old.get('old') != res['old']:
        old = None
    if not old or old.get('metric') != METRIC or res['score'] <= old['score']:
        path = OUT / ('%08X.json' % res['addr'])
        part = path.with_suffix('.tmp%d' % os.getpid())
        part.write_text(json.dumps(dict(res, metric=METRIC), indent=1))
        os.replace(part, path)
    res['new'] = res['score'] < min(res['first_score'], old['score'] if old else res['first_score'])
    done.append(res)
    if res['score'] < res['first_score']:
        print('%-6s %08X %3d -> %3d of %3d (%d tries, %d did not build) %s %s%s'
              % ('MATCH' if res['score'] == 0 else 'better', res['addr'], res['first'], res['best'], res['nwords'], res['tries'],
                 res['errors'], res['file'].split('/')[-1], res['sym'], ' new' if res['new'] else ''), flush=True)


def cmd_run(args):
    verify.enter_sandbox()
    # Warnings of the candidates (many per second) would drown the report.
    verify.print = lambda *a, **k: None
    game, base = load_game(args)
    addresses = verify.load_symbols()
    files = [p for p in sorted((wp.REPO / 'src' / 'game').rglob('*.cpp'))
             if args.file in str(p.relative_to(wp.REPO)) and 'NON_MATCHING' in p.read_text(errors='ignore')]
    rows = []
    with concurrent.futures.ThreadPoolExecutor(8) as pool:
        for found, _ in pool.map(lambda p: rank_nonmatching.scan_file(p, wp.COMPILERS, game, base, addresses), files):
            rows += found
    rows = [r for r in rows if args.min_diffs <= r['distance'] <= args.max_diffs and wanted(r, args.only)
            and not r['sym'].startswith('__tf')]
    if args.fresh:
        rows = [r for r in rows if is_fresh(r)]
    rows.sort(key=lambda r: (r['distance'], r['nwords']))
    OUT.mkdir(parents=True, exist_ok=True)
    root, stop_at = verify.BUILD / 'work' / ('perm%d' % os.getpid()), time.time() + args.seconds
    done = []
    print('%d functions, %d workers, up to %d s each' % (len(rows), args.workers, args.per_func), flush=True)
    try:
        with concurrent.futures.ProcessPoolExecutor(args.workers) as pool:
            futs = [pool.submit(one, row, args, game, base, addresses, root, stop_at) for row in rows]
            for fut in concurrent.futures.as_completed(futs):
                res = fut.result()
                if res is not None:
                    note(res, done)
    finally:
        shutil.rmtree(root, ignore_errors=True)
    print('%d of %d searched, %d tries (%d did not build), %d better, %d new, %d match (%d B)'
          % (len(done), len(rows), sum(r['tries'] for r in done), sum(r['errors'] for r in done), sum(r['score'] < r['first_score'] for r in done), sum(r['new'] for r in done),
             sum(r['score'] == 0 for r in done), sum(r['bytes'] for r in done if r['score'] == 0)))


def results():
    return sorted((json.loads(p.read_text()) for p in OUT.glob('*.json')), key=lambda r: (r['score'], r['addr']))


TOKEN = re.compile(r'[A-Za-z_]\w*|\d[\w.]*|\s+|.', re.S)


def renamed(old, now):
    """{old name: new name} when `now` is `old` with other identifiers, one for one; None when more than that changed."""
    before, after = TOKEN.findall(old), TOKEN.findall(now)
    if len(before) != len(after):
        return None
    names = {}
    for a, b in zip(before, after):
        both = re.match(IDENT + r'$', a) and re.match(IDENT + r'$', b)
        if (names.setdefault(a, b) if both else a) != b:
            return None
    names = {a: b for a, b in names.items() if a != b}
    if len(set(names.values())) != len(names) or set(names.values()) & set(before):
        return None  # two names became one, or a name took the place of another: not a plain renaming
    return names


def with_names(text, names):
    return ''.join(names.get(tok, tok) for tok in TOKEN.findall(text))


def cmd_refresh(_):
    by_address = collections.defaultdict(list)
    for sym, address in verify.load_symbols().items():
        by_address[address].append(sym)
    count = collections.Counter()
    for r in results():
        path = wp.REPO / r['file']
        text = path.read_text() if path.is_file() else ''
        now = None
        for sym in dict.fromkeys([r['sym']] + by_address[r['addr']]):
            try:
                _, o, c = diff_func.function_span(text, sym)
            except verify.VerifyError:
                continue
            now = text[o + 1:c].strip('\n')
            break
        if now is None:
            count['without a definition in its file'] += 1
            continue
        names = renamed(r['old'], now)
        if names is None:
            count['of another body'] += 1
        elif names or sym != r['sym']:
            r.update(sym=sym, old=now, body=with_names(r['body'], names))
            part = OUT / ('%08X.tmp%d' % (r['addr'], os.getpid()))
            part.write_text(json.dumps(r, indent=1))
            os.replace(part, OUT / ('%08X.json' % r['addr']))
            count['updated'] += 1
        else:
            count['up to date'] += 1
    print('stored results: ' + ', '.join('%d %s' % (n, what) for what, n in count.most_common()))


def is_fresh(row):
    """True when no search of the body that the function has now is stored."""
    saved = stored(row['addr'])
    if not saved or saved.get('metric') != METRIC:
        return True
    text = (wp.REPO / row['file']).read_text()
    try:
        _, o, c = diff_func.function_span(text, row['sym'])
    except verify.VerifyError:
        return True
    return text[o + 1:c].strip('\n') != saved['old']


def cmd_report(_):
    for r in results():
        if r['score'] < r['first_score']:
            print('%-6s %08X %3d -> %3d of %3d %s %s' % ('MATCH' if r['score'] == 0 else 'better', r['addr'], r['first'], r['best'],
                                                        r['nwords'], r['file'], r['sym']))


# ---------------------------------------------------------------- cleaning a match

LITERAL = r"-?(?:0x[0-9A-Fa-f]+|\d+(?:\.\d+f?)?)"
FLIP = {'<': '>', '>': '<', '<=': '>=', '>=': '<=', '==': '==', '!=': '!=', '+': '+', '*': '*', '&': '&'}


def noise(body, old):
    """How far a body is from what a person would write; simplify() only accepts a lower value."""
    was = [l.strip() for l in old.splitlines()]
    now = [l.strip() for l in body.splitlines()]
    changed = sum(i2 - i1 + j2 - j1 for tag, i1, i2, j1, j2 in
                  difflib.SequenceMatcher(None, was, now, autojunk=False).get_opcodes() if tag != 'equal')
    yoda = len(re.findall(r'(?<![\w.)\]])%s (?:[<>=!]=|[<>+*&]) (?=[A-Za-z_(*])' % LITERAL, body))
    return (60 * body.count('__typeof__') + 25 * len(re.findall(r'\btmp\d+ = ', body)) + 20 * len(re.findall(r'\bdo\b', body))
            + 12 * yoda + 6 * len(re.findall(r'!\((?!\()', body)) + 3 * changed + len(body.split()) / 10 + body.count('(') / 10)


def simpler(body, old):
    """Every body one cleaning step away from `body`."""
    lines, out = body.splitlines(), []
    was = old.splitlines()
    ops = [o for o in difflib.SequenceMatcher(None, was, lines, autojunk=False).get_opcodes() if o[0] != 'equal']
    for n, (_, i1, i2, j1, j2) in enumerate(ops):
        out.append(lines[:j1] + was[i1:i2] + lines[j2:])
        for _, a1, a2, b1, b2 in ops[n + 1:]:  # a moved line is two changes
            out.append(lines[:j1] + was[i1:i2] + lines[j2:b1] + was[a1:a2] + lines[b2:])
        if i2 - i1 == j2 - j1 > 1:
            out += [lines[:j1 + k] + [was[i1 + k]] + lines[j1 + k + 1:] for k in range(i2 - i1)]
    types = {}
    for line in lines:
        m = DECL.match(line) or None
        b = BARE_DECL.match(line)
        if m:
            types[m.group(3)] = m.group(2).strip()
        elif b and not b.group(3):
            types[b.group(2)] = b.group(1).strip()
    for i, line in enumerate(lines):
        m = re.match(r'^(\s*)(.+?)\b(\w+) = (.+);$', line)
        if m and (DECL.match(line) or '__typeof__' in m.group(2)):
            pad, name, value = m.group(1), m.group(3), m.group(4)
            simple = value if re.fullmatch(r'\w+|\w+\(.*\)', value) else '(%s)' % value
            for end in (len(lines), i + 1 + next((k for k, l in enumerate(lines[i + 1:]) if re.search(r'\b%s\b' % name, l)), 0) + 1):
                out.append(lines[:i] + [re.sub(r'\b%s\b' % name, lambda _: simple, l) for l in lines[i + 1:end]] + lines[end:])
            if '__typeof__' in m.group(2):
                cast = re.match(r'\(+(%s)\)' % TYPE, value) or re.match(r'\*\((%s)\*\)' % TYPE, value)
                for typ in {types.get(value), cast and cast.group(1).strip(), 'int', 'f32', 'double', 'char *', 'void *'} - {None}:
                    out.append(lines[:i] + ['%s%s%s%s = %s;' % (pad, typ, '' if typ.endswith('*') else ' ', name, value)] + lines[i + 1:])
        m = BARE_DECL.match(line)
        if m and not m.group(3):  # join a declaration with its first assignment
            for k in range(i + 1, len(lines)):
                a = re.match(r'^(\s*)%s = (.+;)$' % m.group(2), lines[k])
                if a:
                    typ = m.group(1).strip()
                    out.append(lines[:i] + lines[i + 1:k] + ['%s%s%s%s = %s' % (a.group(1), typ, '' if typ.endswith('*') else ' ',
                                                                            m.group(2), a.group(2))] + lines[k + 1:])
                    break
        for m in re.finditer(r'(?<![\w.)\]])(%s) ([<>=!]=|[<>+*&]) (\w+(?:(?:->|\.)\w+)*|\((?:[^()]|\([^()]*\))*\))' % LITERAL, line):
            out.append(lines[:i] + [line[:m.start()] + '%s %s %s' % (m.group(3), FLIP[m.group(2)], m.group(1)) + line[m.end():]]
                       + lines[i + 1:])
        for m in re.finditer(r'!\((\w+) (<|>|<=|>=) (\w+)\)', line):
            inverse = {'<': '>=', '>': '<=', '<=': '>', '>=': '<'}[m.group(2)]
            out.append(lines[:i] + [line[:m.start()] + '%s %s %s' % (m.group(1), inverse, m.group(3)) + line[m.end():]] + lines[i + 1:])
        for m in re.finditer(r'\(\((\w+)\)\)|\((\w+)\)(?=[;,) ])', line):
            if not re.search(r'\w$|[>*]$', line[:m.start()]):
                inner = '(%s)' % m.group(1) if m.group(1) else m.group(2)
                out.append(lines[:i] + [line[:m.start()] + inner + line[m.end():]] + lines[i + 1:])
        m = re.match(r'^(\s*)do \{ (.*) \} while \(0\);$', line)
        if m:
            out.append(lines[:i] + [m.group(1) + m.group(2)] + lines[i + 1:])
        if re.match(r'^\s*do(?: \{)?$', line):
            pad = indent_of(line)
            end = next((k for k in range(i + 1, len(lines)) if re.match(r'^%s\} while \(0\);$' % pad, lines[k])), None)
            if end:
                inner = lines[i + (1 if line.endswith('{') else 2):end]
                out.append(lines[:i] + [l[4:] if l.startswith(pad + '    ') else l for l in inner] + lines[end + 1:])
    return list(dict.fromkeys('\n'.join(x) for x in out))


def simplify_one(row, args, game, base, addresses, root):
    """The simplest body found that still matches; `row` is an applied result. Greedy, the least noisy candidate first."""
    verify.print = lambda *a, **k: None
    work = root / ('%08X' % row['addr'])  # a workspace holds one source file
    try:
        bench = Bench(row, args, game, base, addresses, work)
        old = row['old']
        body, seen = bench.body, set()
        if bench.whole(body)[0]:
            return row, None, 'the body in src/ does not match'
        while True:
            level = noise(body, old)
            cands = sorted((c for c in simpler(body, old) if c not in seen and noise(c, old) < level), key=lambda c: noise(c, old))
            size = 40 if bench.name else 1
            for k in range(0, len(cands), size):
                part = cands[k:k + size]
                seen.update(part)
                good = next((c for c, s in zip(part, bench.batch(part)) if s and s[0] == 0 and bench.whole(c)[0] == 0), None)
                if good is not None:
                    body = good
                    break
            else:
                return row, body, None
    except Exception as exc:  # one bad function must not end the batch
        return row, None, '%s: %s' % (type(exc).__name__, str(exc).splitlines()[0][:120])


def cmd_simplify(args):
    verify.enter_sandbox()
    game, base = load_game(args)
    addresses = verify.load_symbols()
    rows = [r for r in results() if r['score'] == 0 and wanted(r, args.names)]
    root = verify.BUILD / 'work' / ('simp%d' % os.getpid())
    try:
        with concurrent.futures.ProcessPoolExecutor(args.workers) as pool:
            for fut in concurrent.futures.as_completed([pool.submit(simplify_one, r, args, game, base, addresses, root) for r in rows]):
                r, body, err = fut.result()
                if err:
                    print('skip %08X: %s' % (r['addr'], err), flush=True)
                    continue
                path = wp.REPO / r['file']
                text = path.read_text()
                _, o, c = diff_func.function_span(text, r['sym'])
                before = text[o + 1:c].strip('\n')
                path.write_text(text[:o] + '{\n' + body + '\n' + text[c:])
                print('%08X noise %d -> %d%s' % (r['addr'], noise(before, r['old']), noise(body, r['old']),
                                                 '  (left: __typeof__)' if '__typeof__' in body else ''), flush=True)
    finally:
        shutil.rmtree(root, ignore_errors=True)


def cmd_apply(args):
    if not args.names and not args.all:
        raise SystemExit('apply: name the functions, or pass --all to write every stored result of every search into src/')
    n = 0
    for r in results():
        if r['score'] >= r['first_score'] or args.matches and r['score'] or not wanted(r, args.names):
            continue
        path = wp.REPO / r['file']
        text = path.read_text()
        try:
            _, o, c = diff_func.function_span(text, r['sym'])
        except verify.VerifyError as exc:
            print('skip %08X: %s' % (r['addr'], exc))
            continue
        if text[o + 1:c].strip('\n') != r['old']:
            print('skip %08X: the body in src/ changed since the search' % r['addr'])
            continue
        path.write_text(text[:o] + '{\n' + r['body'] + '\n' + text[c:])
        n += 1
        print('applied %08X (%d -> %d) %s' % (r['addr'], r['first'], r['best'], r['file']))
    print('%d applied' % n)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('run', help='search')
    p.add_argument('--min-diffs', type=int, default=1)
    p.add_argument('--max-diffs', type=int, default=10, help='only functions at most N instructions from the game, lined up (default 10)')
    p.add_argument('--file', default='', help='only files whose path contains this text')
    p.add_argument('--only', nargs='+', help='function names or addresses')
    p.add_argument('--seconds', type=int, default=60, help='stop the whole run after this time (default 60)')
    p.add_argument('--groups', action='store_true',
                   help='instead of random rewrites, every group of statements in do/while(0) and every move, best first')
    p.add_argument('--orders', action='store_true',
                   help='only the order of the statements, in long runs of stores such as constructors')
    p.add_argument('--loops', action='store_true',
                   help='the same with loops: ones that never repeat at every place, and each loop in its other forms (with --groups, both)')
    p.add_argument('--resume', action='store_true',
                   help='start from the body in src/ and from the best one stored for it')
    p.add_argument('--fresh', action='store_true', help='only the functions with no stored search of the body they have now')
    p.add_argument('--patience', type=int, default=10 ** 6, metavar='S',
                   help='random search and --orders: leave a function after S seconds without a better body, so that --per-func can be long')
    p.add_argument('--per-func', type=int, default=20, help='seconds per function (default 20)')
    p.add_argument('-w', '--workers', type=int, default=max(2, (os.cpu_count() or 4) * 5 // 8))
    p.add_argument('--batch', type=int, default=40, help='candidates per compilation (default 40; methods always go one by one)')
    p.add_argument('--seed', default='1')
    p.add_argument('--compilers', default=str(wp.COMPILERS))
    p.add_argument('--slus', default=str(wp.SLUS))
    sub.add_parser('report', help='what the searches improved')
    sub.add_parser('refresh', help='write the names that src/ has now into the stored results, after a rename')
    p = sub.add_parser('apply', help='write improved bodies into src/')
    p.add_argument('--matches', action='store_true', help='only exact matches')
    p.add_argument('--all', action='store_true', help='every stored result, old searches included (needed when no name is given)')
    p.add_argument('names', nargs='*')
    p = sub.add_parser('simplify', help='clean the exact matches that apply wrote into src/')
    p.add_argument('names', nargs='*')
    p.add_argument('-w', '--workers', type=int, default=6)
    p.add_argument('--compilers', default=str(wp.COMPILERS))
    p.add_argument('--slus', default=str(wp.SLUS))
    args = ap.parse_args()
    {'run': cmd_run, 'simplify': cmd_simplify, 'report': cmd_report, 'refresh': cmd_refresh, 'apply': cmd_apply}[args.cmd](args)


if __name__ == '__main__':
    main()
