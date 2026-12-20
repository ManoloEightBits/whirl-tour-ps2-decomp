#!/usr/bin/env python3
"""Remove the `#ifdef NON_MATCHING` wrapper from a function that now matches.

  unwrap_nonmatching.py FILE.cpp ADDR|NAME [ADDR|NAME...]

For each address (hex, as in the `// 0x<ADDR>` note line under the `#ifdef`) it deletes the `#ifdef NON_MATCHING`,
the note comments and the `#endif` that surround the function and keeps the definition. A NAME (the function's
identifier, `func_00228B58` or `Class::Method`) finds the block whose definition has that name, for notes that do not
give the address; a block that defines more than one function is left alone. Run `check_all.py --no-rebuild`
afterwards. It is the inverse of `wrap_nonmatching.py`.
"""
import re
import sys
from pathlib import Path

# A function definition: a line at column 0 with the name and "(", not ending in ";" (a prototype).
DEFINITION = re.compile(r'^(?=[A-Za-z_])[^;\n]*?\b((?:\w+::)?~?\w+)\s*\([^;\n]*$', re.M)


def main():
    if len(sys.argv) < 3:
        print(__doc__)
        return 2
    path = Path(sys.argv[1])
    text = path.read_text()
    status = 0
    for addr in sys.argv[2:]:
        by_name = not re.fullmatch(r'(0x)?[0-9a-fA-F]{1,8}', addr)
        a = addr if by_name else addr.lower().replace('0x', '').rjust(8, '0')
        # require the note to belong to this block: the address must appear before the matching #endif
        found = None
        for mm in re.finditer(r'#ifdef NON_MATCHING\n(.*?)#endif\n', text, re.S):
            if by_name:
                defs = DEFINITION.findall(mm.group(1))
                if a in defs:
                    if len(defs) > 1:
                        print('unwrap_nonmatching: the block of %s defines %d functions; split it first'
                              % (a, len(defs)), file=sys.stderr)
                        break
                    found = mm
                    break
            elif re.search(r'0x%s\b' % a, mm.group(1), re.I):
                found = mm
                break
        if not found:
            print('unwrap_nonmatching: no NON_MATCHING block for %s%s in %s'
                  % ('' if by_name else '0x', a, path), file=sys.stderr)
            status = 1
            continue
        inner = found.group(1)
        lines = inner.split('\n')
        while lines and lines[0].startswith('//'):
            lines.pop(0)
        text = text[:found.start()] + '\n'.join(lines) + text[found.end():]
        print('unwrapped %s%s' % ('' if by_name else '0x', a))
    path.write_text(text)
    return status


if __name__ == '__main__':
    sys.exit(main())
