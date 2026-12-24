#!/usr/bin/env python3
"""Prints, one per line, the bodies of matched functions that only have an address name.

For a naming sweep: read the bodies, write `ADDR Name` lines for the ones whose code says what they
do, and pass them through rename_by_addr.py and rename_syms.py. The text is shortened to be read:
`fXXXXXX` is func_00XXXXXX, `mXX` is mFieldXX and `p[0x10]` is a field access through a cast.
Functions under NON_MATCHING are left out. Our own sources are read, never the game.

  list_unnamed.py [--range A B] [--max-lines 30] [--width 330] [--count]
"""
import argparse
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
NAME = r"((?:\w+::)?(?:func_00|Method)([0-9A-F]{6}))"
FUNC = re.compile(
    r"^(?!extern|typedef|struct|class|return|#|/)[A-Za-z_][^;{}()=]*?" + NAME
    + r"\([^;{}]*\)\s*(?:const)?\s*\n\{.*?^\}"
    r"|^(?!extern)[A-Za-z_][^;{}()=\n]*?" + NAME + r"\([^;{}\n]*\)\s*(?:const)?\s*\{[^\n]*\}$",
    re.M | re.S)
CAST = re.compile(r"\*\((?:int|f32|[us](?:8|16|32)|(?:char|void) \*{1,2}) \*\)"
                  r"\((\w+) \+ (0x[0-9A-F]+|\d+)\)")
SPACING = ((" = ", "="), (" + ", "+"), (" * ", "*"), (", ", ","), ("; }", ";}"), ("{ ", "{"))


def shorten(body):
    body = re.sub(r"\s*\n\s*", " ", body)
    body = CAST.sub(r"\1[\2]", body)
    body = re.sub(r"\bfunc_00([0-9A-F]{6})", r"f\1", body)
    body = re.sub(r"\bmField", "m", body)
    for old, new in SPACING:
        body = body.replace(old, new)
    return body


def unnamed(lo, hi):
    for path in sorted([*(ROOT / "src").rglob("*.cpp"), *(ROOT / "src").rglob("*.c")]):
        text = path.read_text()
        parked = [m.span() for m in re.finditer(r"#ifdef NON_MATCHING.*?#endif", text, re.S)]
        for m in FUNC.finditer(text):
            addr = int(m[2] or m[4], 16)
            if lo <= addr < hi and not any(a <= m.start() < b for a, b in parked):
                yield addr, m[0]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawTextHelpFormatter)
    ap.add_argument("--range", nargs=2, metavar=("A", "B"), default=("0", "FFFFFFFF"))
    ap.add_argument("--max-lines", type=int, default=30, help="skip longer bodies")
    ap.add_argument("--width", type=int, default=330, help="cut each line here")
    ap.add_argument("--count", action="store_true", help="only print how many there are")
    args = ap.parse_args()
    found = sorted(unnamed(*(int(x, 16) for x in args.range)))
    if args.count:
        print(len(found))
        return
    for _, body in found:
        if body.count("\n") <= args.max_lines:
            print(shorten(body)[:args.width])


if __name__ == "__main__":
    main()
