#!/usr/bin/env python3
"""Build the decompiled sources with the game's compiler and compare them with the game.

Usage: verify.py --compilers <dir> --slus <SLUS_204.89> [-D NAME] [-v] [source.cpp ...]

Every function compiled from src/ must be listed in config/symbols.txt and must be
byte-identical to the game at its listed address. Exit status is 0 only when that holds.

Whirl Tour (SLUS_204.89) was compiled with SN Systems ProDG ee-gcc 2.95.3 build 1.07
at `-O2 -G0 -fno-exceptions -ffast-math` (with C++ RTTI enabled) and assembled with SN's `ps2eeas.exe`
(ProDG 2.0 build without short-loop padding). The libraries of its runtime region came from the SDK
compiler, ee-gcc 2.9-ee-991111-01, without `-ffast-math` and with that compiler's GNU `as`.

Run it in Linux/WSL. The compiler is an old proprietary Windows binary, so it runs under
Wine inside a network namespace with no interfaces; the script re-executes itself under
`unshare -rn` when it finds a network. It uses the standard library only, so nothing
third-party runs next to the compiler.
"""
import argparse
import hashlib
import os
import re
import queue
import shutil
import socket
import struct
import subprocess
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC = ROOT / 'src'
INC = ROOT / 'include'
BUILD = ROOT / 'build'
SYMBOLS = ROOT / 'config' / 'symbols.txt'
PROBES = ROOT / 'config' / 'probes.txt'
TARGET_SHA1 = ROOT / 'pkg' / 'target.sha1'

COMPILER = 'ee-gcc2.95.3-107'
TOOL_DIR = 'lib/gcc-lib/ee/2.95.3'
# SN's early ps2eeas.exe (from ee-gcc2.95.2-273a) inserts the nop after mtc1 without
# over-padding short loops, matching SLUS_204.89's retail assembler behaviour.
# The runtime region (libc and support code, 0x00228F30..0x00256267) was built with another compiler, the
# SDK's: it saves $ra with `sd` where -107 uses `sq`. Source files named Block_<address>.cpp (the file name
# carries its first address; Block_00228F30.cpp holds the runtime part of the first block) whose address
# lies in that region are compiled with it, at RUNTIME_CFLAGS, and assembled with its own GNU `as`.
# 0x0023AB38 shows both: it divides by 10.0 (-ffast-math turns that into a product by 0.1) and loads the
# doubles that do not fit a short `li` from .rodata, as GNU as expands `li.d` (ps2eeas builds them in place).
RUNTIME_COMPILER = 'ee-gcc2.9-991111-01'
# Except the C++ support library (the exception and type_info classes), built with exceptions on: there a
# void function that ends in a call keeps `jal` (without exceptions it becomes `j`), and the unwind label
# after `sd $ra` stops the assembler from moving it into the delay slot of the next `jal`.
# compiler's own unwinder, two functions written in C (Block_00229AF8.c), is built with them on too.
RUNTIME_EH_RANGES = ((0x00229AF8, 0x00229EC0), (0x0022ABF0, 0x0022B348), (0x0022CF58, 0x0022E3A8))
# The retail compiler is a 2.95.3 build without `leasi`, an instruction pattern that SN added in 2.95.2-274 and that only shows in
# `arr[n++]` with a u8 or u16 counter: with it the zero extension (andi) after the load becomes a move. No public 2.95.3 build lacks it, so
# the 16 KB blocks that hold such code are built with 2.95.2-273a, which gives the same code as -107 for everything else in
# them (docs/MATCHING.md, "The retail compiler").
NO_LEASI_COMPILER = 'ee-gcc2.95.2-273a'
NO_LEASI_BLOCKS = (0x00124000, 0x00160000, 0x00180000, 0x001B4000)
RUNTIME_991111_TOOL_DIR = 'lib/gcc-lib/ee/2.9-ee-991111-01'
RUNTIME_RANGE = (0x00228F30, 0x00256268)
ASSEMBLER_COMPILER = 'ee-gcc2.95.2-273a'
ASSEMBLER_TOOL_DIR = 'lib/gcc-lib/ee/2.95.2'
ASSEMBLER = 'ps2eeas.exe'

CPPFLAGS = ['-lang-c++', '-nostdinc', '-Iinclude', '-Isrc']
CFLAGS = ['-quiet', '-O2', '-G0', '-fno-exceptions', '-ffast-math']
RUNTIME_CFLAGS = [f for f in CFLAGS if f != '-ffast-math']
ASFLAGS = ['-G0']
RUNTIME_ASSEMBLER_DIR = 'ee/bin'
RUNTIME_ASSEMBLER = 'as'
RUNTIME_ASFLAGS = ['-G0', '-O2', '-mcpu=5900', '-mabi=eabi', '-EL']  # what its gcc driver passes

BUILD_KEY = (CPPFLAGS + CFLAGS + [ASSEMBLER_COMPILER, ASSEMBLER] + ASFLAGS + ['mtc1-pair-nops', 'sqrt-no-nops', 'compare-label-nops', 'mfc1-nops', 'runtime-slots']
             + [RUNTIME_ASSEMBLER] + RUNTIME_ASFLAGS)
TOOL_TIMEOUT = 120
JOBS = min(8, os.cpu_count() or 1)
INCLUDE = re.compile(r'^\s*#\s*include\s+"([^"]+)"', re.M)

SANDBOX_MARK = 'WHIRL_SANDBOXED'

SHT_SYMTAB, SHT_RELA, SHT_REL = 2, 4, 9
STT_FUNC = 2
R_MIPS_32, R_MIPS_26, R_MIPS_HI16, R_MIPS_LO16 = 2, 4, 5, 6
RELOC_MASK = {R_MIPS_32: 0xFFFFFFFF, R_MIPS_26: 0x03FFFFFF}
RELOC_MASK_DEFAULT = 0x0000FFFF


class VerifyError(Exception):
    """A problem the user has to fix: bad input, failed build, missing file."""


