#!/usr/bin/env python3
"""Generate the sound library's command functions from their m2c drafts.

Every `SOUND_<Name>(args)` of the library (0x001A5998..0x001AC000, about 85 functions) is
`StartCommand(id); table[count++] = arg; ...; EndCommand();` with `StartCommand` inline (see
`src/game/SoundCmd.h`). The m2c draft shows it as an if/else on `data_002795B4`, stores into
`data_0027A240` through a pointer to the counter, and a call to `SOUND_EndCommand`. This reads the drafts,
accepts the ones that contain only that shape (anything else, such as a range check, a global write or a
return value, is skipped and named), and prints `add_funcs.py` specs:

  python3 tools/analysis/sound_cmds.py list                # what converts, what does not and why
  python3 tools/analysis/sound_cmds.py spec > spec.txt     # specs for every convertible draft
  python3 tools/analysis/add_funcs.py < spec.txt           # compile, register symbols, print ok/FAIL

  python3 tools/analysis/sound_cmds.py names               # OLD NEW lines for rename_syms.py, from MULTISTR.IRX

`names` reads the sound module of the retail disc (docs/STANDARDS.md allows it as evidence): `AdpcmSetParam`
dispatches each command number with a jump table, and a case that calls exactly one named function gives its name
to the game function that sends the number, with the address added because the game's own spelling is not known.
Extract the module first, outside the repository: `7z e -o../whirl-tour-work/irx "<iso>" -r MULTISTR.IRX`
(or point WHIRL_MULTISTR at it).

Parameters are written as `int` (the game does not sign-extend a `s16` argument before the `sh`) and
`unsigned int` for `u32`. `diff_func.py --bodies` then fixes the FAILs by hand.
"""
import argparse
import os
import re
import struct
import sys
from pathlib import Path

import m2c_sweep
import verify
import whirl_paths
import synth_struct_batch as sb

RANGE = (0x001A5998, 0x001AC000)
TYPES = {'s16': 'int', 'u16': 'unsigned short', 's8': 'int', 'u8': 'int', 's32': 'int', 'u32': 'unsigned int'}

ALLOWED = [
    r'^\s*$', r'^\s*[{}]\s*$', r'^\s*(?:if \(data_002795B4 != -1\)|else)\s*$',
    r'^\s*printf\(&data_002A7(?:428|450|478)(?:, data_002795B4)?\);\s*$',
    r'^\s*data_002795B4 = (?:0x[0-9A-Fa-f]+|\d+);\s*$', r'^\s*data_002795B0 = 0;\s*$',
    r'^\s*(?:var_a\d) = (?:\(s32 \*\)0x280000|&data_002795B0);\s*$',
    r'^\s*(?:s32|s16|u16|u32|s8|u8) \*?\w+;\s*$', r'^\s*void \*\w+;\s*$',             # locals
    r'^\s*\w+ = \*var_a\d;\s*$', r'^\s*\w+ = \w+ \+ \d+;\s*$', r'^\s*\*var_a\d = \w+(?: \+ \d+)?;\s*$',
    r'^\s*\w+ = \(\w+ \* 2\) \+ &data_0027A240;\s*$', r'^\s*\w+ = \w+ >> 0x10;\s*$',
    r'^\s*SOUND_EndCommand__Fv\([^)]*\);\s*$',
]
PUSH = re.compile(r'^\s*\*(?:\(\(\w+ \* 2\) \+ &data_0027A240\)|temp_a\d) = (.+);\s*$')


def convert(addr, text):
    m = re.search(r'^void func_%08X\w*\(([^)]*)\)' % addr, text, re.M)
    if not m:
        return None, 'returns a value or is not a function'
    params = [p.strip() for p in m.group(1).split(',') if p.strip() and p.strip() != 'void']
    names = []
    for p in params:
        ty, nm = p.rsplit(' ', 1)
        if ty not in TYPES:
            return None, 'parameter type ' + ty
        names.append((TYPES[ty], nm))
    body = text[text.index('{', m.end()):]
    cid = re.search(r'data_002795B4 = (0x[0-9A-Fa-f]+|\d+);', body)
    if not cid:
        return None, 'no command id'
    pushes = []
    for line in body.splitlines():
        if any(re.match(a, line) for a in ALLOWED):
            continue
        pm = PUSH.match(line)
        if pm:
            v = re.sub(r'^\(s16\) ', '', pm.group(1).strip())
            v = re.sub(r'^\((arg\d+ (?:>>|&) (?:0x[0-9A-Fa-f]+|\d+))\)$', r'\1', v)
            mk = re.fullmatch(r'(arg\d+) & 0xFFFF', v)
            if mk:  # the game masks the argument on entry: it is a 16-bit unsigned parameter
                v = mk.group(1)
                names = [('unsigned short' if nm == v else ty, nm) for ty, nm in names]
            if re.fullmatch(r'arg\d+( (?:>>|&) (?:0x[0-9A-Fa-f]+|\d+))?|-?\d+|0x[0-9A-Fa-f]+', v):
                pushes.append(v)
                continue
            return None, 'pushes ' + v
        return None, 'other: ' + line.strip()[:50]
    if 'SOUND_EndCommand' not in body:
        return None, 'no EndCommand'
    lines = ['void func_%08X(%s)' % (addr, ', '.join('%s %s' % t for t in names)), '{',
             '    StartCmdInl(%s);' % cid.group(1)]
    lines += ['    SOUND_PUSH(%s);' % v for v in pushes]
    lines += ['    SOUND_EndCommand();', '}']
    return '\n'.join(lines), None


