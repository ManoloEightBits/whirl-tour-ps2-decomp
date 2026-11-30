#!/usr/bin/env python3
"""Rename functions everywhere they are mentioned: source, comments, symbols and docs.

Usage:
  rename_funcs.py [--dry] [--force] [--skip FILE ...] <<'PAIRS'
  func_0022B258  bad_exception_ctor
  func_0022E408  abort
  PAIRS

Each line is `OLD NEW` (base names, without the `__F...` mangling suffix). Every occurrence of OLD that is
not part of a longer identifier is replaced by NEW, so `func_0022B258`, `func_0022B258__FPPv` and
`func_0022B258+0x18` all follow. The mangled suffix of a free function only depends on its parameter types,
so config/symbols.txt stays valid. The tool edits src/, include/, config/*.txt and docs/*.md, except the
files named with --skip (the owner's TODO.md, README.md and generated docs such as docs/MAP.md are never
touched; mention the new names there by hand). It refuses a NEW that is already an identifier in the
tree, and reports OLD names it did not find in config/symbols.txt. Lines starting with # are ignored.
Run `python3 tools/check_all.py --no-rebuild` afterwards.
"""
import argparse
import re
import sys
from pathlib import Path

from whirl_paths import REPO  # noqa: E402

SKIP = {'docs/MAP.md', 'docs/MATCHING.md'}
ROOTS = ['src', 'include', 'config', 'docs']
EXTS = {'.cpp', '.h', '.txt', '.md', '.py', '.inc'}


def files(skip):
    for root in ROOTS:
        for p in sorted((REPO / root).rglob('*')):
            if p.is_file() and p.suffix in EXTS and str(p.relative_to(REPO)) not in skip:
                yield p


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--force', action='store_true', help='rename even if NEW is already used (a comment or a library name)')
    ap.add_argument('--dry', action='store_true', help='report only')
    ap.add_argument('--skip', nargs='*', default=[], help='more files (relative to the repository) to leave alone')
    args = ap.parse_args()
    skip = SKIP | set(args.skip)
    pairs = []
    for line in sys.stdin:
        line = line.strip()
        if line and not line.startswith('#'):
            old, new = line.split()
            pairs.append((old, new))
    texts = {p: p.read_text() for p in files(skip)}
    alltext = '\n'.join(texts.values())
    bad = 0
    for old, new in pairs:
        if not args.force and re.search(r'(?<![A-Za-z0-9_])%s(?![A-Za-z0-9])' % re.escape(new), alltext):
            print('refused: %s already used as an identifier' % new)
            bad += 1
        if not re.search(r'(?m)^0x[0-9A-Fa-f]+ %s(__\w+)?$' % re.escape(old), texts[REPO / 'config/symbols.txt']):
            print('note: %s is not in config/symbols.txt' % old)
    if bad:
        return 1
    changed = {}
    for old, new in pairs:
        rx = re.compile(r'(?<![A-Za-z0-9_])%s(?![A-Za-z0-9])' % re.escape(old))
        n = 0
        for p, t in texts.items():
            t2, k = rx.subn(new, t)
            if k:
                texts[p] = t2
                changed[p] = True
                n += k
        print('%-22s -> %-28s %d mentions' % (old, new, n))
    if not args.dry:
        for p in changed:
            p.write_text(texts[p])
    return 0


if __name__ == '__main__':
    sys.exit(main())