class Elf32:
    """The few parts of a little-endian ELF32 file this script needs."""

    def __init__(self, path):
        self.data = Path(path).read_bytes()
        if self.data[:6] != b'\x7fELF\x01\x01':
            raise VerifyError('%s is not a little-endian ELF32 file' % path)
        shoff, = struct.unpack_from('<I', self.data, 0x20)
        shentsize, shnum, shstrndx = struct.unpack_from('<HHH', self.data, 0x2E)
        fields = ('name', 'type', 'flags', 'addr', 'offset', 'size', 'link', 'info', 'align', 'entsize')
        self.sections = [dict(zip(fields, struct.unpack_from('<10I', self.data, shoff + i * shentsize)))
                         for i in range(shnum)]
        names = self.sections[shstrndx]
        for s in self.sections:
            s['name'] = self._string(names, s['name'])

    def _string(self, table, offset):
        start = table['offset'] + offset
        return self.data[start:self.data.index(b'\0', start)].decode('latin-1')

    def section(self, name):
        for i, s in enumerate(self.sections):
            if s['name'] == name:
                return i, s
        raise VerifyError('no %s section' % name)

    def contents(self, s):
        return self.data[s['offset']:s['offset'] + s['size']]

    def symbols(self):
        """[(name, value, size, type, section index)] in symbol-table order."""
        out = []
        for s in self.sections:
            if s['type'] != SHT_SYMTAB:
                continue
            strings = self.sections[s['link']]
            for off in range(s['offset'], s['offset'] + s['size'], 16):
                name, value, size, info, _, shndx = struct.unpack_from('<IIIBBH', self.data, off)
                out.append((self._string(strings, name), value, size, info & 0xF, shndx))
        return out

    def relocations(self, target_index):
        """{offset: (type, symbol index)} for the section with this index."""
        out = {}
        for s in self.sections:
            if s['type'] not in (SHT_REL, SHT_RELA) or s['info'] != target_index:
                continue
            step = 8 if s['type'] == SHT_REL else 12
            for off in range(s['offset'], s['offset'] + s['size'], step):
                r_offset, r_info = struct.unpack_from('<II', self.data, off)
                out[r_offset] = (r_info & 0xFF, r_info >> 8)
        return out


def enter_sandbox():
    """Make sure there is no network before any proprietary binary runs."""
    interfaces = {name for _, name in socket.if_nameindex()} - {'lo'}
    if not interfaces:
        return
    if os.environ.get(SANDBOX_MARK):
        raise VerifyError('still see network interfaces %s inside the namespace' % sorted(interfaces))
    # bwrap first: where unprivileged user namespaces are restricted (Ubuntu's
    # apparmor_restrict_unprivileged_userns), the distribution's bwrap profile still allows it,
    # while unshare -rn is refused.
    launchers = (['bwrap', '--unshare-net', '--dev-bind', '/', '/', '--chdir', os.getcwd(), '--die-with-parent'],
                 ['unshare', '-rn'])
    for launcher in launchers:
        try:
            usable = subprocess.run(launcher + ['true'], capture_output=True).returncode == 0
        except OSError:
            usable = False
        if usable:
            os.environ[SANDBOX_MARK] = '1'
            os.execvp(launcher[0], launcher + [sys.executable, *sys.argv])
    raise VerifyError('cannot run without network: neither bwrap (package bubblewrap) nor unshare -rn works here')


def check_target(slus):
    want = TARGET_SHA1.read_text().split()[0]
    got = hashlib.sha1(Path(slus).read_bytes()).hexdigest()
    if got != want:
        raise VerifyError('%s has SHA-1 %s, expected %s: wrong build of the game' % (slus, got, want))


def load_symbols():
    """config/symbols.txt -> {mangled symbol: address}."""
    out = {}
    for n, line in enumerate(SYMBOLS.read_text().splitlines(), 1):
        if n > 2 and line.lstrip().startswith('#'):
            # Section headers like "# Foo (src/Foo.cpp)" went stale when the file was sorted by address
            # and made coverage.py attribute every symbol to the wrong source file.
            raise VerifyError('%s:%d: comments only belong in the first two lines; the file is sorted by '
                              'address (tools/verify.py sorts it), so a section header would not stay above its symbols' % (SYMBOLS.name, n))
        parts = line.split('#')[0].split()
        if not parts:
            continue
        if len(parts) != 2:
            raise VerifyError('%s:%d: expected "<address> <symbol>"' % (SYMBOLS.name, n))
        address, symbol = int(parts[0], 16), parts[1]
        if symbol in out:
            raise VerifyError('%s:%d: %s is listed twice' % (SYMBOLS.name, n, symbol))
        out[symbol] = address
    return out


def sort_symbols(entries=None):
    """Rewrite config/symbols.txt sorted by address (and by name inside one address), adding the optional
    {symbol: address} entries that are not there yet. Pasted lines in any place, stray comments and blank
    lines are normalised; duplicates are left for load_symbols() to report. Returns the lines added or moved."""
    lines = SYMBOLS.read_text().splitlines()
    head = [l for l in lines[:2] if l.startswith('#')]
    rows = [(int(l.split()[0], 16), l.split()[1]) for l in lines if len(l.split('#')[0].split()) == 2]
    have = {n for _, n in rows}
    rows += [(a, n) for n, a in (entries or {}).items() if n not in have]
    text = '\n'.join(head + ['0x%08X %s' % r for r in sorted(rows)]) + '\n'
    changed = text != SYMBOLS.read_text()
    if changed:
        SYMBOLS.write_text(text)
    return changed


def add_symbols(entries):
    """Insert {symbol: address} into config/symbols.txt, which stays sorted by address."""
    return sort_symbols(entries)


def load_probes():
    """config/probes.txt and config/probes_chains.txt -> compiler-emitted helper names that verify.py ignores."""
    out = set()
    for path in (PROBES, PROBES.with_name('probes_chains.txt')):
        if path.is_file():
            out |= {l.split('#')[0].strip() for l in path.read_text().splitlines() if l.split('#')[0].strip()}
    return out


def resolve_assembler(compilers_dir, compiler=COMPILER):
    """(directory, program, flags) of the assembler that goes with a compiler: the SDK's GNU as for the
    runtime's, SN's ps2eeas for the others."""
    if compiler == RUNTIME_COMPILER:
        return Path(compilers_dir).resolve() / compiler / RUNTIME_ASSEMBLER_DIR, RUNTIME_ASSEMBLER, RUNTIME_ASFLAGS
    asm_dir = Path(compilers_dir).resolve() / ASSEMBLER_COMPILER / ASSEMBLER_TOOL_DIR
    return asm_dir, ASSEMBLER, ASFLAGS


