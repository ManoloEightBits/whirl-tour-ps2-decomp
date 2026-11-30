#!/usr/bin/env python3
"""Rename address-named functions, methods and struct fields across src/, config/ and docs/.

Usage: rename_spec.py [--dry] [--allow A B ...] < SPEC

SPEC lines (blank lines and text after ` # ` are ignored):

    func  OLD NEW                 a free function or global: every token OLD in src/, config/ and docs/
                                  (the mangled symbol `OLD__Fi` in config/symbols.txt included)
    method CLASS OLD NEW          a method: `CLASS::OLD`, the declaration inside `struct CLASS {...}`, the
                                  mangled `OLD__<len>CLASS` symbol; other uses of `OLD(` are only listed
    field CLASS OLD NEW           a struct member declared in the files named by the last `files` line:
                                  every token OLD in those files (refused when a second struct of those
                                  files also has a member OLD, unless the file list is narrower)
    files PATH [PATH ...]         the source files the following `field` lines apply to
    member CLASS OLD NEW FILE     like field for one file where other structs share the member name: only the
                                  body of `struct CLASS` and the bodies of `CLASS::method` definitions change
    classname OLD NEW             like func, for a class or struct name (`OLD` and `<len>OLD` in symbols)

Names that carry evidence replace address names (see docs/STANDARDS.md). The tool never edits TODO.md,
README.md, docs/MAP.md or docs/MATCHING.md (it lists their mentions so they can be updated by their owner),
and refuses a NEW that already exists as a token. Run `check_all.py --no-rebuild` afterwards.
Stdlib only; it reads no game data.
"""
import argparse
import re
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
SKIP = {'TODO.md', 'README.md', 'docs/MAP.md', 'docs/MATCHING.md'}
ROOTS = ['src', 'config', 'docs', 'tools']


def tokens_re(name):
    return re.compile(r'(?<![A-Za-z0-9_])' + re.escape(name) + r'(?![A-Za-z0-9])')


def all_files():
    out = []
    for r in ROOTS:
        for p in (REPO / r).rglob('*'):
            if p.is_file() and p.suffix in ('.cpp', '.h', '.txt', '.md', '.py') and '__pycache__' not in p.parts:
                rel = p.relative_to(REPO).as_posix()
                if rel not in SKIP and rel != 'tools/analysis/rename_syms.py':
                    out.append(p)
    return out


