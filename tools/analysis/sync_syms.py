#!/usr/bin/env python3
"""Register the symbols of functions that changed their mangled name (free function -> method).

Usage: sync_syms.py [--dry] [--spec]

With `--spec`, `ADDR SYMBOL` lines on stdin name symbols whose address is not in their name (an override
of a virtual function has the same name in every class: `Slot<k>` cannot carry an address; destructors
`_$_<len>Class`; vtables `_vt$<len>Class`); they are added like the others and replace a stale symbol at
the same address when there is one.

Run it after rewriting `func_<ADDR>(Obj *p, ...)` as `Class::Name<ADDR>(...)` (or after renaming a method or
class by hand). It compiles `src/` (through verify.py, quietly), reads the objects, and for each function
the code now defines whose name ends in a hex address (the convention `add_funcs.py` uses) and that
config/symbols.txt lacks:

- if symbols.txt has, at that address, a function symbol that no object defines or references any more
  (the old mangled name), the old line is replaced by the new symbol, so the file stays one line per
  function and a merge only touches the lines of the functions that moved;
- otherwise the symbol is added.

Symbols the objects only declare (callees, `data_<ADDR>`) are added too, as in `add_funcs.py`. Nothing
else is removed. Run `check_all.py --no-rebuild` afterwards; an old name that another file still declares
stays in symbols.txt (it is referenced), which is the alias a callee needs.
"""
import argparse
import re
import sys

import whirl_paths  # noqa: F401  (puts tools/ on sys.path)

import verify  # noqa: E402
import add_funcs  # noqa: E402

ADDRESS = add_funcs.ADDRESS


def address_of(name):
    m = ADDRESS.search(name.split('__')[0] if '__' in name and not name.startswith('__') else name)
    return int(m.group(1), 16) if m else None


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--dry', action='store_true')
    ap.add_argument('--spec', action='store_true', help='read ADDR SYMBOL lines from stdin')
    args = ap.parse_args()
    add_funcs.run_verify([], ['-q'])
    explicit = {}
    if args.spec:
        for line in sys.stdin.read().splitlines():
            parts = line.split('#')[0].split()
            if len(parts) == 2:
                explicit[parts[1]] = int(parts[0], 16)
    known = verify.load_symbols()
    defined, referenced = {}, set()
    for path in sorted(p for d in ('game', 'rtti') for p in (verify.BUILD / d).glob('**/*.o')):
        if 'scratch' in path.parts or 'vtables' in path.parts:
            continue
        try:
            symbols = verify.Elf32(path).symbols()
        except Exception:
            continue
        for name, _, _, kind, shndx in symbols:
            if not name:
                continue
            if shndx == 0:
                referenced.add(name)
            elif kind == verify.STT_FUNC:
                defined[name] = path
    new = {}
    for name in sorted(set(defined) | referenced):
        if name in known or name.startswith(('.', '__gnu', '$')) or name.endswith('.'):
            continue
        a = address_of(name)
        if a is not None and (name in defined or name in referenced):
            new[name] = a
    for name, a in explicit.items():
        if name not in known:
            new[name] = a
    in_use = set(defined) | referenced
    by_addr = {}
    for name, a in known.items():
        by_addr.setdefault(a, []).append(name)
    replace = {}
    for name, a in new.items():
        if name not in defined and name not in explicit:
            continue
        stale = [o for o in by_addr.get(a, []) if o not in in_use and '__' in o and not o.startswith('__')]
        if stale:
            replace[stale[0]] = name
            by_addr[a].remove(stale[0])
    for old, name in replace.items():
        print('rename  0x%08X %s -> %s' % (new[name], old, name))
    for name, a in new.items():
        if name not in replace.values():
            print('add     0x%08X %s' % (a, name))
    if args.dry:
        return 0
    if replace:
        text = verify.SYMBOLS.read_text()
        for old, name in replace.items():
            text = re.sub(r'(?m)^(0x[0-9A-Fa-f]+\s+)%s$' % re.escape(old), r'\g<1>' + name, text)
        verify.SYMBOLS.write_text(text)
    rest = {n: a for n, a in new.items() if n not in replace.values()}
    if rest:
        verify.add_symbols(rest)
    else:
        verify.sort_symbols()
    return 0


if __name__ == '__main__':
    sys.exit(main())