def tool_command(tool_dir, exe, args):
    """(command, environment) that runs a compiler program: through Wine if `exe` is a Windows file, directly
    if the directory has a native program with that name (without `.exe`)."""
    exe_path = tool_dir / exe
    native = tool_dir / exe.removesuffix('.exe')
    if native.is_file() and not (exe.endswith('.exe') and exe_path.is_file()):
        return [str(native), *args], dict(os.environ, LC_ALL='C')
    env = dict(os.environ, WINEPREFIX=str(Path.home() / '.wine-ps2'), WINEDEBUG='-all', WINEARCH='win32')
    return ['wine', str(exe_path), *args], env


def run_tool(tool_dir, exe, args, cwd=ROOT):
    cmd, env = tool_command(tool_dir, exe, args)
    try:
        p = subprocess.run(cmd, cwd=cwd, env=env, capture_output=True, text=True,
                           errors='replace', timeout=TOOL_TIMEOUT)
    except subprocess.TimeoutExpired:
        raise VerifyError('%s timed out after %d s' % (exe, TOOL_TIMEOUT))
    if p.returncode != 0 or 'error' in p.stderr.lower():
        raise VerifyError('%s failed (exit %d):\n%s' % (exe, p.returncode, p.stderr.strip()))
    if p.stderr.strip():
        print(p.stderr.strip())


def compiler_for_addr(addr):
    """Compiler directory for code at this address of the game."""
    if RUNTIME_RANGE[0] <= addr < RUNTIME_RANGE[1]:
        return RUNTIME_COMPILER
    return NO_LEASI_COMPILER if addr & ~0x3FFF in NO_LEASI_BLOCKS else COMPILER


def tool_dir_for(compiler_name):
    """The folder of cc1plus.exe in a compiler directory: its version is in the name (ee-gcc2.95.2-273a)."""
    if compiler_name == RUNTIME_COMPILER:
        return RUNTIME_991111_TOOL_DIR
    version = re.match(r'ee-gcc(\d+\.\d+\.\d+)-', compiler_name)
    return 'lib/gcc-lib/ee/' + version.group(1) if version else TOOL_DIR


def cflags_for_addr(addr):
    """cc1plus flags for code at this address of the game."""
    if any(lo <= addr < hi for lo, hi in RUNTIME_EH_RANGES):
        return [f for f in RUNTIME_CFLAGS if f != '-fno-exceptions']
    return cflags_for_compiler(compiler_for_addr(addr))


def cflags_for_compiler(compiler):
    """cc1plus flags that go with a compiler directory, when no address says more."""
    if compiler == RUNTIME_COMPILER:
        return RUNTIME_CFLAGS
    return CFLAGS + ['-frtti'] if compiler.startswith('ee-gcc2.95.2') else CFLAGS  # off by default before 2.95.3


def source_files():
    """Every source file of the repository. The .c files hold code that needs the C compiler (its unwinding builtins
    do not exist in C++)."""
    return sorted([*SRC.rglob('*.cpp'), *SRC.rglob('*.c')])


def front_end(source):
    """The compiler proper for a source file: cc1 for C, cc1plus for C++."""
    return 'cc1.exe' if Path(source).suffix == '.c' else 'cc1plus.exe'


def cppflags_for(source):
    return [f for f in CPPFLAGS if f != '-lang-c++'] if Path(source).suffix == '.c' else CPPFLAGS


def block_addr(source):
    """Address in the name of a Block_<address>.cpp file, or of a copy file_variants.py makes of one, else None."""
    m = re.fullmatch(r'Block_([0-9A-Fa-f]{8})(?:_variant_\d+)?', Path(source).stem)
    return int(m.group(1), 16) if m else None


def block_start(addr):
    """Address in the name of the Block_<address>.cpp file where a function at `addr` goes: its 16 KB block,
    except for the runtime part of block 0x228000 and the ranges with flags of their own."""
    for lo, hi in RUNTIME_EH_RANGES:
        if lo <= addr < hi:
            return lo
    blk = addr & ~0x3FFF
    return RUNTIME_RANGE[0] if blk < RUNTIME_RANGE[0] <= addr else blk


def cflags_for(source):
    addr = block_addr(source)
    flags = CFLAGS if addr is None else cflags_for_addr(addr)
    if Path(source).suffix == '.c' and '-fno-exceptions' not in flags:
        return flags + ['-fexceptions']  # off by default in C
    return flags


def compiler_for(source):
    """Name of the compiler directory that builds this source file."""
    addr = block_addr(source)
    return COMPILER if addr is None else compiler_for_addr(addr)


def main_checkout():
    """Root of the repository's main checkout. In a git worktree `.git` is a file naming
    <main>/.git/worktrees/<name>; in the main checkout it is ROOT itself."""
    dot_git = ROOT / '.git'
    if dot_git.is_file():
        text = dot_git.read_text().strip()
        if text.startswith('gitdir:'):
            gitdir = Path(text[len('gitdir:'):].strip())
            if gitdir.parent.name == 'worktrees':
                return gitdir.parent.parent.parent
    return ROOT


def work_dir():
    """The folder outside the repository that holds the game files, compilers and sweep results:
    `whirl-tour-work` next to the repository, else (in a git worktree, whose parent folder is not the
    repository's) next to the main checkout."""
    for base in (ROOT, main_checkout()):
        if (base.parent / 'whirl-tour-work').is_dir():
            return base.parent / 'whirl-tour-work'
    return ROOT.parent / 'whirl-tour-work'


def sweep_dir():
    """Where m2c_sweep.py keeps its drafts and results: WHIRL_SWEEP, else <work_dir()>/sweep."""
    return Path(os.environ.get('WHIRL_SWEEP') or work_dir() / 'sweep')


