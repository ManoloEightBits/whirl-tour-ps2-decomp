#!/usr/bin/env python3
"""Rename address-named functions that are virtual slots of an RTTI class, from the game's vtables.

Usage: name_slots.py [--apply]

A function that appears in the vtable of a class the executable names (RTTI) is, by that evidence, a
virtual method of it. For every matched function whose name is only an address (`func_<ADDR>` or
`Method<ADDR>`) this lists, or with --apply writes, the name `<Class>_Slot<k>_<ADDR>`: the class of the
vtable that holds it (the class the others derive from, else the lowest vtable), the slot number there, and the address kept as the repository's
convention asks. A function shared by several vtables (an empty virtual, a base class's default) takes the most general
class and the others are named in the listing. The new name replaces the old one in src/,
config/symbols.txt, docs/ and the top-level notes; mangled symbols only change in their name part, so
`func_001D2030__FPPv` becomes `IVP_Range_Manager_Slot3_1D2030__FPPv`. Run `check_all.py` after it.
Needs the analysis venv. It reads the game at run time and stores none of it.
"""
import argparse
import re
import sys
from pathlib import Path

import whirl_paths
from whirl_paths import REPO, SLUS

import extract_rtti as e  # noqa: E402
import gen_rtti_chains as chains  # noqa: E402

def readable(cls):
    """A template instance's mangled name (t9IVP_U_Set1Z8IVP_Core) as IVP_U_Set_IVP_Core."""
    m = re.fullmatch(r't(\d+)(.*)', cls)
    if m:
        n = int(m.group(1))
        rest = m.group(2)
        arg = re.fullmatch(r'1Z(\d+)(.*)', rest[n:])
        if arg and len(arg.group(2)) >= int(arg.group(1)):
            return '%s_%s' % (rest[:n], arg.group(2)[:int(arg.group(1))])
    return cls


GENERIC = re.compile(r'^(func_[0-9A-F]{8}|Method[0-9A-F]{6,8})$')
TEXT_FILES = ['src', 'include', 'docs', 'config', 'tools']
TOP_FILES = ['README.md', 'TODO.md', 'AGENTS.md']


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()
    d = Path(SLUS).read_bytes()
    text = d[e.TEXT_OFFSET:e.TEXT_OFFSET + e.TEXT_SIZE]
    ro = d[e.RODATA_OFFSET:e.RODATA_OFFSET + e.RODATA_SIZE]
    tfs = e.find_tf_functions(text, e.find_rtti_strings(ro))
    slots = {}
    for v in sorted(e.find_vtables(ro, tfs), key=lambda v: v['vtable_addr']):
        for s in v['slots']:
            slots.setdefault(s['func'], []).append((v['class_name'], s['slot']))
    bases, _, _ = chains.hierarchy(text, ro, tfs)

    def ancestors(c, seen=None):
        seen = set() if seen is None else seen
        for b, _ in bases.get(c, []):
            if b not in seen:
                seen.add(b)
                ancestors(b, seen)
        return seen

    def pick(options):
        """The most general class that holds the slot: the one the others derive from, else the first."""
        for cls, slot in options:
            if all(cls == o or cls in ancestors(o) for o, _ in options):
                return cls, slot
        return options[0]

    matched = set()
    listing = REPO / 'build' / 'matched.txt'
    if not listing.is_file():
        raise SystemExit('name_slots: run verify.py (a full run) first: build/matched.txt is missing')
    for line in listing.read_text().splitlines():
        if line.strip():
            matched.add(int(line.split()[0], 16))
    renames = {}
    for line in (REPO / 'config' / 'symbols.txt').read_text().splitlines():
        if not line.startswith('0x'):
            continue
        addr_text, symbol = line.split()[:2]
        addr = int(addr_text, 16)
        base = symbol.split('__')[0]
        if addr in matched and addr in slots and GENERIC.match(base) and base not in renames:
            cls, slot = pick(slots[addr])
            cls = readable(cls)
            if re.fullmatch(r'[A-Za-z]\w*', cls):
                renames[base] = '%s_Slot%d_%08X' % (cls, slot, addr) if base.startswith('func_') \
                    else '%s_Slot%d_%X' % (cls, slot, addr)
                others = ', '.join('%s:%d' % c for c in slots[addr] if c != (cls, slot))
                print('%-24s -> %s%s' % (base, renames[base], ('   (also ' + others + ')') if others else ''))
    print('%d functions' % len(renames))
    if not args.apply or not renames:
        return 0
    # `\b` would not match before the `__` of a mangled name, since `_` is a word character.
    pattern = re.compile(r'(?<![A-Za-z0-9_])(%s)(?![A-Za-z0-9])' % '|'.join(map(re.escape, sorted(renames, key=len, reverse=True))))
    paths = [p for top in TEXT_FILES for p in (REPO / top).rglob('*') if p.is_file()]
    paths += [REPO / f for f in TOP_FILES]
    paths = [p for p in paths if p != Path(__file__).resolve()]
    changed = 0
    for path in paths:
        try:
            original = path.read_text()
        except (UnicodeDecodeError, OSError):
            continue
        new = pattern.sub(lambda m: renames[m.group(1)], original)
        if new != original:
            path.write_text(new)
            changed += 1
    print('rewrote %d files' % changed)
    return 0


if __name__ == '__main__':
    sys.exit(main())
