#!/usr/bin/env python3
"""Rename one field of one struct, without touching other structs that use the same placeholder name.

Usage:
  rename_fields.py [--dry] <<'MAP'
  FILE STRUCT OLD NEW        one per line, FILE relative to the repository (`#` starts a comment)
  MAP

In FILE, OLD becomes NEW inside the definition of STRUCT, inside every function whose head names
`STRUCT::` or has a `STRUCT *` / `STRUCT &` parameter, and in code that casts to `(STRUCT *)`. Functions
are the text from a column-0 line to the closing column-0 `}`; other structs and functions that merely
share the field name (`mField2C` exists in many) stay as they are. A use through a cast or a different
type is not found: build afterwards (`check_all.py --no-rebuild`) and fix what the compiler reports.
Pair with rename_syms.py for the methods (`Method12F190` -> `AddFlags12F190`). Prints the number of
replacements per line.
"""
import re
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]


def chunks(text):
    """Split into (start, end) character ranges that begin at a column-0 line and end after a column-0 `}` or `};`."""
    out, pos, start = [], 0, None
    for line in text.splitlines(keepends=True):
        if start is None and line and line[0] not in ' \t\n/#}' and not line.startswith('extern'):
            start = pos
        if start is not None and re.match(r'\};?\s*$', line):
            out.append((start, pos + len(line)))
            start = None
        elif start is not None and line.rstrip().endswith(';') and '{' not in text[start:pos + len(line)]:
            start = None  # a prototype or a declaration, not a body
        pos += len(line)
    return out


def main():
    dry = '--dry' in sys.argv
    for line in sys.stdin.read().splitlines():
        line = line.split('#')[0].strip()
        if not line:
            continue
        rel, struct, old, new = line.split()
        path = REPO / rel
        text = path.read_text()
        head_pat = re.compile(r'\b%s\s*(::|\s*[*&])|\(%s\s*\*\)|^struct %s\b|^class %s\b' % ((re.escape(struct),) * 4), re.M)
        field = re.compile(r'(?<![A-Za-z0-9_])%s(?![A-Za-z0-9_])' % re.escape(old))
        pieces, last, total = [], 0, 0
        for a, b in chunks(text):
            body = text[a:b]
            if head_pat.search(body):
                new_body, n = field.subn(new, body)
                total += n
                pieces.append(text[last:a])
                pieces.append(new_body)
                last = b
        pieces.append(text[last:])
        print('%-40s %s.%s -> %s: %d' % (rel, struct, old, new, total))
        if total and not dry:
            path.write_text(''.join(pieces))


if __name__ == '__main__':
    main()