def drafts():
    rows = m2c_sweep.load_results()
    matched = whirl_paths.matched_addresses({a: s for s, a in verify.load_symbols().items()})
    for a, r in sorted(rows.items()):
        if RANGE[0] <= a < RANGE[1] and a not in matched and r['status'] in ('diff', 'cc-error', 'm2c-error'):
            p = sb.DRAFTS / ('%08X.c' % a)
            if p.exists():
                yield a, int(r['size']), p.read_text()


DISPATCH = 'AdpcmSetParam'
SENDER = re.compile(r'^\w[^\n;]*?\b(func_([0-9A-F]{8})|\w+)\([^;\n]*\)\n\{\n(.*?)^\}', re.M | re.S)


def irx_commands(path):
    """{command number: [names called]} from the dispatcher's jump table; calls to imports are listed as None."""
    d = path.read_bytes()
    shoff, = struct.unpack_from('<I', d, 32)
    num, strndx = struct.unpack_from('<HH', d, 48)
    heads = [struct.unpack_from('<10I', d, shoff + 40 * i) for i in range(num)]

    def cstr(off):
        return d[off:d.index(b'\0', off)].decode()

    sec = {cstr(heads[strndx][4] + h[0]): h for h in heads}
    text, ro, sym, strs = sec['.text'], sec['.rodata'], sec['.symtab'], sec['.strtab']
    funcs = {}
    for i in range(0, sym[5], 16):
        n, value, _, info = struct.unpack_from('<IIIB', d, sym[4] + i)
        if info & 15 == 2:
            funcs[value] = cstr(strs[4] + n)

    def word(a):
        return struct.unpack_from('<I', d, text[4] + a)[0]

    pc = next(a for a, n in funcs.items() if n == DISPATCH)
    count = base = None
    regs = {}
    while base is None:  # sltiu $r, id, COUNT ... lui $r, HI; addiu $r, $r, LO (or a lw with LO)
        w = word(pc)
        if w >> 26 == 0x0B:
            count = w & 0xFFFF
        elif w >> 26 == 0x0F and count:
            regs[w >> 16 & 31] = (w & 0xFFFF) << 16
        elif w >> 26 in (0x09, 0x23) and w >> 21 & 31 in regs and count:
            lo = w & 0xFFFF
            base = regs[w >> 21 & 31] + (lo - 0x10000 if lo & 0x8000 else lo)
        pc += 4
    out = {}
    for i in range(count):
        a, = struct.unpack_from('<I', d, ro[4] + base - ro[3] + 4 * i)
        calls = []
        while True:
            w = word(a)
            if w >> 26 == 3:
                calls.append(funcs.get((w & 0x3FFFFFF) * 4))
            if w >> 26 == 2 or w >> 16 == 0x1000 or w == 0x03E00008:
                break
            a += 4
        out[i] = calls
    return out


def names():
    path = Path(os.environ.get('WHIRL_MULTISTR', whirl_paths.WORK / 'irx' / 'MULTISTR.IRX'))
    if not path.is_file():
        sys.exit('missing %s: see the help of this tool' % path)
    cmds = irx_commands(path)
    for f in sorted((whirl_paths.REPO / 'src').glob('**/*.cpp')):
        for m in SENDER.finditer(f.read_text()):
            ids = {int(x, 0) for x in re.findall(r'StartCmdInl\((0x[0-9A-Fa-f]+|\d+)\)', m.group(3))}
            if len(ids) != 1:
                continue
            n = ids.pop()
            calls = cmds.get(n, [])
            if not m.group(2):
                print('# %-34s command %d: %s' % (m.group(1), n, calls))
            elif len(calls) == 1 and calls[0]:
                new = calls[0] if calls[0].startswith('SOUND_') else 'SOUND_' + calls[0]
                print('%s %s%06X' % (m.group(1), new, int(m.group(2), 16)))
            else:
                print('# %s command %d has no single name: %s' % (m.group(1), n, calls))
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('cmd', choices=['list', 'spec', 'names'])
    args = ap.parse_args()
    if args.cmd == 'names':
        return names()
    files, ok, bad = {}, 0, []
    for a, size, text in drafts():
        code, why = convert(a, text)
        if code is None:
            bad.append((a, size, why))
            continue
        ok += 1
        blk = 'Block_%08X.cpp' % (a & ~0x3FFF)
        files.setdefault(blk, []).append((a, code))
    if args.cmd == 'list':
        for a, size, why in bad:
            print('skip %08X %4d B  %s' % (a, size, why))
        print('%d convertible, %d skipped' % (ok, len(bad)))
        return 0
    for blk, items in sorted(files.items()):
        print('=== file %s' % blk)
        print('#include "game/SoundCmd.h"\n')
        for _, code in items:
            print(code + '\n')
    return 0


if __name__ == '__main__':
    sys.exit(main())
