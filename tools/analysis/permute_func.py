#!/usr/bin/env python3
"""Set up and run decomp-permuter on one function, with the game's compiler and the game's bytes.

Usage:
  permute_func.py prepare NAME ADDR [--source FILE.c] [--size N] [--compiler game|runtime|DIR]
  permute_func.py run NAME [permuter options, e.g. -j 4 --stop-on-zero]
  permute_func.py compile in.c -o out.o [--compiler ...] ; permute_func.py link out.o --addr A   (compile.sh runs both)

decomp-permuter is not part of this repository (its code is not ours): clone
https://github.com/simonlindholm/decomp-permuter next to the repository as `../whirl-tour-work/decomp-permuter`
(or set WHIRL_PERMUTER) and install `pynacl toml Levenshtein pycparser` in a venv at
`../whirl-tour-work/permuter-venv`. Work directories go to `../whirl-tour-work/permuter/<NAME>/`.

prepare  creates the directory the permuter expects: `base.c` (your C version of the function: a plain
         function with the object as its first parameter, no includes and no C++ features, since the
         permuter parses C; the compiler gets it as C++, so `struct S *p` is fine), `target.o` (the game's
         bytes at ADDR, assembled as they are; --size defaults to the function's size in the
         function list), `compile.sh` (runs `compile` below) and `settings.toml` (R5900 objdump).
run      starts the permuter. A candidate that scores 0 is written to `<dir>/output-0-*/source.c`; rewrite
         it as readable C++ for src/ (the permuter's output is a hint, not code to commit as is).
compile  builds a C file as verify.py builds src/ (with the compiler of the function's address: ee-gcc2.9-991111-01 in
         the runtime region 0x00228F30..0x00256267, -107 elsewhere; `prepare` writes it into compile.sh, and
         --compiler game|runtime|<directory> overrides it) (cpp -Iinclude -Isrc, then cc1plus and the assembler
         with the flags that go with it) and copies the object to the output path.

Both objects are linked at the function's address (`ld -Ttext=ADDR`, every symbol the object refers to
defined from config/symbols.txt), so calls, `lui`/`addiu` pairs of globals and jumps compare as the game's
resolved bytes. Declare the callees and variables in base.c with the signatures of their symbols
(`void func_00183018(int, int, int, int, int);`, `extern int data_0025DC60;`). Strings and float constants
live in `.rodata`, which is not compared: a function that loads them can only be permuted up to those loads.
"""
import argparse
import os
import shutil
import subprocess
import sys
from pathlib import Path

from whirl_paths import REPO, SLUS, COMPILERS, WORK  # noqa: E402

import verify  # noqa: E402

PERMUTER = Path(os.environ.get('WHIRL_PERMUTER', WORK / 'decomp-permuter'))
VENV_PY = WORK / 'permuter-venv' / 'bin' / 'python3'
DIRS = WORK / 'permuter'
SETTINGS = '''compiler_type = "gcc"
objdump_command = "mips-linux-gnu-objdump -drz -m mips:5900"
'''


def link_at(obj, out, addr):
    """Link `obj` at `addr` with the game's symbol addresses, so relocations become the bytes the game has."""
    import re
    symbols = verify.load_symbols()
    undefined = [n for n, _, _, _, shndx in verify.Elf32(obj).symbols() if shndx == 0 and n]
    defs = ['--defsym=%s=0x%X' % (n, symbols[n]) for n in undefined if n in symbols]
    for n in undefined:
        if n not in symbols:
            print('permute_func: %s has no address in config/symbols.txt; its relocation stays unresolved' % n, file=sys.stderr)
    defs.append('--unresolved-symbols=ignore-all')
    # SN's assembler writes a symbol table GNU ld rejects, and a .mdebug section that makes it run out of
    # memory; objcopy rewrites the first and drops the second.
    fixed = Path(str(out) + '.fixed.o')
    subprocess.run(['mips-linux-gnu-objcopy', '-R', '.mdebug', '-R', '.reginfo', str(obj), str(fixed)], check=True)
    r = subprocess.run(['mips-linux-gnu-ld', '-EL', '--no-check-sections', '-Ttext=0x%X' % addr, '-e', '0', *defs,
                        '-o', str(out), str(fixed)], capture_output=True, text=True)
    fixed.unlink(missing_ok=True)
    if r.returncode:
        raise SystemExit('ld failed:\n' + r.stderr[:800])


