#!/usr/bin/env python3
"""Make `void` functions that end in a call return the call's value: `void f() { g(3); }` -> `int f() { return g(3); }`.

Usage:
  return_call.py FILE NAME [NAME ...]

Why: at -fno-exceptions the runtime's compiler (ee-gcc2.9-991111-01) turns a call at the end of a `void`
function into `j`, but keeps `jal` + `ld $ra` when the value is returned. So a wrapper of the runtime with
a `jal` returns something (`realloc`, `signal`, `atof`), see docs/MATCHING.md.

For each NAME (as it appears at its definition) in FILE it changes the return type, puts `return` before the
last statement, which must be a call, and changes the prototypes of NAME and of the called function from
`void` to `int`. A called function that FILE defines as `void` is reported and left alone. It only edits
the text: check the result with diff_func.py or verify.py.
"""
import re
import sys

import whirl_paths  # noqa: F401
from edit_funcs import find_func

LAST_CALL = re.compile(r'(?:^|(?<=[{};])|(?<=\n))([ \t]*)((\w+)\([^;{}]*\);\s*\}[ \t]*\n?)\Z')


def prototype(name):
    return re.compile(r'(?m)^((?:extern )?(?:"C" )?)void (%s\([^;{}]*\)(?: __attribute__[^;]*)?;)' % re.escape(name))


def convert(src, name, path):
    a, b = find_func(src, name, path)
    text = src[a:b]
    head = re.match(r'((?:extern "C" )?)void (?=%s\()' % re.escape(name), text)
    last = LAST_CALL.search(text)
    if not head or not last:
        return src, '%s: not a void function that ends in a call' % name
    callee = last.group(3)
    if re.search(r'(?m)^(?:extern "C" )?void %s\([^;{]*\)\s*\{' % re.escape(callee), src):
        return src, '%s: %s is defined as void in this file' % (name, callee)
    text = text[:last.start(2)] + 'return ' + last.group(2)
    text = head.group(1) + 'int ' + text[head.end():]
    src = src[:a] + text + src[b:]
    for n in (name, callee):
        src = prototype(n).sub(r'\1int \2', src)
    return src, None


def main():
    if len(sys.argv) < 3 or sys.argv[1].startswith('-'):
        raise SystemExit(__doc__)
    path = sys.argv[1]
    src = open(path, encoding='utf-8').read()
    bad = 0
    for name in sys.argv[2:]:
        src, problem = convert(src, name, path)
        if problem:
            bad += 1
            print(problem)
    open(path, 'w', encoding='utf-8').write(src)
    print('%s: %d of %d functions now return their call' % (path, len(sys.argv) - 2 - bad, len(sys.argv) - 2))
    return bool(bad)


if __name__ == '__main__':
    sys.exit(main())
