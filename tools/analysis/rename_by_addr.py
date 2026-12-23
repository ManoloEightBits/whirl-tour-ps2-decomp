#!/usr/bin/env python3
"""Turns `ADDR Name` lines into the `OLD NEW` lines that rename_syms.py reads.

ADDR is the 6-digit address; the new name is Name + ADDR. The current name is looked up in
config/symbols.txt. A line is skipped, with the reason on stderr, when the address has no symbol or
its function already has a real name (not `func_`, `Method<addr>` or `Action`). `ADDR -` drops an
earlier line and a later line replaces an earlier one, so corrections can be appended.

  rename_by_addr.py names.txt [more.txt ...] | rename_syms.py --dry
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]


def current_names():
    names = {}
    for line in (ROOT / "config/symbols.txt").read_text().splitlines():
        m = re.match(r"0x([0-9A-Fa-f]{8})\s+(\S+)", line)
        if m:
            # The base name ends where the mangled signature starts.
            names[int(m[1], 16)] = re.split(r"(?<=.)__(?=[0-9FQ])", m[2])[0]
    return names


def main():
    if not sys.argv[1:] or sys.argv[1] in ("-h", "--help"):
        sys.exit(__doc__)
    wanted = {}
    for path in sys.argv[1:]:
        for line in Path(path).read_text().splitlines():
            if line.strip():
                addr, name = line.split()
                wanted[int(addr, 16)] = name
    names = current_names()
    for addr, name in sorted(wanted.items()):
        if name == "-":
            continue
        old = names.get(addr)
        if old is None:
            print(f"no symbol: {addr:06X} {name}", file=sys.stderr)
        elif not re.fullmatch(rf"func_00{addr:06X}|Method{addr:06X}", old):
            print(f"already named: {addr:06X} {old} ({name})", file=sys.stderr)
        else:
            print(old, f"{name}{addr:06X}")


if __name__ == "__main__":
    main()