def compiler_name(spec):
    """Compiler directory for a user's choice: `game` or `114`, `runtime` or `991111`, or a full directory name."""
    names = {'game': COMPILER, '107': COMPILER, '114': 'ee-gcc2.95.3-114', 'runtime': RUNTIME_COMPILER, '991111': RUNTIME_COMPILER}
    if spec in names:
        return names[spec]
    if spec.startswith('ee-gcc'):
        return spec
    raise VerifyError('unknown compiler %r: use game (107), 114, runtime (991111) or a directory name' % spec)


def pick_compiler(override=None, addr=None, source=None):
    """The compiler a tool should use: an explicit override (see compiler_name) first, then the game address
    the code lives at (compiler_for_addr), then the source file's name (compiler_for), else the game's."""
    if override:
        return compiler_name(override)
    if addr is not None:
        return compiler_for_addr(addr)
    if source is not None:
        return compiler_for(source)
    return COMPILER


def source_key(source, flags):
    """Hash of everything that decides a source's object: itself, its headers, the flags and the rules of this file."""
    seen, todo = {}, [source]
    while todo:
        path = todo.pop()
        if path in seen:
            continue
        seen[path] = path.read_bytes()
        for name in INCLUDE.findall(seen[path].decode('latin-1')):
            for base in (SRC, INC, path.parent):
                candidate = (base / name).resolve()
                if candidate.is_file():
                    todo.append(candidate)
    digest = hashlib.sha1(repr((compiler_for(source), flags)).encode())
    digest.update(Path(__file__).read_bytes())
    for path in sorted(seen):
        digest.update(path.as_posix().encode())
        digest.update(seen[path])
    return digest.hexdigest()


# The retail assembler checks the mtc1 delay on even/odd FP register pairs, like classic GNU as:
# after "mtc1 rt,$fN" (also the end of "li.s $fN,...") it puts a nop before an instruction that
# reads $fN or its partner $fN^1. ps2eeas only checks $fN itself, so mtc1_pair_nops() writes the
# nop for the partner case. In SLUS_204.89 this rule explains 246 of the 247 nops after mtc1 that
# precede an instruction not reading $fN (the exceptions are in the runtime libraries).
# When a label comes between the mtc1 and the reader (the join of a clamp: "li.s $f2,1.0 / $L6: / c.lt.s $f2,$f4"),
# the retail assembler puts the nop before the label, so a branch to it skips the nop; ps2eeas puts it after.
# Only when the instruction after the label reads $fN or its partner: an unconditional nop breaks 11 functions.
MTC1_TARGET = re.compile(r'(?:mtc1\s+\$\w+,\s*|li\.s\s+)\$f(\d+)\b')
FP_READS_ALL = re.compile(r'(?:c\.\w+\.s|s\.s|swc1|mfc1|(?:add|sub|mul|madd|msub)a\.s)$')


def fp_sources(line):
    """FP registers an assembly instruction reads (destination first in all other forms)."""
    mnemonic, operands = (line.split(None, 1) + [''])[:2]
    regs = [int(n) for n in re.findall(r'\$f(\d+)', operands)]
    return set(regs if FP_READS_ALL.match(mnemonic) else regs[1:])


def pending_reader(lines, start, reg):
    """Whether the first instruction from lines[start] on (past labels and directives) reads $f<reg> or its partner."""
    for line in lines[start:]:
        s = line.strip()
        if not s or s.startswith('#') or s.endswith(':') or s.startswith('.'):
            continue
        return bool(fp_sources(s) & {reg, reg ^ 1})
    return False


def mtc1_pair_nops(text):
    """Add the nops the retail assembler puts between mtc1 and a reader of the partner register."""
    out, pending, noreorder = [], None, False
    lines = text.splitlines(keepends=True)
    for i, line in enumerate(lines):
        s = line.strip()
        if not s or s.startswith('#'):
            out.append(line)
            continue
        if s.startswith('.') or s.endswith(':'):
            if s.startswith('.set'):
                noreorder = 'noreorder' in s or (noreorder and 'reorder' not in s)
            elif s.endswith(':') and pending is not None and pending_reader(lines, i + 1, pending):
                out.append('\tnop\t\t\t# mtc1 delay before a label (verify.mtc1_pair_nops)\n')
            if not s.startswith('.p2align'):  # a loop's label comes after its alignment: align, then the nop
                pending = None
        elif pending is not None:
            reads = fp_sources(s)
            if pending not in reads and pending ^ 1 in reads:
                out.append('\tnop\t\t\t# mtc1 pair delay (verify.mtc1_pair_nops)\n')
            pending = None
        m = MTC1_TARGET.match(s)
        if m and not noreorder:
            pending = int(m.group(1))
        out.append(line)
    return ''.join(out)


# The retail assembler does not see that "sqrt.s fd,ft" reads ft: right after the li.s that loads ft it puts no nop, also with a label
# between them. ps2eeas puts one. The binary has one such pair (0x0015F1D8, without the nop) and none with it.
SQRT = re.compile(r'sqrt\.s\s+\$f(\d+)\s*,\s*\$f(\d+)')


def sqrt_no_nops(text):
    """Write as a word a sqrt.s that reads the register of the mtc1 before it, so that ps2eeas adds no nop."""
    out, pending = [], None
    for line in text.splitlines(keepends=True):
        s = line.strip()
        if s and not s.startswith(('#', '.')) and not s.endswith(':'):
            m = SQRT.match(s)
            if m and pending == int(m.group(2)):
                word = 0x46000004 | pending << 16 | int(m.group(1)) << 6
                line = '\t.word\t0x%08x\t\t# %s (verify.sqrt_no_nops)\n' % (word, s.split('#')[0].strip())
            m = MTC1_TARGET.match(s)
            pending = int(m.group(1)) if m else None
        out.append(line)
    return ''.join(out)


# Between "c.lt.s" and the bc1f or bc1t that reads it both assemblers put a nop. When a label comes between them (two
# compares that share the branch), the retail one puts the nop before the label, so a branch to it skips the nop; ps2eeas
# puts it after. In game and physics code 8 branches land on such a bc1 and none on its nop.
COMPARE = re.compile(r'c\.\w+\.s\b')