def struct_body(text, cls):
    """(start, end) of the braces of `struct|class CLS ... {`, or None."""
    m = re.search(r'\b(?:struct|class)\s+' + re.escape(cls) + r'\b[^;{]*\{', text)
    if not m:
        return None
    depth, i = 1, m.end()
    while i < len(text) and depth:
        depth += {'{': 1, '}': -1}.get(text[i], 0)
        i += 1
    return m.end(), i


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dry', action='store_true')
    ap.add_argument('--allow', nargs='*', default=[], help='NEW names that may already exist')
    a = ap.parse_args()
    files = {p: p.read_text() for p in all_files()}
    orig = dict(files)
    scope = []
    problems = []
    olds = set()

    def existing(new):
        r = tokens_re(new)
        return any(r.search(t) for t in files.values())

    for line in sys.stdin.read().splitlines():
        line = line.split(' # ')[0].strip()
        if not line:
            continue
        w = line.split()
        kind = w[0]
        if kind in ('func', 'classname'):
            olds.add(w[1])
        elif kind in ('method', 'field'):
            olds.add(w[2])
        if kind == 'files':
            scope = [REPO / x for x in w[1:]]
            continue
        if kind in ('func', 'classname'):
            old, new = w[1], w[2]
            if new not in a.allow and existing(new):
                problems.append('%s exists already: %s' % (new, line)); continue
            r = tokens_re(old)
            n = 0
            for p, t in files.items():
                t2, k = r.subn(new, t)
                if k:
                    files[p] = t2; n += k
            if kind == 'classname':   # mangled `<len>OLD` -> `<len'>NEW`
                # the token pass above skips `12UnkObj1BAB90` (a digit before the name), so rewrite the
                # length-prefixed form of the OLD name directly (class as member, `FP12Name` argument, ...)
                for p, t in files.items():
                    t2 = re.sub(r'(?<![0-9])%d%s' % (len(old), re.escape(old)), '%d%s' % (len(new), new), t)
                    files[p] = t2
            if not n:
                problems.append('no token %s' % old)
        elif kind == 'method':
            cls, old, new = w[1], w[2], w[3]
            if new not in a.allow and existing(new):
                problems.append('%s exists already: %s' % (new, line)); continue
            n = 0
            for p, t in files.items():
                if p.suffix == '.txt':
                    t2, k = re.subn(r'(?<![A-Za-z0-9_])%s__(?=%d%s)' % (re.escape(old), len(cls), re.escape(cls)), new + '__', t)
                else:
                    t2, k = re.subn(r'\b%s::%s\b' % (re.escape(cls), re.escape(old)), '%s::%s' % (cls, new), t)
                    b = struct_body(t2, cls)
                    if b:
                        body, k2 = tokens_re(old).subn(new, t2[b[0]:b[1]])
                        t2 = t2[:b[0]] + body + t2[b[1]:]
                        k += k2
                if k:
                    files[p] = t2; n += k
            if not n:
                problems.append('no method %s::%s' % (cls, old))
            # call sites: a name that ends in a hex address (`Method1975D0`) belongs to one class, so
            # `x->OLD(`, `x.OLD(` and a bare `OLD(` inside a method are renamed as well; a generic name
            # (`GetField8`) is only listed, because other classes may have a method of that name
            if re.search(r'[0-9A-F]{5,8}$', old):
                for p, t in files.items():
                    if p.suffix == '.txt':
                        continue
                    t2, k = re.subn(r'(->|\.)%s\(' % re.escape(old), r'\1%s(' % new, t)
                    t2, k3 = re.subn(r'(?<![A-Za-z0-9_:>.])%s\(' % re.escape(old), '%s(' % new, t2)
                    if k + k3:
                        files[p] = t2
            else:
                for p, t in files.items():
                    if p.suffix != '.txt' and re.search(r'(->|\.)%s\(' % re.escape(old), t):
                        problems.append('call sites of %s remain in %s (check them by hand)' % (old, p.relative_to(REPO)))
        elif kind == 'member':
            cls, old, new, fn = w[1], w[2], w[3], REPO / w[4]
            t = files[fn]
            spans = []
            b = struct_body(t, cls)
            if b:
                spans.append(b)
            for m in re.finditer(r'\b%s::\w+\s*\([^)]*\)\s*(?:const)?\s*\n\{' % re.escape(cls), t):
                depth, i = 1, m.end()
                while i < len(t) and depth:
                    depth += {'{': 1, '}': -1}.get(t[i], 0)
                    i += 1
                spans.append((m.end(), i))
            r = tokens_re(old)
            n = 0
            for s, e in sorted(spans, reverse=True):
                body, k = r.subn(new, t[s:e])
                t = t[:s] + body + t[e:]
                n += k
            files[fn] = t
            if not n:
                problems.append('no member ' + line)
        elif kind == 'field':
            cls, old, new = w[1], w[2], w[3]
            if not scope:
                problems.append('field without files: ' + line); continue
            if existing(new) and new not in a.allow and any(tokens_re(new).search(files[p]) for p in scope):
                problems.append('%s exists in scope: %s' % (new, line)); continue
            r = tokens_re(old)
            n = 0
            for p in scope:
                t = files[p]
                owners = 0
                for m in re.finditer(r'\b(?:struct|union)\s+(\w+)[^;{]*\{', t):
                    b = struct_body(t, m.group(1))
                    if b and r.search(t[b[0]:b[1]]):
                        owners += 1
                if owners > 1:
                    problems.append('%s is a member of %d structs in %s' % (old, owners, p.name)); continue
                t2, k = r.subn(new, t)
                files[p] = t2; n += k
            if not n:
                problems.append('no field ' + line)
        else:
            problems.append('bad line: ' + line)

    changed = [p for p in files if files[p] != orig[p]]
    for p in changed:
        print('edit', p.relative_to(REPO))
        if not a.dry:
            p.write_text(files[p])
    # mentions in files the tool never edits
    for rel in sorted(SKIP):
        f = REPO / rel
        for old in sorted(olds):
            if f.exists() and tokens_re(old).search(f.read_text()):
                print('MENTION %s in %s (left for its owner)' % (old, rel))
    for pr in problems:
        print('PROBLEM', pr)
    return 1 if problems else 0


if __name__ == '__main__':
    sys.exit(main())
