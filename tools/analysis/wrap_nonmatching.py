#!/usr/bin/env python3
"""Put one function under `#ifdef NON_MATCHING` with a note line above it.

Usage: wrap_nonmatching.py FILE.cpp NAME "NON_MATCHING n/m: what differs and what was tried"

NAME is the source name of a function defined at column 0 (`func_00141420`, `Class::Method`). The last
definition with that name in the file is wrapped as

    // <note>
    #ifdef NON_MATCHING
    <definition>
    #endif

The tool exists so that a function that did not match after the time-boxed variant batches leaves the tree
passing `check_all.py` with the reason written next to it (see AGENTS.md, loop step 4).
"""
import re
import sys


def main():
    if len(sys.argv) != 4:
        sys.exit(__doc__)
    path, name, note = sys.argv[1:]
    text = open(path).read()
    found = None
    for m in re.finditer(r'^[^\s/#}][^\n;]*\b' + re.escape(name) + r'\(.*\)[^;\n]*\n\{\n', text, flags=re.M):
        found = m
    if not found:
        sys.exit('wrap_nonmatching: %s not found in %s' % (name, path))
    start = found.start()
    end = text.index('\n}\n', start) + 3
    body = text[start:end]
    text = text[:start] + '// ' + note + '\n#ifdef NON_MATCHING\n' + body + '#endif\n' + text[end:]
    open(path, 'w').write(text)


if __name__ == '__main__':
    main()
