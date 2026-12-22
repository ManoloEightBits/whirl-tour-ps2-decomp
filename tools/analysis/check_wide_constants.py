#!/usr/bin/env python3
"""Check verify.li64_steps() against every 64-bit constant that the game's own code loads.

Usage:
  check_wide_constants.py [--list]

Scans the game and physics code of SLUS_204.89 for runs of addiu/ori/lui + dsll/dsrl/ori on one register, works
out each constant and compares the instructions with the ones li64_steps() gives for it. --list prints the
constants with their number of uses. The runtime was assembled with GNU as and is not checked.
"""
import argparse
import struct
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tools' / 'analysis')]
import verify  # noqa: E402
import whirl_paths  # noqa: E402

START, END = 0x100000, 0x228F30
MASK = (1 << 64) - 1
SHIFTS = {0x38: ('dsll', 0), 0x3C: ('dsll', 32), 0x3A: ('dsrl', 0), 0x3E: ('dsrl', 32)}


def signed(value, bits):
    value &= (1 << bits) - 1
    return value - (1 << bits) if value >> (bits - 1) else value


def text_words(path):
    data = Path(path).read_bytes()
    phoff, = struct.unpack_from('<I', data, 28)
    count, = struct.unpack_from('<H', data, 44)
    for k in range(count):
        kind, offset, vaddr, _, filesz, _ = struct.unpack_from('<6I', data, phoff + 32 * k)
        if kind == 1 and vaddr <= START < vaddr + filesz:
            return struct.unpack_from('<%dI' % ((END - START) // 4), data, offset + START - vaddr)
    sys.exit('no segment holds 0x%08X' % START)


def constants(words):
    """(address, value, steps) of each run that shifts, with steps as li64_steps() writes them."""
    i = 0
    while i < len(words):
        w = words[i]
        op, reg, imm = w >> 26, (w >> 16) & 31, w & 0xFFFF
        start = i
        i += 1
        if op not in (9, 13, 15) or (w >> 21) & 31 or not reg:
            continue
        name, operand = {9: ('addiu', signed(imm, 16)), 13: ('ori', imm), 15: ('lui', imm)}[op]
        value = (signed(imm << 16, 32) if op == 15 else operand) & MASK
        steps = [(name, operand)]
        while i < len(words):
            x = words[i]
            if x >> 26 == 13 and (x >> 21) & 31 == reg == (x >> 16) & 31:
                value |= x & 0xFFFF
                steps.append(('ori', x & 0xFFFF))
            elif x >> 26 == 0 and x & 63 in SHIFTS and (x >> 21) & 31 == 0 and (x >> 16) & 31 == reg == (x >> 11) & 31:
                shift_op, extra = SHIFTS[x & 63]
                amount = ((x >> 6) & 31) + extra
                value = (value << amount) & MASK if shift_op == 'dsll' else value >> amount
                steps.append((shift_op, amount))
            else:
                break
            i += 1
        if any(s[0] in ('dsll', 'dsrl') for s in steps):
            yield START + 4 * start, value, steps


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('--list', action='store_true')
    a = p.parse_args()
    uses, bad = Counter(), 0
    for addr, value, steps in constants(text_words(whirl_paths.SLUS)):
        uses[value] += 1
        if verify.li64_steps(value) != steps:
            bad += 1
            print('0x%08X %016X game %s, rule %s' % (addr, value, steps, verify.li64_steps(value)))
    if a.list:
        for value, n in uses.most_common():
            print('%016X %d' % (value, n))
    print('%d of %d uses follow the rule (%d constants)' % (sum(uses.values()) - bad, sum(uses.values()), len(uses)))
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main())
