#!/usr/bin/env python3
"""List names in the repository that have no evidence in the game binary (docs/STANDARDS.md, strict rule).

Usage: name_provenance.py [--all] [--sdk]

Names come from the binary (RTTI, strings, keyword tables), from what the code does, or from an address or
offset; never from memory of a third-party library's source. The physics engine is the risk: its class and
method names are only in the binary where RTTI keeps them. This tool reads the binary at run time and prints:

  class   a type named IVP_* that is neither an RTTI class name of the binary (`<len>Name`) nor such a name
          followed by our own suffix (`IVP_Real_Object_Stub`, `IVP_Time_Event_Block`)
  method  a lowercase_with_underscores method (the library's style; ours are CamelCase or address based) of a
          mangled symbol in config/symbols.txt or declared in a class in src/, that is not a string of the binary
  ident   any other lowercase_with_underscores identifier of src/ and include/ outside the runtime blocks that
          is not a string of the binary (fields, inline helpers); m2c temporaries (`v0_2`) are skipped

--sdk also lists `sce*` names of the Sony libraries that are not strings of the binary (their source is the
public SDK documentation, a separate decision). --all prints every file of a name instead of the first three.
Exit status 1 when a class or method is listed; `ident` lines are for review (most are our own locals).
"""
import argparse
import glob
import re
import sys
from pathlib import Path

import whirl_paths as wp

ROOT = wp.REPO
RUNTIME_START = 0x00228F30
TEMP = re.compile(r'^(?:[vastfk]\d{1,2}|tv\d+|sp\w*|block|loop|after|new|var|temp|arg|ret|phi|jtbl)_\w+$')
SNAKE = re.compile(r'\b([a-z][a-z0-9]*(?:_[a-z0-9]+)+)\b')
# Names of the C library, the C++ runtime and the compiler that the runtime blocks and the headers use.
PUBLIC = {'va_list', 'va_start', 'va_end', 'va_arg', 'size_t', 'type_info', 'cpu_count', 'ftoi_in', 'ftoi_out',
          'ftoi_word', 'itof_in', 'itof_out'}


def rtti_names(data):
    names = set()
    # overlapping, so that the argument of a template (`t9IVP_U_Set1Z8IVP_Core`) is found too
    # (the length must not be the tail of a longer number: `17IVP_Event_Manager` is not `7IVP_Eve`)
    for m in re.finditer(rb'(?<![0-9])(?=(\d{1,2})([A-Za-z_][A-Za-z0-9_]+))', data):
        n = int(m.group(1))
        if len(m.group(2)) >= n:
            names.add(m.group(2)[:n].decode())
    return names


def class_ok(name, rtti):
    if name in rtti:
        return True
    return any(name.startswith(r + '_') for r in rtti if r.startswith('IVP_'))


def strip_comments(text):
    return re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\])*"', '', text, flags=re.S)


def source_files():
    out = []
    for pat in ('src/**/*.cpp', 'src/**/*.c', 'src/**/*.h', 'include/**/*.h'):
        out += glob.glob(str(ROOT / pat), recursive=True)
    return sorted(out)


def is_runtime(path):
    m = re.search(r'Block_([0-9A-F]{8})\.c(?:pp)?$', path)
    return bool(m) and int(m.group(1), 16) >= RUNTIME_START


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--all', action='store_true')
    ap.add_argument('--sdk', action='store_true')
    args = ap.parse_args()

    data = Path(wp.SLUS).read_bytes()
    rtti = rtti_names(data)
    syms = []
    for line in (ROOT / 'config/symbols.txt').read_text().splitlines():
        parts = line.split()
        if len(parts) >= 2 and not line.startswith('#'):
            syms.append(parts[1])
    files = {f: strip_comments(Path(f).read_text(errors='replace')) for f in source_files()}

    found = {}  # (kind, name) -> [files]

    def add(kind, name, where):
        found.setdefault((kind, name), [])
        if where not in found[(kind, name)]:
            found[(kind, name)].append(where)

    # classes: declarations in the source and length-prefixed names in the symbols
    for f, text in files.items():
        rel = str(Path(f).relative_to(ROOT))
        for m in re.finditer(r'\b(?:struct|class|union)\s+(IVP_\w+)', text):
            if not class_ok(m.group(1), rtti):
                add('class', m.group(1), rel)
    for s in syms:
        for m in re.finditer(r'(\d+)(IVP_)', s):
            n = int(m.group(1))
            name = s[m.start(2):m.start(2) + n]
            if len(name) == n and re.fullmatch(r'IVP_\w+', name) and not class_ok(name, rtti):
                add('class', name, 'config/symbols.txt')

    # methods of mangled symbols, then everything else in the source
    for s in syms:
        m = re.match(r'([a-z][a-z0-9]*(?:_[a-z0-9]+)+)__(?:\d|t\d|Q)', s)
        if m and not m.group(1).startswith(('func_', 'data_')) and m.group(1).encode() not in data:
            add('method', m.group(1), 'config/symbols.txt')
    methods = {name for kind, name in found if kind == 'method'}
    for f, text in files.items():
        rel = str(Path(f).relative_to(ROOT))
        runtime = is_runtime(f)
        for m in SNAKE.finditer(text):
            w = m.group(1)
            if (w in PUBLIC or TEMP.match(w) or w.startswith(('func_', 'data_', 'field_', 'unk', 'pad_'))
                    or w.encode() in data):
                continue
            if w in methods:
                add('method', w, rel)
            elif not runtime:
                add('ident', w, rel)

    if args.sdk:
        allt = ' '.join(files.values()) + ' ' + ' '.join(syms)
        for w in sorted(set(re.findall(r'\b(_?sce[A-Z][A-Za-z0-9]*?)(?:__\w*)?\b', allt))):
            if w.encode() not in data:
                add('sdk', w, '')

    order = {'class': 0, 'method': 1, 'ident': 2, 'sdk': 3}
    counts = {}
    for (kind, name), where in sorted(found.items(), key=lambda kv: (order[kv[0][0]], kv[0][1])):
        counts[kind] = counts.get(kind, 0) + 1
        shown = where if args.all else where[:3]
        more = '' if args.all or len(where) <= 3 else ' (+%d)' % (len(where) - 3)
        print('%-6s %-40s %s%s' % (kind, name, ' '.join(shown), more))
    print('summary: ' + ', '.join('%s %d' % (k, counts.get(k, 0)) for k in ('class', 'method', 'ident', 'sdk')))
    return 1 if any(counts.get(k) for k in ('class', 'method')) else 0


if __name__ == '__main__':
    sys.exit(main())
