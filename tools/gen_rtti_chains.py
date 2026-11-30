#!/usr/bin/env python3
"""Generate probe sources for the RTTI classes that gen_rtti_stubs.py skips, and keep those that match.

Usage: gen_rtti_chains.py [--slus F] [--compilers D] [--dry] [--keep-failed] [--regen]

gen_rtti_stubs.py covers classes with one base whose type info the game calls (`jal __tfBase`). The rest
have their ancestors' type info compiled inline into the class's own `__tf` (a bigger frame, a chain of
`if (__ti == 0)` tests), several bases or a non-public base (`__rtti_class`; the flags word of its table entry
is 0x40000000 public, 0x80000000 protected, 0xC0000000 private, +0x20000000 virtual, which is not handled). This tool reads each class's hierarchy from the
executable, by interpreting the straight-line code of its `__tf`:

  __rtti_user(&ti, name)                    a class with no base
  __rtti_si(&ti, name, &base_ti)            one base
  __rtti_class(&ti, name, table, n)         several bases: table = n * (base ti pointer, 0x40000000 | offset)

and writes src/rtti/<Class>.cpp with every ancestor defined before it (each with its virtual destructor out
of line, which makes the compiler emit the ancestor's `__tf` first and inline it), the bases in the order
of the game's table, and padding in a non-last base so the next base sits at the table's offset. Each file
is then compiled with verify.py; a file whose `__tf` functions do not all match is removed (--keep-failed
keeps it for a look). The compiler's constructors and destructors of the probes go to
config/probes_chains.txt, which verify.py ignores like config/probes.txt. Output depends only on names,
hierarchy and sizes read from the executable, no game code. Run after gen_rtti_stubs.py.
"""
import argparse
import os
import re
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tools' / 'analysis'))
import extract_rtti as e  # noqa: E402
import gen_rtti_stubs as g  # noqa: E402
import whirl_paths  # noqa: E402

RTTI_USER, RTTI_SI, RTTI_CLASS = 0x22D010, 0x22CFF0, 0x22CFC8
ACCESS = {0x40000000: 'public', 0x80000000: 'protected', 0xC0000000: 'private'}  # flags of a base-table entry
SPEC = {}  # (derived, base) -> access keyword, filled by hierarchy()
PROBES = ROOT / 'config' / 'probes_chains.txt'


def sext16(v):
    return v - 0x10000 if v & 0x8000 else v


