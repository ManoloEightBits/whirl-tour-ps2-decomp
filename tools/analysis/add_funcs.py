#!/usr/bin/env python3
"""Add new functions to block files, register their symbols and verify them, in one step.

Usage:
  add_funcs.py [--drop-failed] [--drop-declared] [--dry] <<'SPEC'
  === file Block_001B4000.cpp
  <C++ to append to src/game/blocks/Block_001B4000.cpp>
  === file Block_001B8000.cpp
  <C++ for another file>
  SPEC

A `=== file NAME` section names a file in src/game/blocks (a bare name), or a path under src/ (with a
`/`). The text is appended; a file that does not exist is created with the usual includes. Then the tool:

1. compiles every touched file with the game's compiler (through verify.py); on a compile error it puts
   the files back as they were and prints only the error lines, so nothing is left half done;
2. reads the objects and adds to config/symbols.txt each function the new code defines and each function
   or variable it only declares, when the symbol is not there yet. The address of a symbol is the hex
   number its name ends with, which is the repository's naming convention: `PopBack1B64D0__12StrBuf1B64D0`,
   `func_0020AAE8__Fv`, `data_0027C0C0` (6 to 8 hex digits, after the last `_` or letter). A new symbol
   without that suffix is reported and skipped: rename it;
3. runs verify.py on the files again and prints one line per new function: `ok` or `FAIL` with how many
   words differ. Fix the failures with `diff_func.py FILE <mangled> --bodies - --apply`.

--drop-failed removes the definitions that do not match (keeping their symbols), so the tree passes
`check_all.py`. --drop-declared removes from the spec each `extern "C"` declaration that conflicts with one the file
already has, and tries again: the callee then keeps the older prototype, so a call may need a cast. --dry only compiles and lists the symbols it would add, writing nothing.

Only the names that the NEW text introduces are listed and added; symbols that already exist are never
touched. Run it with the analysis venv (tools/analysis/requirements.txt).
"""
import argparse
import os
import re
import subprocess
import sys

import whirl_paths  # noqa: F401  (puts tools/ on sys.path)
from whirl_paths import REPO

import verify  # noqa: E402
import edit_funcs  # noqa: E402

BLOCKS = REPO / 'src' / 'game' / 'blocks'
HEADER = '#include "common/types.h"\n#include "common/libc.h"\n'
ADDRESS = re.compile(r'(?:^|[_A-Za-z])([0-9A-F]{6,8})$')


def parse_spec(text):
    parts = re.split(r'(?m)^=== file (\S+)\n', text)
    if parts[0].strip():
        raise SystemExit('the spec must start with a "=== file NAME" line')
    return [(parts[i], parts[i + 1]) for i in range(1, len(parts), 2)]


def target_path(name):
    return (REPO / 'src' / name) if '/' in name else (BLOCKS / name)


def object_of(path):
    return verify.BUILD / path.relative_to(REPO / 'src').with_suffix('.o')


def run_verify(paths, flags=()):
    env = dict(os.environ)
    env.setdefault('WHIRL_COMPILERS', str(whirl_paths.COMPILERS))
    env.setdefault('WHIRL_SLUS', str(whirl_paths.SLUS))
    env.setdefault('WHIRL_SPLIT', str(whirl_paths.SPLIT))
    p = subprocess.run([sys.executable, str(REPO / 'tools' / 'verify.py'), *flags] + [str(x) for x in paths],
                       cwd=REPO, capture_output=True, text=True, env=env)
    return p.stdout + p.stderr


def compile_errors(out):
    """The lines that say why build failed (empty when it compiled)."""
    if 'cc1plus' not in out and 'error' not in out and 'VerifyError' not in out and 'failed (exit' not in out:
        return []
    return [l for l in out.splitlines() if l.strip() and 'wine:' not in l][:12]


def new_symbols(paths, known):
    """{symbol: address} for what the objects define or reference and symbols.txt lacks; and the rest."""
    found, skipped = {}, []
    for path in paths:
        for name, _, _, kind, shndx in verify.Elf32(object_of(path)).symbols():
            if not name or name in known or name in found or name.startswith(('.', '__gnu', '$')) or name.endswith('.'):
                continue
            if kind not in (0, 1, verify.STT_FUNC):  # NOTYPE (undefined), OBJECT, FUNC
                continue
            m = ADDRESS.search(name.split('__')[0] if '__' in name and not name.startswith('__') else name)
            if not m:
                skipped.append(name)
                continue
            found[name] = int(m.group(1), 16)
    return found, skipped


