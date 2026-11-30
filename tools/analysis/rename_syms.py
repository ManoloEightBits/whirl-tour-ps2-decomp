#!/usr/bin/env python3
"""Rename functions, methods, classes and fields everywhere they appear (source, config, docs).

Usage:
  rename_syms.py [--dry] [--fold] [--allow GLOB ...] [--skip-docs] <<'MAP'
  OLD NEW            one rename per line (`#` starts a comment)
  MAP

OLD must be a whole identifier (it is not matched inside a longer one, but it is matched inside a
mangled symbol: `func_001255C8__Fv` follows `func_001255C8` with `_`). For a class, the length prefix of
the mangled names in config/symbols.txt and config/vtables.txt is rewritten (`10UnkObj1272A0` ->
`<len>NewName`; the match is `<len>OLD` not preceded by a digit, in any file, also where OLD alone does not appear). The files searched are src/, include/, config/ and docs/ (without TODO.md, README.md,
docs/MAP.md, docs/MATCHING.md, which are edited by hand). With --allow, a rename whose OLD appears in a
file outside the globs (relative to the repository) is skipped as a whole and listed, so a sweep of one
address range never edits another range's files. With --fold a NEW that already exists is accepted:
the lines are then a class fold (two address-named classes that are one object get one name; the structs
of different files are separate partial views of it, as before). Prints one line per rename: files touched, hits.
"""
import re
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
SKIP = {'TODO.md', 'README.md', 'docs/MAP.md', 'docs/MATCHING.md'}


def glob_match(rel, pattern):
    """Shell-style match where `*` and `?` stay inside one path component."""
    rx = re.escape(pattern).replace(r'\*', '[^/]*').replace(r'\?', '[^/]').replace(r'\[', '[').replace(r'\]', ']').replace(r'\-', '-')
    return re.fullmatch(rx, rel) is not None


def files():
    for top in ('src', 'include', 'config', 'docs'):
        for p in sorted((REPO / top).rglob('*')):
            rel = str(p.relative_to(REPO))
            if p.is_file() and rel not in SKIP and p.suffix in ('.cpp', '.h', '.txt', '.md', '.py', '.json'):
                yield rel, p


def main():
    dry = '--dry' in sys.argv
    skip_docs = '--skip-docs' in sys.argv
    fold = '--fold' in sys.argv
    allow = [sys.argv[i + 1] for i, a in enumerate(sys.argv) if a == '--allow']
    pairs = []
    for line in sys.stdin.read().splitlines():
        line = line.split('#')[0].strip()
        if line:
            old, new = line.split()
            pairs.append((old, new))
    texts = {rel: p.read_text() for rel, p in files() if not (skip_docs and rel.startswith('docs/'))}
    for old, new in pairs:
        pat = re.compile(r'(?<![A-Za-z0-9_])' + re.escape(old) + r'(?![A-Za-z0-9])')
        mang = re.compile(r'(?<![0-9])%d%s' % (len(old), re.escape(old)))  # the length prefix makes it exact
        hits = {rel: len(pat.findall(t)) + len(mang.findall(t)) for rel, t in texts.items() if pat.search(t) or mang.search(t)}
        if not hits:
            print('MISSING %s' % old)
            continue
        if not fold and any(new == m.group(0) for t in texts.values() for m in re.finditer(r'(?<![A-Za-z0-9_])' + re.escape(new) + r'(?![A-Za-z0-9_])', t)):
            print('EXISTS  %s -> %s' % (old, new))
            continue
        outside = [r for r in hits if allow and not any(glob_match(r, g) for g in allow)]
        if outside:
            print('SKIP    %s (needs %s)' % (old, ', '.join(outside)))
            continue
        for rel in hits:
            t = texts[rel]
            t = mang.sub('%d%s' % (len(new), new), t)
            texts[rel] = pat.sub(new, t)
        print('ok      %s -> %s (%s)' % (old, new, ', '.join('%s:%d' % h for h in hits.items())))
    if not dry:
        for rel, t in texts.items():
            if (REPO / rel).read_text() != t:
                (REPO / rel).write_text(t)


if __name__ == '__main__':
    main()
