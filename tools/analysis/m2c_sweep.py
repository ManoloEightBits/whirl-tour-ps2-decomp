#!/usr/bin/env python3
"""Compile m2c's draft of every unmatched function with the game's compiler and rank how close it gets.

Usage:
  m2c_sweep.py run    [--region game|physics|runtime|all] [--range A B] [--max-size N] [-j N] [--redo] [--matched]
                      [--only ADDR ... | --only -]
  m2c_sweep.py report [--region ...] [--range A B] [--max-size N] [--status S] [--top N]
  m2c_sweep.py show ADDR
  m2c_sweep.py compare OLD.tsv [--top N]

`run` is meant to be left alone for a while (the whole binary takes tens of minutes). For each
unmatched function it runs m2c (`--valid-syntax`, target mipsee-gcc-c) in a subprocess, writes the
draft to <out>/drafts/<ADDR>.c, compiles it with the game's cc1 at verify.py's flags (inside the same
network sandbox), and compares the result with the game. One line per function goes to
<out>/results.tsv as soon as it is done, so the run can be stopped and resumed: functions already in
the file are skipped unless --redo. <out> is WHIRL_SWEEP, else ../whirl-tour-work/sweep next to the repository, else (in a git worktree)
the same folder next to the main checkout; it lies outside
the repository, because the drafts are derived from the game.

Status of a function:
  match      the raw draft compiles to the game's bytes (relocated fields masked unless resolvable)
  regs       same length and the same mnemonics: only registers, immediates or offsets differ
  diff       compiles; the score is the mnemonic similarity (difflib ratio, 0..1) to the game
  asm        m2c met instructions it cannot express (VU0 macro mode, MMI, COP2): needs inline asm
  m2c-error  m2c failed or left an error marker (often a switch whose jump table it was not given)
  cc-error   the draft does not compile as C (first error line kept)

`report` reads the results, drops functions that have matched since (build/matched.txt), and prints
the counts per status and the best candidates (match, then regs by size, then diff by score).
`show ADDR` prints one function's result line and its draft.

To measure a change to this tool or to m2c_ee.py: copy results.tsv, `run --redo`, then `compare COPY`. It
counts the functions that moved between statuses (`diff` split by score), lists the ones that got worse and
the ones that are now close (`match`, `regs`, score >= 0.90). `run --matched` sweeps the functions that already
match instead, as a control with a known answer; use a scratch WHIRL_SWEEP for it.

The draft is C with m2c's macros, not code for the repository: names, types and the C++ form still
come from evidence and from diff_func.py. A good score says the control flow and operations are
right, so the function is a cheap target.

m2c's input comes from inspect_tu.m2c_asm (globals named through %hi/%lo, switch jump tables) and
m2c runs through m2c_ee.py. Parameters m2c drops because the body does not read them are declared again
(fill_params(): `f(void *arg1)` becomes `f(s32 arg0, void *arg1)`). A draft that does not compile gets the
mechanical fixes of fix_draft() and is compiled again; the note lists the fixes used.
"""
import argparse
import collections
import difflib
import os
import re
import struct
import subprocess
import sys
import threading
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

import rabbitizer

from whirl_paths import REPO, WORK, COMPILERS  # noqa: E402,F401
import whirl_paths  # noqa: E402
import extract_rtti as e  # noqa: E402
import inspect_tu as itu  # noqa: E402
import legal_c  # noqa: E402
import loop_forms  # noqa: E402
import m2c_ee  # noqa: E402
import verify  # noqa: E402

OUT = whirl_paths.SWEEP
TMP = verify.BUILD / 'sweep'
REGIONS = {'game': (0x00100000, 0x001C62D0), 'physics': (0x001C62D0, 0x00228F30),
           'runtime': (0x00228F30, e.TEXT_BASE + e.TEXT_SIZE)}
COLUMNS = ['addr', 'size', 'status', 'score', 'ndiff', 'ours', 'game', 'name', 'note']
STATUS_ORDER = ['match', 'regs', 'diff', 'cc-error', 'm2c-error', 'asm']
M2C_TIMEOUT = 120

