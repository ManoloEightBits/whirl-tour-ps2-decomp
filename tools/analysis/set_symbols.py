#!/usr/bin/env python3
"""Give functions that became methods their real mangled symbol in config/symbols.txt.

Usage: set_symbols.py [--keep-old] < SPEC

SPEC lines: `ADDR NEWSYMBOL [OLDSYMBOL ...]` (hex address, blank lines and `#` comments ignored). On the
line(s) of config/symbols.txt with that address, the old address-named symbols (`func_<ADDR>__F...`,
`<Name><ADDR>__...`; or the ones listed) are replaced by NEWSYMBOL. With `--keep-old` the old names stay as
alias lines (a callee that is still declared with the old mangled name needs one, or rebuild.py keeps its
caller as assembly). A NEWSYMBOL that is already there is not added twice. Nothing else in the file changes;
`check_all.py` sorts it. Reads no game data.
"""
import re
import sys
from pathlib import Path

SYMBOLS = Path(__file__).resolve().parents[2] / 'config' / 'symbols.txt'


def main():
    keep = '--keep-old' in sys.argv[1:]
    spec = {}
    for line in sys.stdin:
        line = line.split('#')[0].split()
        if len(line) >= 2:
            spec[int(line[0], 16)] = (line[1], set(line[2:]))
    out, done = [], set()
    for text in SYMBOLS.read_text().splitlines():
        parts = text.split()
        if len(parts) == 2 and parts[0].startswith('0x') and int(parts[0], 16) in spec:
            addr = int(parts[0], 16)
            new, olds = spec[addr]
            if parts[1] == new:
                done.add(addr)
                out.append(text)
                continue
            old_style = parts[1] in olds or (not olds and re.search(r'[0-9A-F]{6,8}', parts[1]) and
                                             re.match(r'(func_|[A-Za-z_]+\d|[A-Za-z_]+_Slot\d+_)', parts[1]))
            if old_style:
                if addr not in done:
                    out.append('0x%08X %s' % (addr, new))
                    done.add(addr)
                if keep:
                    out.append(text)
                continue
        out.append(text)
    for addr, (new, olds) in spec.items():
        if addr not in done:
            print('no old symbol replaced at 0x%08X; adding %s' % (addr, new), file=sys.stderr)
            out.append('0x%08X %s' % (addr, new))
    SYMBOLS.write_text('\n'.join(out) + '\n')


if __name__ == '__main__':
    main()