def compare_label_nops(text):
    """Put the nop between a float compare and its branch before a label that comes between them."""
    lines, out = text.splitlines(keepends=True), []
    compared = False
    for i, line in enumerate(lines):
        s = line.strip()
        if s.endswith(':') and compared:
            rest = (l.strip() for l in lines[i + 1:])
            reader = next((l for l in rest if l and not l.startswith(('#', '.')) and not l.endswith(':')), '')
            if reader.startswith('bc1'):
                out.append('\tnop\t\t\t# compare delay before a label (verify.compare_label_nops)\n')
            compared = False
        elif s and not s.startswith(('#', '.')):
            compared = bool(COMPARE.match(s))
        out.append(line)
    return ''.join(out)


# After "mfc1 rt,$fN" the retail assembler puts a nop before an instruction that reads rt (GCC leaves the
# comment "#nop" there); ps2eeas does not. The game and physics code has some 200 of these nops and no mfc1 followed
# by a reader of its register, except the COP2 moves (qmtc2) of hand-written code. A jump or branch between
# the two, with the reader in its delay slot, gets none. The runtime's assembler (GNU as) adds none either.
# The same holds for "mfc0 rt,$9", the cycle counter: 12 with the nop and none followed by a reader.
MFC_TARGET = re.compile(r'mfc[01]\s+(\$\w+)\s*,')
GPR_READS_ALL = re.compile(r'(?:s[bhwdq]|s[wd][lr]|b\w+|mult\w*|div\w*|mt\w+|t\w+)$')


def gpr_sources(line):
    """General registers an assembly instruction reads, as written (destination first in all other forms)."""
    mnemonic, operands = (line.split('#')[0].split(None, 1) + [''])[:2]
    regs = re.findall(r'\$(?!f\d)\w+', operands)
    three = mnemonic.startswith(('mult', 'div')) and len(regs) == 3  # the EE's "mult rd,rs,rt"
    return set(regs if GPR_READS_ALL.match(mnemonic) and not three else regs[1:])


def mfc_nops(text):
    """Add the nops the retail assembler puts between mfc0 or mfc1 and a reader of its register."""
    out, pending = [], None
    for line in text.splitlines(keepends=True):
        s = line.strip()
        if s and not s.startswith('#'):
            if s.endswith(':'):
                pending = None
            elif not s.startswith('.'):
                if pending is not None and not s.startswith('qmtc2') and pending in gpr_sources(s):
                    out.append('\tnop\t\t\t# mfc delay (verify.mfc_nops)\n')
                m = MFC_TARGET.match(s)
                pending = m.group(1) if m else None
        out.append(line)
    return ''.join(out)


# The retail assembler moves an "sqc2" of inline VU0 code into the delay slot of the jump right after it, when GCC left the
# slot to the assembler (it never fills one with inline code itself); ps2eeas writes a nop there. In game and physics code
# 95 jumps have an sqc2 in the slot, and an sqc2 followed by a jump with a nop is found only where a label sits
# between the two. No other COP2 instruction is ever in a slot.
SLOT_JUMP = re.compile(r'(?:j|jal|jr|b|beq|bne|blez|bgtz|bltz|bgez|bc1[tf])\s')


def cop2_slots(text):
    """Put an sqc2 of inline code in the delay slot of the unfilled jump that follows it."""
    lines, noreorder, last = text.splitlines(keepends=True), False, None
    out = []
    for line in lines:
        s = line.strip()
        if s.startswith('.set'):
            noreorder = 'noreorder' in s or (noreorder and 'reorder' not in s)
        elif s.endswith(':') or s.startswith('.'):
            last = None
        elif s and not s.startswith('#'):
            if last is not None and not noreorder and SLOT_JUMP.match(s):
                store, out[last] = out[last], ''
                out.append('\t.set\tnoreorder\n\t.set\tnomacro\n' + line + store + '\t.set\tmacro\n\t.set\treorder\n')
                last = None
                continue
            last = len(out) if s.startswith('sqc2') and not noreorder else None
        out.append(line)
    return ''.join(out)


# The retail assembler builds a 64-bit constant ("dli") from its upper half and two "dsll 16"/"ori" pairs; ps2eeas has a
# shorter form with another shift for masks like 0xfffffcffffffffff. The rule of li64_steps gives the instructions of
# all 353 places of the game and physics code that build one.
DLI = re.compile(r'\s*dli\s+\$(\w+),(0x[0-9a-fA-F]+)\b')


def li64_steps(value):
    """The (opcode, operand) steps with which the retail assembler loads a constant that needs 64 bits."""
    shift = value.bit_length() - 16
    if shift > 0 and value & ((1 << shift) - 1) == 0:
        return [('ori', value >> shift), ('dsll', shift)]
    high, middle, low = value >> 32, (value >> 16) & 0xffff, value & 0xffff
    if high and value & (value + 1) == 0:
        return [('addiu', -1), ('dsrl', 64 - value.bit_length())]
    if high == 0:
        steps = [('ori', middle)]
    elif high < 0x8000 or high >= 0xffff8000:
        steps = [('addiu', high & 0x7fff if high < 0x8000 else (high & 0xffff) - 0x10000)]
    elif high < 0x10000:
        steps = [('ori', high)]
    else:
        steps = [('lui', high >> 16)] + ([('ori', high & 0xffff)] if high & 0xffff else [])
    shift = 0
    for half in (low,) if high == 0 else (middle, low):
        shift += 16
        if half:
            steps += [('dsll', shift), ('ori', half)]
            shift = 0
    return steps + ([('dsll', shift)] if shift else [])


def wide_constants(text):
    """Write out each dli of a constant that does not fit in 32 bits as the retail assembler does."""
    out = []
    for line in text.splitlines(keepends=True):
        m = DLI.match(line)
        value = int(m.group(2), 16) if m else 0
        if not 0x80000000 <= value < 0xffffffff80000000:
            out.append(line)
            continue
        source = '$0'
        for op, operand in li64_steps(value):
            if op == 'lui':
                out.append('\tlui\t$%s,%d\n' % (m.group(1), operand))
            else:
                op = 'dsll32' if op == 'dsll' and operand > 31 else 'dsrl32' if op == 'dsrl' and operand > 31 else op
                out.append('\t%s\t$%s,%s,%d\n' % (op, m.group(1), source, operand - 32 if op.endswith('l32') else operand))
            source = '$' + m.group(1)
    return ''.join(out)