# Our own minimal versions of the macros m2c's --valid-syntax output uses.
# s64/u64 are `long`: on ee-gcc `long long` is 128 bits (`lq`/`sq`) and most 64-bit operations on it fail with
# "unsupported wide integer operation".
PRELUDE = r'''typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64; typedef int s128 __attribute__((mode(TI))); typedef unsigned u128 __attribute__((mode(TI)));
#define M2C_UNK int
#define M2C_FIELD(expr, type, offset) (*(type)((char *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_STRUCT_COPY(dst, src, size) __builtin_memcpy((dst), (src), (size))
#define M2C_ERROR(x) 0
#define NULL ((void *)0)
#define M2C_BREAK(x) ((void)0)
#define M2C_TRAP_IF(x) ((void)0)
#define M2C_UNK8 s8
#define M2C_UNK16 s16
#define M2C_UNK32 s32
#define M2C_UNK64 s64
#define M2C_UNALIGNED32(x) (x)
#define M2C_SYNC() __asm__ __volatile__("sync")
extern float sqrtf(float);
#define FloatToInt(x) ({ float in_ = (x), word_; long out_; \
    __asm__ __volatile__("cvt.w.s %1,%2\n\tmfc1 %0,%1" : "=r"(out_), "=f"(word_) : "f"(in_)); (int)out_; })
#define GetCpuCount() ({ long out_; __asm__ __volatile__("mfc0 %0,$9" : "=r"(out_)); (int)out_; })
#define M2C_MAX(a, b) ((a) >= (b) ? (a) : (b))
#define M2C_MIN(a, b) ((a) <= (b) ? (a) : (b))
'''
# The VU0 functions of the game's header, as C (m2c_ee.py names them in the drafts).
VU0_DEFS = re.sub(r'^#.*\n|/\*.*?\*/', '', m2c_ee.VU0_HEADER.read_text(), flags=re.M | re.S).replace(
    'inline void', 'static __inline__ void')
# M2C_COPY<bytes>(dst, src): m2c_ee.py's name for the copy of a structure of 32-bit fields.
COPY = re.compile(r'\bM2C_COPY(\d+)\(')
COPY_DEF = ('typedef struct { s32 w[%d]; } M2CBytes%d;\n'
            '#define M2C_COPY%d(dst, src) (*(M2CBytes%d *)(dst) = *(M2CBytes%d *)(src))\n')
# GCC emits the division-by-zero "break 7" itself, so M2C_BREAK/M2C_TRAP_IF compile to nothing.
# M2C_UNK<bits> is a value of that size m2c could not call int or float: as an int it compiles.
UNSUPPORTED = re.compile(r'\bM2C_(?!UNK(?:8|16|32|64)?\b|FIELD\b|BITWISE\b|STRUCT_COPY\b|ERROR\b|BREAK\b'
                         r'|TRAP_IF\b|UNALIGNED32\b|SYNC\b|MAX\b|MIN\b|COPY\d+\b)\w+')
VOID_PTR = re.compile(r'\bvoid \*')
# m2c's own copy of the check GCC already emits around a div: drop it so the draft does not get two.
DIV_CHECK = re.compile(r'\n\s*if \(\w+ == 0\)\s*\{\s*M2C_BREAK\(\w*\);\s*\}')
# A global m2c could not type: as char its address does byte arithmetic, which is what m2c meant.
UNK_GLOBAL = re.compile(r'^extern M2C_UNK (\w+);', re.M)
# A callee m2c gave a prototype but that is called with other argument counts (printf and the like).
ARG_COUNT = re.compile(r"too (?:few|many) arguments to function `(\w+)'")
FUNC_NAME = re.compile(r'^func_([0-9A-Fa-f]{8})$')


# The callee prototypes m2c writes at the top of a draft: `M2C_UNK func_X(s32, f32); /* extern */`.
EXTERN_PROTO = re.compile(r'^(.*?)\b(\w+)\(([^()]*)\);\s*/\* extern \*/', re.M)
# m2c's placeholder types written as C for a context file (M2C_UNK is int in PRELUDE too).
CTX_TYPE = {'M2C_UNK': 's32', 'M2C_UNK *': 'void *', 'M2C_UNK32': 's32', 'M2C_UNK64': 's64',
            'M2C_UNK16': 's16', 'M2C_UNK8': 's8'}
CONTEXT_TYPES = ('typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;\n'
                 'typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;\n'
                 'typedef float f32; typedef double f64;\n')
SIGS_LOCK = threading.Lock()
PARAM_INT = re.compile(r'\barg(\d+)$')
PARAM_FLT = re.compile(r'\bfparg(\d+)$')


def fill_params(draft, addr):
    """The draft with the parameters m2c left out because the body never reads them.

    m2c names an integer parameter after its register (`arg1` is $a1) and a float one after its float
    register (`fparg1` is $f13), and with --valid-syntax it declares only those the body uses: a function
    whose first argument is unused comes out as `f(void *arg1)`, which compiles with arg1 in $a0. Each
    missing one is declared again (`s32 argN`, `f32 fpargN`). Returns (draft, note or None)."""
    m = re.search(r'^([^\n;]*\bfunc_%08X)\(([^)]*)\)\n\{' % addr, draft, re.M)
    if not m:
        return draft, None
    params = [p.strip() for p in m.group(2).split(',') if p.strip() and p.strip() != 'void']
    ints, flts = {}, {}
    for p in params:
        mi, mf = PARAM_INT.search(p), PARAM_FLT.search(p)
        if mi:
            ints[int(mi.group(1))] = p
        elif mf:
            flts[int(mf.group(1))] = p
        else:
            return draft, None  # a name m2c did not give: leave it alone
    want_i = list(range(max(ints) + 1)) if ints else []
    want_f = list(range(max(flts) + 1)) if flts else []
    if sorted(ints) == want_i and sorted(flts) == want_f:
        return draft, None
    new = [ints.get(k, 's32 arg%d' % k) for k in want_i] + [flts.get(k, 'f32 fparg%d' % k) for k in want_f]
    added = len(new) - len(params)
    head = '%s(%s)\n{' % (m.group(1), ', '.join(new))
    return draft[:m.start()] + head + draft[m.end():], 'unused parameters declared (%d)' % added


