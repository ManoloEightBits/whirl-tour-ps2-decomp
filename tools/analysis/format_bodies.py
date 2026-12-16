#!/usr/bin/env python3
"""Lay out function bodies that were left on one line, one statement per line.

Usage:
  format_bodies.py [FILE.cpp ...] [--all] [--check]

`diff_func.py --bodies - --apply` writes the winning candidate as it was given, usually all on one line.
This rewrites such lines (column 0, inside a function body, several statements) with the repository's
layout: Allman braces, four spaces, one statement per line, unbraced `if`/`else`/`while`/`for` bodies on
the next line. It only moves white space, so the compiled code does not change.

Without files it takes the modified ones under src/. By default only lines added since HEAD are touched;
--all takes every such line of the files. --check only lists them.
"""
import argparse
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
TOKEN = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|//.*|[(){};]|\s+|[^"\'(){};\s/]+|/')
HEAD = re.compile(r'(?:else\s+)?(?:if|while|for|switch)\b')


def statements(text):
    """Split a body into `{`, `}`, control heads (`if (...)`, `else`, `do`) and statements ending in `;`."""
    out, cur, depth, initializer = [], '', 0, 0

    def flush():
        nonlocal cur
        if cur.strip():
            out.append(re.sub(r'\s+', ' ', cur.strip()) if '"' not in cur else cur.strip())
        cur = ''

    for tok in TOKEN.findall(text):
        if tok == '{' and not depth and (initializer or cur.rstrip().endswith('=')):
            initializer += 1
            cur += tok
        elif tok == '}' and initializer:
            initializer -= 1
            cur += tok
        elif tok in '{}' and not depth:
            flush()
            out.append(tok)
        elif tok == ';' and not depth and not initializer:
            cur += tok
            flush()
        else:
            depth += (tok == '(') - (tok == ')')
            cur += tok
            word = cur.strip()
            if tok == ')' and not depth and HEAD.match(word):
                flush()
            elif word in ('else', 'do') and tok.strip():
                flush()
    flush()
    return out


def layout(text, level=1):
    """Lines of a body, or None if the text is not understood."""
    items, lines, pos = statements(text), [], 0

    def put(level, s):
        lines.append('    ' * level + s)

    def block(level):
        nonlocal pos
        while pos < len(items) and items[pos] != '}':
            statement(level)

    def statement(level):
        nonlocal pos
        item = items[pos]
        pos += 1
        if item == '{':
            put(level, '{')
            block(level + 1)
            if pos >= len(items):
                raise ValueError('unbalanced braces')
            pos += 1
            put(level, '}')
        elif item == 'do':
            put(level, 'do')
            nested(level)
            put(level, items[pos] + items[pos + 1])  # `while (...)` and its `;`
            pos += 2
        elif item == 'else' and pos < len(items) and items[pos].startswith('if'):
            items[pos] = 'else ' + items[pos]
            statement(level)
        elif item == 'else' or HEAD.match(item):
            put(level, item)
            nested(level)
        elif re.match(r'(case\b.*|default\s*):', item):
            label, rest = re.match(r'((?:case\b[^:]*|default\s*):)\s*(.*)', item).groups()
            put(level - 1, label)
            if rest:
                items.insert(pos, rest)
        else:
            put(level, item)

    def nested(level):
        statement(level if items[pos] == '{' else level + 1)

    try:
        block(level)
    except (IndexError, ValueError):
        return None
    if pos != len(items):
        return None
    squeeze = lambda s: re.sub(r'\s+', '', s)
    return lines if squeeze(''.join(lines)) == squeeze(text) else None


def added_lines(path):
    diff = subprocess.run(['git', 'diff', '-U0', 'HEAD', '--', str(path)], cwd=ROOT, capture_output=True, text=True).stdout
    return {l[1:] for l in diff.splitlines() if l.startswith('+') and not l.startswith('+++')}


def one_line_body(lines, i):
    """Line i is a whole body: column 0, several statements, right after the function's `{`."""
    line = lines[i]
    return (line[:1] not in ('', ' ', '\t', '#', '/', '}', '{') and len(re.findall(r';', line)) > 1
            and i and lines[i - 1].rstrip() in ('{',) and i + 1 < len(lines) and lines[i + 1].startswith('}'))


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('files', nargs='*', type=Path)
    ap.add_argument('--all', action='store_true', help='every one-line body, not only those added since HEAD')
    ap.add_argument('--check', action='store_true', help='list them without writing')
    args = ap.parse_args()
    files = args.files or [ROOT / f for f in subprocess.run(
        ['git', 'diff', '--name-only', 'HEAD', '--', 'src'], cwd=ROOT, capture_output=True, text=True).stdout.split()]
    total = 0
    for path in files:
        lines = path.read_text().split('\n')
        wanted = None if args.all else added_lines(path.resolve())
        out, done = [], 0
        for i, line in enumerate(lines):
            new = layout(line) if one_line_body(lines, i) and (wanted is None or line in wanted) else None
            if new is None:
                if one_line_body(lines, i) and (wanted is None or line in wanted):
                    print('%s:%d: not understood, left as it is' % (path.name, i + 1))
                out.append(line)
                continue
            done += 1
            if args.check:
                print('%s:%d: %s...' % (path.name, i + 1, line[:70]))
            out.extend(new)
        if done and not args.check:
            path.write_text('\n'.join(out))
        total += done
        if done:
            print('%s: %d bodies' % (path.name, done))
    print('%d one-line bodies%s' % (total, '' if args.check else ' laid out'))


if __name__ == '__main__':
    sys.exit(main())