# A double that needs its lower half ("li.d $4,0.9f") is loaded from .rodata by the retail assembler, as GNU as does; ps2eeas
# builds it in place. The game and physics code have one (0x001DA854). ps2eeas writes a short one as retail does.
LID = re.compile(r'\s*li\.d\s+\$(\w+),(\S+)')


def double_constants(text):
    """Load each double constant that does not fit a short `li` from .rodata, as the retail assembler does."""
    out, literals = [], []
    for line in text.splitlines(keepends=True):
        m = LID.match(line)
        bits, = struct.unpack('<Q', struct.pack('<d', float(m.group(2)))) if m else (0,)
        if not bits & 0xffffffff:
            out.append(line)
            continue
        label = '$LID%d' % len(literals)
        literals.append('%s:\n\t.word\t0x%x,0x%x\n' % (label, bits & 0xffffffff, bits >> 32))
        out.append('\t.set\tnoat\n\tlui\t$1,%%hi(%s)\n\tld\t$%s,%%lo(%s)($1)\n\t.set\tat\n' % (label, m.group(1), label))
    # At the end of the file, so the text around the constant stays in its section (rebuild.py gives each function its own).
    return ''.join(out + (['\t.rdata\n\t.align\t3\n'] + literals if literals else []))


# The runtime's retail assembler fills the slot of a jump that GCC left to it (".set reorder") with the instruction before
# it, as GNU as does; our build of its `as` always writes a nop there. GCC leaves the slot after an access to a volatile
# (the 0x1000xxxx registers), an unaligned store and inline code. Evidence: the `as` of ee-gcc2.96, which swaps, gives three
# more functions of the runtime and breaks none for this reason. mtc1 and mfc1 are never moved.
MOVABLE = re.compile(r'\t(?:l[bhw]u?|ld|lq|s[bhwdq]|[ls][dw][lr]|addu|daddu|subu|addiu|and|andi|or|ori|xor|move|li|sll|srl|sra)\t')
RUNTIME_JUMP = re.compile(r'\t(?:j\t\$31|jal\t[A-Za-z_]\w*|[jb]\t\$L\d+|jal\t\$31,(?P<to>\$\w+)|'
                          r'b(?:eq|ne)\t(?P<a>\$\w+),(?P<b>\$\w+),\$L\d+)\s*(?:#.*)?$')
STORE = re.compile(r'\ts(?:[bhwdq]|[dw][lr])\t')


def can_fill(moved, jump):
    """Whether `moved` may go to the slot of the jump: it must not write a register the jump reads."""
    if STORE.match(moved):
        return True
    written = moved.split(None, 1)[1].split(',')[0].strip()
    return written not in jump.groupdict().values()


def runtime_slots(text):
    """Swap each jump the runtime's assembler has to fill with the movable instruction before it. That one stays where it
    is when the instruction before it is in a part that GCC ordered itself (.set noreorder), as in 0x00243880."""
    out, last, reorder, before = [], None, True, True  # last: index in `out` of the instruction right before
    for line in text.split('\n'):  # before: whether the last instruction seen was left to the assembler
        body = line.strip()
        if body.startswith('.set'):
            word = body.split()[1] if len(body.split()) > 1 else ''
            if word in ('reorder', 'noreorder'):
                reorder, last = word == 'reorder', None
        elif not body or body.startswith(('#', '.loc', '.file')):
            pass  # comments
        elif body.startswith('.') or body.split('#')[0].strip().endswith(':'):
            last = None
        elif reorder and last is not None and (jump := RUNTIME_JUMP.match(line)) and can_fill(out[last], jump):
            moved = out[last]
            out[last] = '\t.set\tnoreorder\n%s\n%s\n\t.set\treorder' % (line, moved)
            last, before = None, True
            continue
        else:
            fits = MOVABLE.match(line) and '$31' not in line and one_word(line)
            last = len(out) if reorder and before and fits else None
            before = reorder
        out.append(line)
    return '\n'.join(out)


def one_word(line):
    """Whether an instruction of cc1's output takes one machine word: its immediate fits, and a symbol only gives its
    low half (`%lo(x)($2)`)."""
    operands = line.split('#')[0].split(None, 1)[1]
    last = operands.replace(' ', '').split(',')[-1]
    if re.fullmatch(r'\$\w+|%lo\([\w.$+-]+\)(?:\(\$\w+\))?', last):
        return True
    m = re.fullmatch(r'(-?(?:0x[0-9a-fA-F]+|\d+))(?:\(\$\w+\))?', last)
    if not m:
        return False
    value = int(m.group(1), 0)
    logical = line.split()[0] in ('andi', 'ori', 'xori')
    return 0 <= value <= 0xFFFF if logical else -0x8000 <= value <= 0x7FFF


def assembler_input(text, compiler):
    """Compiler output as its assembler must get it: ps2eeas needs the nops of mtc1, mfc1 and mfc0, the filled
    slots of cop2_slots and the constants of wide_constants and double_constants, GNU as only runtime_slots."""
    if compiler == RUNTIME_COMPILER:
        return runtime_slots(text)
    return cop2_slots(mfc_nops(compare_label_nops(mtc1_pair_nops(sqrt_no_nops(wide_constants(double_constants(text)))))))


def assemble(compilers_dir, asm, obj, root=ROOT, compiler=COMPILER):
    """Assemble the output of `compiler` with the assembler that goes with it (resolve_assembler).
    `root` is the working directory of the tool (the repository, or a private workspace)."""
    asm_dir, asm_exe, flags = resolve_assembler(compilers_dir, compiler)
    r = lambda p: p.relative_to(root).as_posix()
    fixed = asm.with_name(asm.stem + '.as.s')
    fixed.write_text(assembler_input(asm.read_text(encoding='latin-1'), compiler), encoding='latin-1')
    run_tool(asm_dir, asm_exe, flags + ['-o', r(obj), r(fixed)], cwd=root)