def drop_conflicts(sections, out):
    """The spec without the extern "C" declarations GCC reports as conflicting, and their names."""
    names = set(re.findall(r'declaration of C function `[^(\']*?(\w+)\(', out))
    dropped = []
    result = []
    for name, text in sections:
        if (target_path(name).name + ':') in out:
            for n in names:
                text, count = re.subn(r'(?m)^extern "C" [^\n{]*\b%s\([^\n]*;\n' % re.escape(n), '', text)
                if count:
                    dropped.append(n)
        result.append((name, text))
    return result, dropped


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--drop-failed', action='store_true', help='remove the new functions that do not match')
    ap.add_argument('--drop-declared', action='store_true', help='remove declarations that conflict with the file')
    ap.add_argument('--dry', action='store_true', help='compile and list; write nothing')
    args = ap.parse_args()
    sections = parse_spec(sys.stdin.read())

    original, paths = {}, []
    for name, _ in sections:
        path = target_path(name)
        original.setdefault(path, path.read_text() if path.exists() else None)
        if path not in paths:
            paths.append(path)

    def append():
        restore()
        for name, text in sections:
            path = target_path(name)
            old = path.read_text() if path.exists() else HEADER
            path.write_text(old.rstrip('\n') + '\n\n' + text.strip('\n') + '\n')

    def restore():
        for path, text in original.items():
            if text is None:
                path.unlink(missing_ok=True)
            else:
                path.write_text(text)

    known = verify.load_symbols()
    append()
    out = run_verify(paths, ['-q'])
    errors = compile_errors(out)
    while errors and args.drop_declared:
        sections, dropped = drop_conflicts(sections, out)
        if not dropped:
            break
        print('add_funcs: declaration dropped, the file has another one: ' + ' '.join(dropped))
        append()
        out = run_verify(paths, ['-q'])
        errors = compile_errors(out)
    if errors:
        restore()
        print('add_funcs: compile error, files restored:\n' + '\n'.join(errors))
        return 1
    new, skipped = new_symbols(paths, known)
    if skipped:
        print('add_funcs: no address in the name, not added (rename them): ' + ' '.join(skipped))
    if args.dry:
        restore()
        print('add_funcs: would add %d symbols:' % len(new))
        for n, a in sorted(new.items(), key=lambda kv: kv[1]):
            print('  0x%08X %s' % (a, n))
        return 0
    if new:
        verify.add_symbols(new)
    out = run_verify(paths, ['-v'])
    fails = {m.group(1): m.group(2) for m in re.finditer(r'(?m)^\s*FAIL (\S+?): (.*)$', out)}
    matched = set(re.findall(r'(?m)^\s*match 0x[0-9A-Fa-f]+\s+\d+ bytes\s+(\S+)', out))
    for n, a in sorted(new.items(), key=lambda kv: kv[1]):
        if n in fails:
            print('FAIL 0x%08X %s: %s' % (a, n, fails[n]))
        elif n in matched:
            print('ok   0x%08X %s' % (a, n))
        else:
            print('--   0x%08X %s (declared only: callee or variable)' % (a, n))
    if args.drop_failed and fails:
        for path in paths:
            src = path.read_text()
            for n in list(fails):
                base = n.split('__')[0]
                names = [base]
                m = re.match(r'^(\w+?)__(\d+)(\w+)', n)  # a method: Name__<len><Class>...
                if m and len(m.group(3)) >= int(m.group(2)):
                    names.insert(0, '%s::%s' % (m.group(3)[:int(m.group(2))], m.group(1)))
                for name in names:
                    try:
                        a, b = edit_funcs.find_func(src, name, path)
                    except SystemExit:
                        continue
                    src = src[:a] + src[b:]
                    break
            path.write_text(src)
        print('add_funcs: dropped %d failing definitions' % len(fails))
        out = run_verify(paths, ['-q'])
    summary = [l for l in out.splitlines() if 'functions match' in l]
    print(summary[-1] if summary else 'add_funcs: done')
    return 1 if fails and not args.drop_failed else 0


if __name__ == '__main__':
    sys.exit(main())