def interpret(text, start):
    """The rtti_* calls of the function at `start`: [(kind, own ti, base ti or table, count)]."""
    regs = {0: 0}
    calls = []
    pc = start
    i = (start - e.TEXT_BASE) // 4
    words = struct.unpack_from('<%dI' % (len(text) // 4), text)

    def step(w):
        op, rs, rt, imm = w >> 26, (w >> 21) & 31, (w >> 16) & 31, w & 0xFFFF
        rd, funct = (w >> 11) & 31, w & 63
        if op == 0x0F:
            regs[rt] = imm << 16
        elif op in (0x09, 0x19):
            regs[rt] = None if regs.get(rs) is None else (regs[rs] + sext16(imm)) & 0xFFFFFFFF
        elif op == 0x0D:
            regs[rt] = None if regs.get(rs) is None else regs[rs] | imm
        elif op == 0 and funct in (0x2D, 0x21, 0x25):
            a, b = regs.get(rs), regs.get(rt)
            regs[rd] = None if a is None or b is None else (a | b) & 0xFFFFFFFF if funct == 0x25 else (a + b) & 0xFFFFFFFF
        elif op in (0x23, 0x37, 0x24, 0x25, 0x20, 0x21, 0x27) and rt:
            regs[rt] = None
        regs[0] = 0

    while i < len(words):
        w = words[i]
        if w >> 26 == 3:
            target = (w & 0x3FFFFFF) << 2
            step(words[i + 1])
            if target in (RTTI_USER, RTTI_SI, RTTI_CLASS):
                calls.append((target, regs.get(4), regs.get(6), regs.get(7)))
            i += 2
            continue
        step(w)
        if w == 0x03E00008:  # jr $ra: the delay slot follows
            break
        i += 1
    return calls


def hierarchy(text, ro, tfs):
    """({class: [(base, offset), ...]}, {ti address: class}) from every __tf in the executable."""
    by_ti = {t['ti_addr']: t['class_name'] for t in tfs.values()}
    bases, called = {}, {}
    for t in tfs.values():
        called.setdefault(t['class_name'], {j: tfs[j]['class_name'] for j in t['jals'] if j in tfs})
    for t in tfs.values():
        for kind, own, arg, count in interpret(text, t['tf_addr']):
            cls = by_ti.get(own)
            if cls is None:
                continue
            if kind == RTTI_USER:
                found = []
            elif kind == RTTI_SI:
                if by_ti.get(arg) is None:
                    continue
                found = [(by_ti[arg], 0)]
            else:
                if arg is None or count is None or not 0 < count < 8:
                    continue
                found, off = [], arg - e.RODATA_BASE
                for _ in range(count):
                    ptr, flags = struct.unpack_from('<II', ro, off)
                    if ptr not in by_ti or flags & 0xC0000000 not in ACCESS or flags & 0x20000000:
                        found = None  # a virtual base, or flags this tool does not know
                        break
                    SPEC[(cls, by_ti[ptr])] = ACCESS[flags & 0xC0000000]
                    found.append((by_ti[ptr], flags & 0x3FFFFFF))
                    off += 8
                if found is None:
                    continue
            bases.setdefault(cls, found)
    return bases, by_ti, called


def layout(bases):
    """(padding per class, classes whose layout cannot be reproduced).

    A base that is not the last must be exactly as big as the gap to the next base in the game's table,
    so every such base has a required size. A class's own size is its single base's size, or its last
    base's offset plus size when it has several; whatever is missing up to the required size becomes a
    `char mPad[]` in that class. Two different requirements for one class, or a requirement smaller than
    what it inherits, make the class (and its descendants) unusable."""
    required, bad = {}, set()
    for c, bs in bases.items():
        for k, (b, off) in enumerate(bs[:-1]):
            need = bs[k + 1][1] - off
            if required.setdefault(b, need) != need:
                bad.add(b)
    total, pad = {}, {}

    def size(c, stack=()):
        if c in total:
            return total[c]
        if c in stack:
            bad.add(c)
            return 4
        bs = bases.get(c, [])
        if not bs:
            nat = 4
        elif len(bs) == 1:
            nat = size(bs[0][0], stack + (c,))
        else:
            for b, _ in bs:
                size(b, stack + (c,))
            nat = bs[-1][1] + total.get(bs[-1][0], 4)
        if c in required:
            if required[c] < nat:
                bad.add(c)
            else:
                pad[c] = required[c] - nat
                nat = required[c]
        total[c] = nat
        return nat

    for c in list(bases):
        size(c)
    return {c: n for c, n in pad.items() if n}, bad


def source(cls, bases, pad, probes, called):
    """Ancestors the game inlines are defined (destructor out of line); ancestors it calls (`jal __tfBase`)
    are only declared, which is what makes the compiler call their `__tf` instead of inlining it."""
    order, seen, declared = [], set(), set()

    def visit(c):
        if c in seen:
            return
        seen.add(c)
        skip = set(called.get(c, {}).values())
        for b, _ in bases.get(c, []):
            if b in skip:
                if b not in seen:
                    seen.add(b)
                    declared.add(b)
                    order.append(b)
            else:
                visit(b)
        order.append(c)

    visit(cls)
    out = ['// Generated by tools/gen_rtti_chains.py: matches __tf%d%s and those of its inlined ancestors.' % (len(cls), cls), '']
    for c in order:
        bs = [] if c in declared else bases.get(c, [])
        head = 'class %s' % c + (' : ' + ', '.join('%s %s' % (SPEC.get((c, b), 'public'), b) for b, _ in bs) if bs else '')
        body = ['public:']
        if c != cls:
            body.append('    virtual ~%s();' % c)
        else:
            body.append('    %s();' % c)
        if pad.get(c):
            body.append('    char mPad[0x%X];' % pad[c])
        out += [head, '{'] + body + ['};', '']
        if c in declared:
            continue
        probes.update(['_$_%d%s' % (len(c), c), '__%d%s' % (len(c), c)])
        if c != cls:
            out += ['%s::~%s()' % (c, c), '{', '}', '']
    out += ['%s::%s()' % (cls, cls), '{', '}', '']
    return '\n'.join(out)


def run_verify(paths, compilers, slus):
    env = dict(os.environ, WHIRL_COMPILERS=str(compilers), WHIRL_SLUS=str(slus))
    p = subprocess.run([sys.executable, str(ROOT / 'tools' / 'verify.py'), '-q'] + [str(x) for x in paths],
                       cwd=ROOT, capture_output=True, text=True, env=env)
    return p.stdout + p.stderr


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--slus', default=str(whirl_paths.SLUS))
    ap.add_argument('--compilers', default=str(whirl_paths.COMPILERS))
    ap.add_argument('--dry', action='store_true', help='list the classes, write nothing')
    ap.add_argument('--keep-failed', action='store_true')
    ap.add_argument('--regen', action='store_true', help='also rewrite the stubs this tool wrote before, matched or not')
    args = ap.parse_args()
    d = Path(args.slus).read_bytes()
    text = d[e.TEXT_OFFSET:e.TEXT_OFFSET + e.TEXT_SIZE]
    ro = d[e.RODATA_OFFSET:e.RODATA_OFFSET + e.RODATA_SIZE]
    tfs = e.find_tf_functions(text, e.find_rtti_strings(ro))
    bases, by_ti, called = hierarchy(text, ro, tfs)
    pad, bad = layout(bases)
    matched = set()
    listing = ROOT / 'build' / 'matched.txt'
    if listing.is_file():
        matched = {int(l.split()[0], 16) for l in listing.read_text().split('\n') if l.strip()}
    out = ROOT / 'src' / 'rtti'
    todo = []
    for t in sorted(tfs.values(), key=lambda t: t['tf_addr']):
        c = t['class_name']
        mine = (out / (c + '.cpp')).exists() and 'gen_rtti_chains' in (out / (c + '.cpp')).read_text()[:80]
        if ((t['tf_addr'] in matched and not (args.regen and mine)) or c in g.HAND_WRITTEN or not re.fullmatch(r'[A-Za-z]\w*', c)
                or re.match(r't\d', c) or c not in bases or c in bad
                or ((out / (c + '.cpp')).exists() and 'gen_rtti_chains' not in (out / (c + '.cpp')).read_text()[:80])):
            continue
        if c not in todo:
            todo.append(c)
    print('%d classes to try' % len(todo))
    if args.dry:
        for c in todo:
            print('  %s : %s' % (c, ', '.join('%s+0x%X' % b for b in bases[c]) or '-'))
        return 0
    # Every class needs its __tf and its type_info node in symbols.txt for the checks to see them.
    import verify
    missing = {}
    known = verify.load_symbols()
    for t in tfs.values():
        for name, addr in (('__tf' + t['mangled'], t['tf_addr']), ('__ti' + t['mangled'], t['ti_addr'])):
            if name not in known:
                missing[name] = addr
    if missing:
        verify.add_symbols(missing)
        print('added %d __tf/__ti symbols' % len(missing))
    kept, dropped, probes = [], [], set()
    for c in todo:
        p = set()
        path = out / (c + '.cpp')
        try:
            path.write_text(source(c, bases, pad, p, called))
        except RecursionError:
            continue
        log = run_verify([path], args.compilers, args.slus)
        bad = [l for l in log.splitlines() if 'FAIL' in l and not re.search(r'FAIL (_\$_|__\d)', l)]
        if bad or 'cc1plus' in log or 'verify:' in log:
            dropped.append((c, (bad or log.splitlines() or ['?'])[0].strip()[:100]))
            if not args.keep_failed:
                path.unlink()
            continue
        kept.append(c)
        probes |= p
    old = {l.strip() for l in PROBES.read_text().splitlines() if l.strip() and not l.startswith('#')} if PROBES.is_file() else set()
    keep_lines = sorted(old | probes)
    PROBES.write_text('# Functions the compiler emits for tools/gen_rtti_chains.py probes; verify.py skips them.\n'
                      + '\n'.join(keep_lines) + '\n')
    print('kept %d, dropped %d' % (len(kept), len(dropped)))
    for c, why in dropped:
        print('  dropped %s: %s' % (c, why))
    return 0


if __name__ == '__main__':
    sys.exit(main())