def build(compilers_dir, source, defines):
    """Preprocess, compile and assemble one source file. Returns the object path.

    With defines the object goes to build/<DEFINES>/ (build/NON_MATCHING/game/...), so the normal objects in
    build/game/ stay as they are and each mode keeps its own cache: a NON_MATCHING build does not make the next
    check_all.py compile everything again, and the two can run at the same time."""
    comp = compiler_for(source)
    tool_dir = Path(compilers_dir).resolve() / comp / tool_dir_for(comp)
    rel = source.relative_to(ROOT)
    out = (BUILD / '-'.join(sorted(defines)) if defines else BUILD) / rel.relative_to('src')
    out.parent.mkdir(parents=True, exist_ok=True)
    ii, asm, obj, stamp = (out.with_suffix(e) for e in ('.ii', '.s', '.o', '.key'))
    key = source_key(source, BUILD_KEY + cflags_for(source) + defines)
    if obj.is_file() and stamp.is_file() and stamp.read_text() == key:
        return obj
    stamp.unlink(missing_ok=True)
    r = lambda p: p.relative_to(ROOT).as_posix()
    run_tool(tool_dir, 'cpp.exe', cppflags_for(source) + ['-D' + d for d in defines] + [rel.as_posix(), r(ii)])
    run_tool(tool_dir, front_end(source), cflags_for(source) + [r(ii), '-o', r(asm)])
    assemble(compilers_dir, asm, obj, compiler=comp)
    stamp.write_text(key)
    return obj


def make_workspace(work, source):
    """Private build root for one parallel worker: `work` holds `include` and a `src` tree that is a copy of
    the repository's, made of symlinks, except that the directory of `source` is a real directory (the worker
    writes its candidate text there). Everything keeps the repository-relative names the tools see, so the
    object is the one `build()` would make. Returns the path the candidate text goes to."""
    rel = source.relative_to(ROOT)
    parts = rel.parts  # ('src', 'game', 'blocks', 'X.cpp')
    work.mkdir(parents=True, exist_ok=True)
    link = work / 'include'
    if not link.is_symlink():
        link.symlink_to(INC)
    here, there = work / 'src', SRC
    for nxt in parts[1:]:  # the directories under src, then the file itself
        here.mkdir(exist_ok=True)
        for entry in there.iterdir():
            dest = here / entry.name
            if entry.name != nxt and not dest.is_symlink():
                dest.symlink_to(entry)
        here, there = here / nxt, there / nxt
    return work / rel


def build_text(compilers_dir, source, text, defines, work, times=None):
    """Compile `text` as if it were the contents of `source`, in the private workspace `work`
    (see make_workspace). Does not touch the repository's source or build folder. Returns the object path.
    If `times` is a dict, the seconds spent in cpp, cc1plus and the assembler are added to it."""
    comp = compiler_for(source)
    tool_dir = Path(compilers_dir).resolve() / comp / tool_dir_for(comp)
    cand = make_workspace(work, source)
    cand.write_text(text)
    rel = source.relative_to(ROOT)
    out = work / 'build' / rel.relative_to('src')
    out.parent.mkdir(parents=True, exist_ok=True)
    ii, asm, obj = (out.with_suffix(e) for e in ('.ii', '.s', '.o'))
    r = lambda p: p.relative_to(work).as_posix()
    t0 = time.perf_counter()
    run_tool(tool_dir, 'cpp.exe', cppflags_for(source) + ['-D' + d for d in defines] + [rel.as_posix(), r(ii)], cwd=work)
    t1 = time.perf_counter()
    run_tool(tool_dir, front_end(source), cflags_for(source) + [r(ii), '-o', r(asm)], cwd=work)
    t2 = time.perf_counter()
    assemble(compilers_dir, asm, obj, root=work, compiler=comp)
    t3 = time.perf_counter()
    if times is not None:
        for key, dt in (('cpp', t1 - t0), ('cc1plus', t2 - t1), ('assembler', t3 - t2)):
            times[key] = times.get(key, 0.0) + dt
    return obj