def compile_c(source, out, compiler=None, addr=None):
    """Compile `source` (a C file anywhere) to the object `out`, like verify.py does for src/."""
    scratch = verify.BUILD / 'scratch'
    scratch.mkdir(parents=True, exist_ok=True)
    stem = 'permute_%d' % os.getpid()
    src, ii, asm, obj = (scratch / (stem + e) for e in ('.cpp', '.ii', '.s', '.o'))
    shutil.copyfile(source, src)
    name = verify.pick_compiler(compiler)
    tool_dir = Path(COMPILERS).resolve() / name / verify.tool_dir_for(name)  # the 991111-01 runtime build is native
    cflags = verify.cflags_for_compiler(name) if addr is None else verify.cflags_for_addr(addr)
    r = lambda p: p.relative_to(verify.ROOT).as_posix()
    verify.enter_sandbox()
    verify.run_tool(tool_dir, 'cpp.exe', verify.CPPFLAGS + [r(src), r(ii)])
    verify.run_tool(tool_dir, 'cc1plus.exe', cflags + [r(ii), '-o', r(asm)])
    verify.assemble(COMPILERS, asm, obj, compiler=name)
    shutil.copyfile(obj, out)
    for p in (src, ii, asm, obj, asm.with_name(asm.stem + '.as.s')):
        p.unlink(missing_ok=True)


def function_size(addr):
    import inspect_tu as itu  # needs the analysis venv (rabbitizer)
    _, text, _ = itu.load_binary()
    starts = itu.parse_func_boundaries(text)
    i = starts.index(addr)
    end = starts[i + 1] if i + 1 < len(starts) else addr + 4
    return end - addr


def prepare(args):
    addr = int(args.addr, 0)
    size = args.size or function_size(addr)
    d = DIRS / args.name
    d.mkdir(parents=True, exist_ok=True)
    slus = verify.Elf32(SLUS)
    _, text = slus.section('.text')
    data = slus.contents(text)[addr - text['addr']:addr - text['addr'] + size]
    words = ['    .word 0x%08X' % int.from_bytes(data[i:i + 4], 'little') for i in range(0, size, 4)]
    (d / 'target.s').write_text('.set noreorder\n.set noat\n.text\n.globl %s\n%s:\n%s\n' % (args.name, args.name, '\n'.join(words)))
    subprocess.run(['mips-linux-gnu-as', '-EL', '-march=r5900', '-mabi=eabi', '-o', str(d / 'target.raw.o'), str(d / 'target.s')], check=True)
    link_at(d / 'target.raw.o', d / 'target.o', addr)
    if args.source:
        shutil.copyfile(args.source, d / 'base.c')
    compiler = verify.pick_compiler(args.compiler, addr)
    (d / 'compile.sh').write_text('#!/bin/bash\n# usage: compile.sh input.c -o output.o. verify.py\'s sandbox limits memory, which GNU ld cannot live\n# with, so the link is a second process. Compiler: %s\nset -e\n%s %s compile --compiler %s --flags-of 0x%X "$@"\nexec %s %s link "$3" --addr 0x%X\n' % (compiler, sys.executable, Path(__file__).resolve(), compiler, addr, sys.executable, Path(__file__).resolve(), addr))
    (d / 'compile.sh').chmod(0o755)
    (d / 'settings.toml').write_text(SETTINGS)
    print('prepared %s (%d bytes at 0x%08X)%s' % (d, size, addr, '' if args.source else '; put your C in base.c'))
    return 0


def run(args):
    d = DIRS / args.name
    return subprocess.call([str(VENV_PY), str(PERMUTER / 'permuter.py'), str(d)] + args.rest)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('prepare')
    p.add_argument('name')
    p.add_argument('addr')
    p.add_argument('--source')
    p.add_argument('--size', type=int)
    p.add_argument('--compiler', help='game (-107), runtime (991111-01) or a directory; default: from ADDR')
    p = sub.add_parser('run')
    p.add_argument('name')
    p.add_argument('rest', nargs=argparse.REMAINDER)
    p = sub.add_parser('link')
    p.add_argument('obj')
    p.add_argument('--addr', type=lambda x: int(x, 0), required=True)
    p = sub.add_parser('compile')
    p.add_argument('source')
    p.add_argument('-o', required=True)
    p.add_argument('--compiler', help='game (-107), runtime (991111-01) or a directory; default -107')
    p.add_argument('--flags-of', type=lambda x: int(x, 0), metavar='ADDR', help='use the cc1plus flags of the code at this address')
    args = ap.parse_args()
    if args.cmd == 'compile':
        compile_c(args.source, args.o, args.compiler, args.flags_of)
        return 0
    if args.cmd == 'link':
        tmp = Path(args.obj + '.raw')
        shutil.copyfile(args.obj, tmp)
        link_at(tmp, Path(args.obj), args.addr)
        tmp.unlink()
        return 0
    return prepare(args) if args.cmd == 'prepare' else run(args)


if __name__ == '__main__':
    sys.exit(main())
