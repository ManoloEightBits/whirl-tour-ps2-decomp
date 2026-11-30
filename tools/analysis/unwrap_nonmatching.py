#!/usr/bin/env python3
"""Remove the `#ifdef NON_MATCHING` wrapper from a function that now matches.

  unwrap_nonmatching.py FILE.cpp ADDR [ADDR...]

For each address (hex, as in the `// 0x<ADDR>` note line under the `#ifdef`) it deletes the `#ifdef NON_MATCHING`,
the note comments and the `#endif` that surround the function and keeps the definition. Run
`check_all.py --no-rebuild` afterwards. It is the inverse of `wrap_nonmatching.py`.
"""
import re
import sys
from pathlib import Path


def main():
    if len(sys.argv) < 3:
        print(__doc__)
        return 2
    path = Path(sys.argv[1])
    text = path.read_text()
    status = 0
    for addr in sys.argv[2:]:
        a = addr.lower().replace('0x', '').rjust(8, '0')
        # require the note to belong to this block: the address must appear before the matching #endif
        found = None
        for mm in re.finditer(r'#ifdef NON_MATCHING\n(.*?)#endif\n', text, re.S):
            if re.search(r'0x%s\b' % a, mm.group(1), re.I):
                found = mm
                break
        if not found:
            print('unwrap_nonmatching: no NON_MATCHING block for 0x%s in %s' % (a, path), file=sys.stderr)
            status = 1
            continue
        inner = found.group(1)
        lines = inner.split('\n')
        while lines and lines[0].startswith('//'):
            lines.pop(0)
        text = text[:found.start()] + '\n'.join(lines) + text[found.end():]
        print('unwrapped 0x%s' % a)
    path.write_text(text)
    return status


if __name__ == '__main__':
    sys.exit(main())