def prelude(draft):
    """PRELUDE plus the structure copies the draft uses."""
    sizes = sorted({int(n) for n in COPY.findall(draft)})
    return PRELUDE + (VU0_DEFS if re.search(r'\bVu[A-Z]', draft) else '') + ''.join(COPY_DEF % ((n // 4,) + (n,) * 4) for n in sizes)


def draft_path(addr):
    """The best C text for a function: the form draft_rules.py saved, unless the draft was made again after it."""
    draft, form = OUT / 'drafts' / ('%08X.c' % addr), OUT / 'forms' / ('%08X.c' % addr)
    if form.is_file() and draft.is_file() and form.stat().st_mtime >= draft.stat().st_mtime:
        return form
    return draft


def region_of(addr):
    for name, (lo, hi) in REGIONS.items():
        if lo <= addr < hi:
            return name
    return '?'


def trim(words, pc):
    """Drop alignment nops after the last instruction (a nop in a delay slot stays)."""
    words = list(words)
    while len(words) > 1 and words[-1] == 0:
        prev = rabbitizer.Instruction(words[-2], vram=pc + 4 * (len(words) - 2),
                                      category=rabbitizer.InstrCategory.R5900)
        if prev.hasDelaySlot():
            break
        words.pop()
    return words


def mnemonic(word):
    return rabbitizer.Instruction(word, category=rabbitizer.InstrCategory.R5900).getOpcodeName()


def run_quiet(tool_dir, exe, args):
    """verify.run_tool without printing warnings: returns (ok, stderr)."""
    cmd, env = verify.tool_command(tool_dir, exe, args)
    try:
        p = subprocess.run(cmd, cwd=verify.ROOT, env=env,
                           capture_output=True, text=True, errors='replace', timeout=verify.TOOL_TIMEOUT)
    except subprocess.TimeoutExpired:
        return False, '%s timed out' % exe
    ok = p.returncode == 0 and not re.search(r'\berror\b', p.stderr, re.I)  # a word: MpegError is a callee
    return ok, p.stderr


def first_error(stderr):
    """The first diagnostic that is not a warning nor GCC's 'undeclared identifier' footnote."""
    for line in stderr.splitlines():
        m = re.match(r'^\S+:\d+:\s*(.*)', line.strip())
        if m and not m.group(1).startswith('warning') and not re.search(
                r'Each undeclared|for each function it appears', m.group(1)):
            return m.group(1)[:120]
    lines = [l for l in stderr.strip().splitlines() if 'warning' not in l]
    return lines[-1][:120] if lines else 'failed'


def fix_draft(draft, err, stderr):
    """(draft, what was changed) for compile errors with a mechanical fix, else (None, None).

    - a callee m2c gave a prototype but the draft calls with other argument counts (printf and the
      like): declare it without one;
    - `*(a + b)` where m2c left the sum an int (a field it typed s32 used as a pointer): on the lines
      GCC reports, read through an s32 pointer, the most common load;
    - stack slots m2c names but does not declare (`sp14`; a bare `sp` is the address of a local
      array at offset 0): declared as s32, and `sp` as a char array so offsets stay in bytes."""
    undeclared = sorted(set(re.findall(r"`((?:(?:unk)?sp|subroutine_arg)[0-9A-F]*)' undeclared", stderr)))
    if undeclared:
        decl = ''.join('    %s;\n' % ('char sp[0x40]' if v == 'sp' else 's32 ' + v) for v in undeclared)
        new = re.sub(r'(?m)^\{\n', lambda m: m.group(0) + decl, draft, count=1)
        return (new, 'declared ' + ' '.join(undeclared)) if new != draft else (None, None)
    m = ARG_COUNT.search(err or '')
    if m:
        # the declaration only (column 0); the calls are indented
        new = re.sub(r'(?m)^(\w[^\n]*?\b%s)\([^\n]*\);' % re.escape(m.group(1)), r'\1();', draft)
        return (new, 'unprototyped ' + m.group(1)) if new != draft else (None, None)
    lines = {int(n) - prelude(draft).count('\n') for n in re.findall(
        r'^\S+?:(\d+): (?:invalid type argument of `unary \*\'|void value not ignored)', stderr, re.M)}
    if lines:
        text = draft.split('\n')
        for n in lines:
            if 1 <= n <= len(text):
                text[n - 1] = re.sub(r'(?<![\w)\]])\*\((?!s32 \*\))', '*(s32 *)(', text[n - 1])
                text[n - 1] = text[n - 1].replace('*(void *)', '*(s32 *)')
        new = '\n'.join(text)
        return (new, 'untyped deref read as s32') if new != draft else (None, None)
    return None, None


SP_DECL = re.compile(r'(?m)^[ \t]+(?:M2C_UNK|s32|u32|s16|u16|s8|u8) sp[0-9A-F]+;\n')
SP_NAME = re.compile(r'\bsp([0-9A-F]+)\b')


def frame_size(words):
    """Stack frame of a function whose first instruction is `addiu $sp, $sp, -N`, else None."""
    if words and (words[0] >> 16) == 0x27BD and words[0] & 0x8000:
        return 0x10000 - (words[0] & 0xFFFF)
    return None


def stack_array(draft, k):
    """The draft with m2c's separate stack slots (`sp0`, `sp4`, `spC`...) as one `s32 sp[k]` array.

    Several scalars and one array give different frame sizes in GCC 2.95; the original often had a
    struct or array, so this is the first thing to try when only the frame size differs."""
    if not SP_NAME.search(draft) or re.search(r'\bsp\[', draft):
        return None
    body = SP_NAME.sub(lambda m: 'sp[%d]' % (int(m.group(1), 16) // 4), SP_DECL.sub('', draft))
    return re.sub(r'(?m)^\{\n', lambda m: '{\n    s32 sp[%d];\n' % k, body, count=1)


class Sweep:
    def __init__(self, args):
        _, self.text, _ = itu.load_binary()
        self.sym_to_addr = verify.load_symbols()
        self.addr_to_sym = {a: s for s, a in self.sym_to_addr.items()}
        self.matched = whirl_paths.matched_addresses(self.addr_to_sym)
        starts = itu.parse_func_boundaries(self.text)
        end = e.TEXT_BASE + e.TEXT_SIZE
        self.sizes = {a: (starts[i + 1] if i + 1 < len(starts) else end) - a for i, a in enumerate(starts)}
        self.args = args

    def selected(self):
        a = self.args
        lo, hi = (int(a.range[0], 16), int(a.range[1], 16)) if a.range else \
            (REGIONS[a.region] if a.region != 'all' else (e.TEXT_BASE, e.TEXT_BASE + e.TEXT_SIZE))
        only = None
        if getattr(a, 'only', None):
            only = {int(x, 16) for x in (sys.stdin.read().split() if a.only == ['-'] else a.only)}
        return [s for s in sorted(self.sizes) if lo <= s < hi and (s in self.matched) == getattr(a, 'matched', False)
                and (not a.max_size or self.sizes[s] <= a.max_size) and (only is None or s in only)]

    def game_words(self, addr):
        off = addr - e.TEXT_BASE
        return trim(struct.unpack_from('<%dI' % (self.sizes[addr] // 4), self.text, off), addr)

    def target_of(self, name):
        m = FUNC_NAME.match(name)
        return int(m.group(1), 16) if m else self.sym_to_addr.get(name)

    def m2c(self, addr, words, context=None):
        asm = TMP / ('%08X.m2c.s' % addr)
        ctx = TMP / ('%08X.ctx.c' % addr)
        asm.write_text(itu.m2c_asm(addr, words, self.addr_to_sym, 'func_%08X' % addr))
        cmd = [sys.executable, str(Path(__file__).with_name('m2c_ee.py')), '-t', 'mipsee-gcc-c',
               '--valid-syntax', '--allman', '--pointer-style', 'right', '--globals', 'used']
        if context:
            ctx.write_text(CONTEXT_TYPES + context)
            cmd += ['--context', str(ctx), '--no-cache']  # no <ctx>.m2c cache file left behind
        cmd.append(str(asm))
        try:
            p = subprocess.run(cmd, capture_output=True, text=True, errors='replace', timeout=M2C_TIMEOUT)
        except subprocess.TimeoutExpired:
            return None, 'm2c timed out'
        finally:
            asm.unlink(missing_ok=True)
            ctx.unlink(missing_ok=True)
        if p.returncode != 0 or not p.stdout.strip():
            return None, (p.stderr.strip().splitlines() or ['m2c failed'])[-1][:120]
        return p.stdout, None

    def compile(self, addr, draft, names=None):
        """Returns (words, relocs {index: (kind, symbol)}, None, '') or (None, None, error, stderr).

        With `names`, several functions of one text (forms of a draft under other names): the first value is
        {name: (words, relocs)}."""
        comp = Path(self.args.compilers).resolve()
        comp_name = verify.compiler_for_addr(addr)
        tool_dir = comp / comp_name / verify.tool_dir_for(comp_name)
        cflags = verify.cflags_for_addr(addr)
        if '-fno-exceptions' not in cflags:
            cflags = cflags + ['-fexceptions']  # on by default in cc1plus, off in cc1
        stem = TMP / ('%08X' % addr)
        c, i, s, o = (stem.with_suffix(x) for x in ('.c', '.i', '.s', '.o'))
        files = [c, i, s, o, s.with_name(s.stem + '.as.s')]
        r = lambda p: p.relative_to(verify.ROOT).as_posix()
        try:
            c.write_text(prelude(draft) + draft)
            for exe, args in (('cpp.exe', ['-nostdinc', r(c), r(i)]),
                              ('cc1.exe', cflags + [r(i), '-o', r(s)])):
                ok, err = run_quiet(tool_dir, exe, args)
                if not ok:
                    return None, None, first_error(err), err
            asm_dir, asm_exe, asflags = verify.resolve_assembler(comp, comp_name)
            fixed = files[4]
            fixed.write_text(verify.assembler_input(s.read_text(encoding='latin-1'), comp_name), encoding='latin-1')
            ok, err = run_quiet(asm_dir, asm_exe, asflags + ['-o', r(o), r(fixed)])
            if not ok:
                return None, None, 'as: ' + first_error(err), err
            obj = verify.Elf32(o)
            ti, text = obj.section('.text')
            code = obj.contents(text)
            relocs = obj.relocations(ti)
            symbols = obj.symbols()
            if names:
                found = {}
                for name, value, size, kind, shndx in symbols:
                    if name in names and shndx == ti:
                        found[name] = (trim(struct.unpack_from('<%dI' % (size // 4), code, value), 0),
                                       {(pos - value) // 4: (k, symbols[sym][0]) for pos, (k, sym) in relocs.items()
                                        if value <= pos < value + size})
                return found, None, None, ''
            want = 'func_%08X' % addr
            for name, value, size, kind, shndx in symbols:
                if name == want and shndx == ti:
                    break
            else:
                return None, None, 'function not in object', ''
            words = list(struct.unpack_from('<%dI' % (size // 4), code, value))
            notes = {}
            for pos, (kind, sym) in relocs.items():
                if value <= pos < value + size:
                    notes[(pos - value) // 4] = (kind, symbols[sym][0])
            return trim(words, 0), notes, None, ''
        finally:
            if not self.args.keep:
                for f in files:
                    f.unlink(missing_ok=True)

    def compare(self, addr, ours, relocs, game):
        ndiff = 0
        if len(ours) == len(game):
            for idx, (w, g) in enumerate(zip(ours, game)):
                mask = 0
                if idx in relocs:
                    kind, name = relocs[idx]
                    mask = verify.RELOC_MASK.get(kind, verify.RELOC_MASK_DEFAULT)
                    target = self.target_of(name)
                    if kind == verify.R_MIPS_26 and target is not None:
                        w, mask = (w & ~mask) | (target >> 2 & mask), 0
                if (w ^ g) & ~mask & 0xFFFFFFFF:
                    ndiff += 1
        a, b = [mnemonic(w) for w in ours], [mnemonic(w) for w in game]
        score = difflib.SequenceMatcher(None, a, b, autojunk=False).ratio()
        if len(ours) == len(game) and ndiff == 0:
            return 'match', 1.0, 0
        if a == b:
            return 'regs', 1.0, ndiff
        return 'diff', score, (ndiff if len(ours) == len(game) else '')

    def callee_context(self, draft):
        """Prototypes for the callees m2c declared with fewer arguments than their code reads in the game.

        m2c guesses a callee's parameters from the registers the caller sets before the call, so an
        argument the caller only passes on (its own $a1 handed to the callee untouched) is missing, and
        so is the caller's parameter. callee_sigs.py reads what the callee itself reads; given those
        prototypes as context, m2c passes the register on. Returns the prototype text or ''."""
        import callee_sigs
        with SIGS_LOCK:
            if not hasattr(self, 'sigs'):
                self.sigs = callee_sigs.Context()
        out = []
        for ret, name, params in EXTERN_PROTO.findall(draft):
            target = self.target_of(name)
            if target is None:
                continue
            with SIGS_LOCK:
                prof = self.sigs.profile(target)
            if not prof or prof['varargs']:
                continue
            ps = [x.strip() for x in params.split(',') if x.strip() and x.strip() != 'void']
            if '...' in ps:
                continue
            ps = [CTX_TYPE.get(x, x) for x in ps]
            ints = [x for x in ps if not x.startswith(('f32', 'f64'))]
            flts = [x for x in ps if x.startswith(('f32', 'f64'))]
            if prof['ints'] <= len(ints) and prof['floats'] <= len(flts):
                continue
            # exactly what the callee reads: m2c also counts registers the caller set for later use
            ints = ints[:prof['ints']] + ['s32'] * (prof['ints'] - len(ints))
            flts = flts[:prof['floats']] + ['f32'] * (prof['floats'] - len(flts))
            out.append('%s %s(%s);\n' % (CTX_TYPE.get(ret.strip(), ret.strip()), name, ', '.join(ints + flts) or 'void'))
        return ''.join(out)

    def one(self, addr):
        game = self.game_words(addr)
        row = {'addr': '%08X' % addr, 'size': self.sizes[addr], 'game': len(game), 'ours': '',
               'score': '', 'ndiff': '', 'name': self.addr_to_sym.get(addr, ''), 'note': ''}
        draft, err = self.m2c(addr, game)
        if draft is None:
            row.update(status='m2c-error', note=err)
            return row
        best_row, best_draft = self.finish(addr, draft, dict(row), game)
        context = self.callee_context(draft) if best_row['status'] in ('diff', 'regs', 'cc-error') else ''
        if context:
            draft2, err = self.m2c(addr, game, context)
            if draft2 is not None:
                # m2c does not declare the functions it knows from the context
                declared = {name for _, name, _ in EXTERN_PROTO.findall(draft2)}
                draft2 = ''.join(line for line in context.splitlines(True)
                                 if line.split('(')[0].split()[-1].lstrip('*') not in declared) + draft2
                row2, draft2 = self.finish(addr, draft2, dict(row), game)
                if (STATUS_ORDER.index(row2['status']), -float(row2['score'] or 0)) < \
                        (STATUS_ORDER.index(best_row['status']), -float(best_row['score'] or 0)):
                    row2['note'] = '; '.join(filter(None, ['callee prototypes from the game (%d)' % len(
                        context.splitlines()), row2['note']]))
                    best_row, best_draft = row2, draft2
        (OUT / 'drafts' / ('%08X.c' % addr)).write_text(best_draft)
        return best_row

    def finish(self, addr, draft, row, game):
        """Compile one m2c draft and compare it with the game: (result row, draft as compiled)."""
        draft = UNK_GLOBAL.sub(r'extern char \1;', DIV_CHECK.sub('', draft))
        draft = re.sub(r'\.L([0-9A-Fa-f]{8})\b',
                       lambda m: self.addr_to_sym.get(int(m.group(1), 16), 'func_' + m.group(1)), draft)
        draft, filled = fill_params(draft, addr)
        draft = loop_forms.byte_steps(draft)  # `p += 4` on an s32 * means bytes; never made a draft worse (2026-12-23)
        if 'unknown instruction' in draft:
            insns = sorted(set(re.findall(r'unknown instruction: (\S+)', draft)))
            row.update(status='asm', note=' '.join(insns)[:120])
            return row, draft
        if 'M2C_ERROR' in draft or UNSUPPORTED.search(draft):
            m = re.search(r'M2C_ERROR\(/\* (.*?) \*/\)', draft) or UNSUPPORTED.search(draft)
            row.update(status='m2c-error', note=(m.group(1) if m.groups() else m.group(0))[:120])
            return row, draft
        ours, relocs, err, stderr = self.compile(addr, draft)
        notes = [filled] if filled else []
        for _ in range(12):
            if ours is not None:
                break
            fixed, what = legal_c.repair(draft, stderr, prelude(draft).count('\n'))
            if fixed is None or fixed == draft:
                fixed, what = fix_draft(draft, err, stderr)
            if fixed is None:
                break
            draft = fixed
            notes.append(what)
            ours, relocs, err, stderr = self.compile(addr, draft)
        if ours is None and VOID_PTR.search(draft):
            # m2c sometimes dereferences a void * it could not type; as char * it compiles (with byte
            # loads where the game has words, which the score shows).
            ours, relocs, _, _ = self.compile(addr, VOID_PTR.sub('char *', draft))
            notes.append('void* compiled as char*')
        row['note'] = '; '.join(dict.fromkeys(notes))
        if ours is None:
            row.update(status='cc-error', note=err)
            return row, draft
        status, score, ndiff = self.compare(addr, ours, relocs, game)
        want, have = frame_size(game), frame_size(ours)
        if status == 'diff' and want and have and want != have and SP_NAME.search(draft):
            # only the frame differs at the first instruction: retry with the slots as one array
            base = max(int(h, 16) // 4 for h in SP_NAME.findall(draft)) + 1
            for k in dict.fromkeys([base + (want - have) // 4, base + (want - have) // 4 + 1,
                                    base + (want - have) // 4 - 1]):
                alt = stack_array(draft, max(k, base))
                if alt is None:
                    break
                o2, r2, _, _ = self.compile(addr, alt)
                if o2 is None:
                    continue
                s2, sc2, nd2 = self.compare(addr, o2, r2, game)
                if (STATUS_ORDER.index(s2), -sc2) < (STATUS_ORDER.index(status), -score):
                    draft = alt
                    status, score, ndiff, ours = s2, sc2, nd2, o2
                    row['note'] = '; '.join(filter(None, [row['note'], 'stack as s32 sp[%d]' % max(k, base)]))
                    break
        row.update(status=status, score='%.3f' % score, ndiff=ndiff, ours=len(ours))
        return row, draft


def load_results(path=None):
    path = path or OUT / 'results.tsv'
    rows = {}
    if path.is_file():
        lines = path.read_text().splitlines()
        for line in lines[1:]:
            parts = line.split('\t')
            if len(parts) == len(COLUMNS):
                rows[int(parts[0], 16)] = dict(zip(COLUMNS, parts))
    return rows


def cmd_run(args):
    verify.enter_sandbox()
    sweep = Sweep(args)
    (OUT / 'drafts').mkdir(parents=True, exist_ok=True)
    TMP.mkdir(parents=True, exist_ok=True)
    done = {} if args.redo else load_results()
    todo = [a for a in sweep.selected() if a not in done]
    # Large functions last, so most of the table fills early.
    todo.sort(key=lambda a: sweep.sizes[a])
    path = OUT / 'results.tsv'
    if args.redo and path.is_file():
        kept = [r for a, r in load_results().items() if a not in set(todo)]
        path.write_text('\t'.join(COLUMNS) + '\n' + ''.join('\t'.join(str(r[c]) for c in COLUMNS) + '\n'
                                                             for r in kept))
    if not path.is_file():
        path.write_text('\t'.join(COLUMNS) + '\n')
    print('%d functions to do (%d already in %s), %d jobs' % (len(todo), len(done), path, args.jobs),
          flush=True)
    lock, counts, start = threading.Lock(), collections.Counter(), time.time()

    def work(addr):
        try:
            row = sweep.one(addr)
        except Exception as exc:  # keep going; the line records what broke
            row = {'addr': '%08X' % addr, 'size': sweep.sizes[addr], 'status': 'm2c-error', 'score': '',
                   'ndiff': '', 'ours': '', 'game': '', 'name': '', 'note': ('tool: %r' % exc)[:120]}
        row['note'] = re.sub(r'[\t\n]', ' ', str(row['note']))
        with lock:
            with path.open('a') as f:
                f.write('\t'.join(str(row[c]) for c in COLUMNS) + '\n')
            counts[row['status']] += 1
            n = sum(counts.values())
            if n % args.every == 0 or n == len(todo):
                print('%5d/%d  %s  %.0f s' % (n, len(todo), '  '.join('%s %d' % (s, counts[s])
                      for s in STATUS_ORDER if counts[s]), time.time() - start), flush=True)

    with ThreadPoolExecutor(max_workers=args.jobs) as pool:
        list(pool.map(work, todo))
    return 0


def load_skip_list():
    skip_path = verify.ROOT / 'config' / 'sweep_skip.txt'
    if not skip_path.is_file():
        return set()
    addrs = set()
    for line in skip_path.read_text().splitlines():
        tok = line.split('#', 1)[0].strip().split()
        if tok:
            addrs.add(int(tok[0], 16))
    return addrs


DEFINITION = re.compile(r'^[A-Za-z_][^\n;=]*?([~\w]+)[ ]?\([^;{}]*?\)[^;(){}\n]*\n?\{', re.M)


def defined_names(text):
    """Names of the functions that have a body in a C++ text; a declaration or a call does not count."""
    return DEFINITION.findall(text)


def written_addresses():
    """Addresses of the functions that have a body in src/, active or parked: the address at the end of the name, or the
    ones config/symbols.txt gives to it. A name that is only declared or called is not a written function. The
    constructors of a class count together: the text does not say which one has the body."""
    symbols = collections.defaultdict(set)
    for symbol, address in verify.load_symbols().items():
        constructor = re.match(r'__(\d+)(\w+)', symbol)
        name = constructor.group(2)[:int(constructor.group(1))] if constructor else re.split(r'__(?=[A-Z0-9])', symbol)[0]
        symbols[name].add(address)
    found = set()
    for path in verify.source_files():
        for name in defined_names(path.read_text(errors='ignore')):
            m = re.search(r'([0-9A-F]{6,8})$', name)
            found |= {int(m.group(1), 16)} if m else symbols.get(name, set())
    return found


def cmd_report(args):
    sweep = Sweep(args)
    wanted = set(sweep.selected())
    rows = [r for a, r in load_results().items() if a in wanted]
    missing = len(wanted) - len(rows)
    skipped = 0
    if not args.include_skipped:
        skip = load_skip_list()
        if skip:
            kept = [r for r in rows if int(r['addr'], 16) not in skip]
            skipped = len(rows) - len(kept)
            rows = kept
    if args.unwritten or args.only_non_matching:
        written = written_addresses()
        rows = [r for r in rows if (int(r['addr'], 16) in written) != args.unwritten]
    if args.min_size:
        rows = [r for r in rows if int(r['size']) >= args.min_size]
    if not rows:
        print('no results for this selection in %s (run "m2c_sweep.py run" first)' % (OUT / 'results.tsv'))
        return 1
    counts = collections.Counter(r['status'] for r in rows)
    bytes_ = collections.Counter()
    for r in rows:
        bytes_[r['status']] += int(r['size'])
    print('%d unmatched functions with results (%d not swept yet%s)' % (
        len(rows), missing,
        ', %d skipped' % skipped if skipped else ''))
    print('  ' + '  '.join('%s %d (%d B)' % (s, counts[s], bytes_[s]) for s in STATUS_ORDER if counts[s]))
    for lo, hi in ((0.9, 1.01), (0.75, 0.9), (0.5, 0.75)):
        n = sum(1 for r in rows if r['status'] == 'diff' and lo <= float(r['score']) < hi)
        print('  diff with score %.2f-%.2f: %d' % (lo, min(hi, 1.0), n))
    pick = [r for r in rows if not args.status or r['status'] == args.status]
    rank = {s: i for i, s in enumerate(STATUS_ORDER)}
    pick.sort(key=lambda r: (rank[r['status']], -float(r['score'] or 0), int(r['size'])))
    for r in pick[:args.top]:
        print('  %s %5s B  %-9s %5s  %s%s' % (r['addr'], r['size'], r['status'], r['score'] or '-',
              (r['name'] + ' ') if r['name'] else '', r['note'] or
              ('%s diffs' % r['ndiff'] if r['ndiff'] != '' else '%s vs %s insns' % (r['ours'], r['game']))))
    return 0


def cmd_show(args):
    addr = int(args.addr, 16)
    row = load_results().get(addr)
    print('\t'.join('%s=%s' % (c, row[c]) for c in COLUMNS) if row else 'no result for %08X' % addr)
    draft = draft_path(addr)
    if draft.is_file():
        print(draft.read_text().rstrip())
    return 0


GRADES = ['match', 'regs', 'diff >=0.90', 'diff >=0.75', 'diff <0.75', 'cc-error', 'm2c-error', 'asm']


def grade(row):
    """Position in GRADES of a result line."""
    if row['status'] != 'diff':
        return GRADES.index(row['status'])
    score = float(row['score'])
    return GRADES.index('diff >=0.90' if score >= 0.9 else 'diff >=0.75' if score >= 0.75 else 'diff <0.75')


def cmd_compare(args):
    new = load_results()
    old = load_results(Path(args.old))
    both = [a for a in sorted(new) if a in old]
    if not both:
        print('no function in common between %s and %s' % (args.old, OUT / 'results.tsv'))
        return 1
    moves = collections.defaultdict(list)
    for a in both:
        if grade(old[a]) != grade(new[a]):
            moves[grade(old[a]), grade(new[a])].append(a)
    better = [a for (o, n), l in moves.items() if n < o for a in l]
    worse = [a for (o, n), l in moves.items() if n > o for a in l]
    lower = [a for a in both if old[a]['status'] == new[a]['status'] == 'diff'
             and float(new[a]['score']) < float(old[a]['score'])]
    print('%d functions in both: %d better, %d worse, %d with the same status and a lower score' % (
        len(both), len(better), len(worse), len([a for a in lower if a not in worse])))
    for (o, n), l in sorted(moves.items()):
        print('  %-11s -> %-11s %4d  %7d B' % (GRADES[o], GRADES[n], len(l), sum(int(new[a]['size']) for a in l)))
    near = sorted((a for a in better if grade(new[a]) <= 2 < grade(old[a])),
                  key=lambda a: (grade(new[a]), -float(new[a]['score'] or 0), int(new[a]['size'])))
    for title, l in (('worse', sorted(worse)), ('now close', near)):
        print('%s: %d (%d B)' % (title, len(l), sum(int(new[a]['size']) for a in l)))
        for a in l[:args.top]:
            print('  %08X %5s B  %s -> %s  %s %s' % (a, new[a]['size'], GRADES[grade(old[a])], GRADES[grade(new[a])],
                                                     new[a]['score'], new[a]['name']))
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    for name in ('run', 'report'):
        p = sub.add_parser(name)
        p.add_argument('--region', choices=list(REGIONS) + ['all'], default='all')
        p.add_argument('--range', nargs=2, metavar=('START', 'END'))
        p.add_argument('--max-size', type=int, default=0, help='only functions up to this many bytes')
        p.add_argument('--compilers', default=str(COMPILERS))
        if name == 'run':
            p.add_argument('-j', '--jobs', type=int, default=os.cpu_count() or 4)
            p.add_argument('--redo', action='store_true', help='redo functions already in results.tsv')
            p.add_argument('--matched', action='store_true', help='sweep the functions that already match (control)')
            p.add_argument('--keep', action='store_true', help='keep the build files in build/sweep')
            p.add_argument('--every', type=int, default=100, help='progress line every N functions')
            p.add_argument('--only', nargs='+', metavar='ADDR',
                           help="only these addresses (hex; '-' reads them from stdin); with --redo, to measure a change")
        else:
            p.add_argument('--status', choices=STATUS_ORDER)
            p.add_argument('--top', type=int, default=25)
            p.add_argument('--min-size', type=int, default=0, help='only functions at least this many bytes')
            p.add_argument('--include-skipped', action='store_true', help='include addresses listed in config/sweep_skip.txt')
            g = p.add_mutually_exclusive_group()
            g.add_argument('--unwritten', action='store_true', help='only functions with no body in src/ (one that is only declared or called counts as unwritten)')
            g.add_argument('--only-non-matching', action='store_true', help='only functions whose address already appears in src/')
    p = sub.add_parser('show')
    p.add_argument('addr')
    p = sub.add_parser('compare')
    p.add_argument('old', help='earlier copy of results.tsv')
    p.add_argument('--top', type=int, default=25)
    args = ap.parse_args()
    try:
        return {'run': cmd_run, 'report': cmd_report, 'show': cmd_show, 'compare': cmd_compare}[args.cmd](args)
    except verify.VerifyError as exc:
        print('error: %s' % exc, file=sys.stderr)
        return 1


if __name__ == '__main__':
    sys.exit(main())