def default_jobs():
    """Default for the -j option of the batch tools: half the cores."""
    return max(1, (os.cpu_count() or 2) // 2)


def run_parallel(function, items, jobs, work_root):
    """[function(item, work_dir) for item in items] with `jobs` workers, in the items' order.

    Each running call gets a private work_dir (work_root/w<k>, k < jobs), never shared by two calls at
    once, so builds with build_text() do not clash. The folder work_root is removed afterwards."""
    slots = queue.Queue()
    for k in range(jobs):
        slots.put(k)

    def one(item):
        k = slots.get()
        try:
            return function(item, work_root / ('w%d' % k))
        finally:
            slots.put(k)

    try:
        with ThreadPoolExecutor(max_workers=jobs) as pool:
            for result in pool.map(one, items):
                yield result
    finally:
        shutil.rmtree(work_root, ignore_errors=True)


def build_all(function, sources):
    """Run function(source) for every source, a few at a time. Results keep the sources' order."""
    with ThreadPoolExecutor(max_workers=JOBS) as pool:
        return list(pool.map(function, sources))


def cut_short(tail, end, function_starts):
    """True if the game has code between the end of a function and the next 8-byte boundary that is not its own.

    An assembler function may start there without the compiler's alignment (0x00231624), so a known start is fine."""
    return any(tail) and end not in function_starts


def compare(obj_path, game, game_base, addresses, verbose, found=None):
    """Compare each function in the object with the game. Returns (bytes, functions, problems, unchecked_total).

    If `found` is a list, (address, size, name) is appended to it for every matching function."""
    obj = Elf32(obj_path)
    if not any(sec['name'] == '.text' for sec in obj.sections):
        return 0, 0, [], 0  # every function of the file is under #ifdef NON_MATCHING
    text_index, text = obj.section('.text')
    code = obj.contents(text)
    relocs = obj.relocations(text_index)
    symbols = obj.symbols()
    funcs = sorted((value, size, name) for name, value, size, kind, shndx in symbols
                   if shndx == text_index and kind == STT_FUNC)
    starts = [value for value, _, _ in funcs] + [len(code)]
    function_starts = set(addresses.values())
    matched, count, problems, unchecked_total = 0, 0, [], 0
    for i, (start, size, name) in enumerate(funcs):
        end = start + size if size else starts[i + 1]
        # ps2eeas pads the end of .text to 16 bytes with trailing nops; trim trailing nops
        # if the game has another function or ends at an 8-byte boundary.
        address = addresses.get(name)
        if name in load_probes() and ('rtti' in Path(obj_path).parts or address is None):
            continue  # helpers of a generated probe stub; a real class in src/game is checked
        if address is None:
            problems.append('%s: not in %s' % (name, SYMBOLS.name))
            continue
        offset = address - game_base
        if offset < 0 or offset + (end - start) > len(game):
            problems.append('%s: address 0x%08X is outside the game .text' % (name, address))
            continue
        # Find jr $ra + delay slot at the end of the function to avoid ps2eeas section padding mismatch
        while end - start > 8 and struct.unpack_from('<I', code, end - 4)[0] == 0:
            prev_word, = struct.unpack_from('<I', code, end - 12)
            if prev_word == 0x03E00008:  # jr $ra followed by delay slot at end - 8
                end -= 4
                break
            break
        diffs, unchecked = [], 0
        for pos in range(start, end, 4):
            ours, = struct.unpack_from('<I', code, pos)
            theirs, = struct.unpack_from('<I', game, offset + pos - start)
            mask = 0
            if pos in relocs:
                kind, sym = relocs[pos]
                mask = RELOC_MASK.get(kind, RELOC_MASK_DEFAULT)
                target = addresses.get(symbols[sym][0])
                if kind == R_MIPS_26 and target is not None:
                    ours, mask = (ours & ~mask) | (target >> 2 & mask), 0
                elif kind == R_MIPS_HI16 and target is not None and (ours & 0xFFFF) == 0:
                    ours, mask = (ours & ~mask) | (((target + 0x8000) >> 16) & mask), 0
                elif kind == R_MIPS_LO16 and target is not None and (ours & 0xFFFF) == 0:
                    ours, mask = (ours & ~mask) | (target & mask), 0
                else:
                    unchecked += 1
            if (ours ^ theirs) & ~mask & 0xFFFFFFFF:
                diffs.append('    +0x%03x  ours %08X  game %08X' % (pos - start, ours, theirs))
        note = ', %d linker fields unchecked' % unchecked if unchecked else ''
        tail = game[offset + end - start:offset + ((end - start + 7) & ~7)]
        if not diffs and cut_short(tail, address + end - start, function_starts):
            problems.append('%s: matches as far as it goes, but the game has more code after 0x%08X'
                            % (name, address + end - start))
            continue
        if diffs:
            problems.append('%s: %d of %d words differ at 0x%08X\n%s'
                            % (name, len(diffs), (end - start) // 4, address, '\n'.join(diffs[:12])))
        else:
            matched += end - start
            count += 1
            unchecked_total += unchecked
            if found is not None:
                found.append((address, end - start, name))
            if verbose:
                print('  match 0x%08X %4d bytes  %s%s' % (address, end - start, name, note))
    return matched, count, problems, unchecked_total


def main():
    sort_symbols()
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--compilers', default=os.environ.get('WHIRL_COMPILERS'),
                    help='folder holding %s (or set WHIRL_COMPILERS)' % COMPILER)
    ap.add_argument('--slus', default=os.environ.get('WHIRL_SLUS'),
                    help='path to SLUS_204.89 (or set WHIRL_SLUS)')
    ap.add_argument('-D', dest='defines', action='append', default=[], metavar='NAME',
                    help='preprocessor define, e.g. NON_MATCHING')
    ap.add_argument('-v', '--verbose', action='store_true', help='list every matching function')
    ap.add_argument('-q', '--quiet', action='store_true', help='only print files with failures and the final summary')
    ap.add_argument('sources', nargs='*', type=Path, help='default: every .cpp and .c under src/')
    args = ap.parse_args()
    try:
        if not args.compilers or not args.slus:
            raise VerifyError('give --compilers and --slus, or set WHIRL_COMPILERS and WHIRL_SLUS')
        enter_sandbox()
        tool_dir = Path(args.compilers).resolve() / COMPILER / TOOL_DIR
        if not (tool_dir / 'cc1plus.exe').is_file():
            raise VerifyError('no cc1plus.exe in %s' % tool_dir)
        check_target(args.slus)
        slus = Elf32(args.slus)
        _, text = slus.section('.text')
        game, game_base = slus.contents(text), text['addr']
        addresses = load_symbols()
        sources = [p.resolve() for p in args.sources] or source_files()
        failed, unchecked = 0, 0
        found = []
        objects = build_all(lambda source: build(args.compilers, source, args.defines), sources)
        for source, obj in zip(sources, objects):
            if not args.quiet:
                print(source.relative_to(ROOT).as_posix())
            _, _, problems, u = compare(obj, game, game_base, addresses, args.verbose, found)
            failed += len(problems)
            unchecked += u
            if args.quiet and problems:
                print(source.relative_to(ROOT).as_posix())
            for p in problems:
                print('  FAIL ' + p)
        # Several files emit the same __tf function (a base class's type info); it is one function of the game.
        unique = {address: size for address, size, _ in found}
        # Anything else written twice cannot be linked: rebuild.py would place both at one address.
        names = {}
        for address, _, name in found:
            if not name.startswith('__tf'):
                names.setdefault(address, set()).add(name)  # one name in two files: a shared inline
        for address, twice in sorted(names.items()):
            if len(twice) > 1:
                failed += 1
                print('  FAIL 0x%08X is defined under %d names: %s' % (address, len(twice), ', '.join(sorted(twice))))
        count, total = len(unique), sum(unique.values())
        print('%d functions match: %d bytes, %.3f%% of the game code (%d local relocs deferred to rebuild.py); %d problems'
              % (count, total, 100.0 * total / len(game), unchecked, failed))
        if not args.sources and not args.defines:
            # The analysis tools read this list to tell matched functions from ones that only have a name.
            lines = ['0x%08X %d %s' % f for f in sorted(set(found))]
            (BUILD / 'matched.txt').write_text('\n'.join(lines) + '\n')
        return 1 if failed else 0
    except VerifyError as e:
        print('verify: ' + str(e), file=sys.stderr)
        return 2


if __name__ == '__main__':
    sys.exit(main())
