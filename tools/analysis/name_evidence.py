#!/usr/bin/env python3
"""List the evidence the game holds for the names of functions that only have an address name.

Usage:
  name_evidence.py syscalls [--all]            kernel call stubs of the runtime: `OLD NEW` lines for rename_syms.py
  name_evidence.py strings [--range A B]       address-named functions that load strings, with the strings
  name_evidence.py callers [--range A B] [--min N]   address-named functions by number of callers, with what they call

  name_evidence.py comments [--range A B]      address-named matched functions whose comment in src/ says what they do

syscalls  A stub is `li $v1, N; syscall; jr $ra; nop`; N says which EE kernel function it is (the numbers are public
          documentation of the console: SYSCALLS below, negative numbers are the versions for interrupt handlers).
          Numbers whose function is not certain are left out and listed as comments. --all also prints the stubs
          without a symbol in config/symbols.txt (they get one when matched code calls them).
strings   A hint, not a name: an assertion text or a script key says what the function reads; check it in the source.
callers   The functions worth naming first. Calls are direct `jal`/`j` targets in the whole `.text`.

comments  A name can often be taken from the comment; read the body before using it.

It only reads the game (SLUS_204.89), src/ and config/symbols.txt, and writes nothing.
"""
import argparse
import re
from collections import Counter, defaultdict

import inspect_tu as tu
import whirl_paths  # noqa: F401
import verify
from inspect_tu import sext16

SYSCALLS = {
    1: 'ResetEE', 2: 'SetGsCrt', 4: 'Exit', 6: 'LoadExecPS2', 7: 'ExecPS2', 10: 'AddSbusIntcHandler',
    11: 'RemoveSbusIntcHandler', 12: 'Interrupt2Iop', 13: 'SetVTLBRefillHandler', 14: 'SetVCommonHandler',
    15: 'SetVInterruptHandler', 16: 'AddIntcHandler', 17: 'RemoveIntcHandler', 18: 'AddDmacHandler',
    19: 'RemoveDmacHandler', 20: '_EnableIntc', 21: '_DisableIntc', 22: '_EnableDmac', 23: '_DisableDmac',
    252: 'SetAlarm', 253: 'ReleaseAlarm', -26: '_iEnableIntc', -27: '_iDisableIntc', -28: '_iEnableDmac',
    -29: '_iDisableDmac', -254: 'iSetAlarm', -255: 'iReleaseAlarm', 32: 'CreateThread', 33: 'DeleteThread',
    34: 'StartThread', 35: 'ExitThread', 36: 'ExitDeleteThread', 37: 'TerminateThread', -38: 'iTerminateThread',
    41: 'ChangeThreadPriority', -42: 'iChangeThreadPriority', 43: 'RotateThreadReadyQueue',
    -44: 'iRotateThreadReadyQueue', 45: 'ReleaseWaitThread', -46: 'iReleaseWaitThread', 47: 'GetThreadId',
    48: 'ReferThreadStatus', -49: 'iReferThreadStatus', 50: 'SleepThread', 51: 'WakeupThread', -52: 'iWakeupThread',
    53: 'CancelWakeupThread', -54: 'iCancelWakeupThread', 55: 'SuspendThread', 57: 'ResumeThread',
    -58: 'iResumeThread', 64: 'CreateSema', 65: 'DeleteSema', 66: 'SignalSema', -67: 'iSignalSema', 68: 'WaitSema',
    69: 'PollSema', -70: 'iPollSema', 71: 'ReferSemaStatus', -72: 'iReferSemaStatus', 74: 'SetOsdConfigParam',
    75: 'GetOsdConfigParam', 100: 'FlushCache', -104: 'iFlushCache', 107: 'sceSifStopDma', 111: 'GetOsdConfigParam2',
    112: 'GsGetIMR', -112: 'iGsGetIMR', 113: 'GsPutIMR', -113: 'iGsPutIMR', 115: 'SetVSyncFlag', 116: 'SetSyscall',
    118: 'sceSifDmaStat', -118: 'isceSifDmaStat', 119: 'sceSifSetDma', -119: 'isceSifSetDma', 120: 'sceSifSetDChain',
    -120: 'isceSifSetDChain', 121: 'sceSifSetReg', 122: 'sceSifGetReg', 124: 'Deci2Call',
}
ADDRESS_NAME = re.compile(r'(?:func_|Method|Func|data_)[0-9A-Fa-f]{6,8}$')


def base_name(symbol):
    """Symbol without its signature (`func_00239D60__Fi` -> `func_00239D60`)."""
    return re.split(r'__(?=[F0-9QC])', symbol, maxsplit=1)[0]


def names_by_addr():
    out = defaultdict(list)
    for name, addr in verify.load_symbols().items():
        out[addr].append(name)
    return out


def syscalls(words, start, names, show_all):
    seen = set()
    for i in range(len(words) - 1):
        if words[i] >> 16 != 0x2403 or words[i + 1] != 0xC:
            continue
        number = sext16(words[i] & 0xFFFF)
        addr = start + i * 4
        known = sorted({base_name(n) for n in names.get(addr, ())})
        new = SYSCALLS.get(number)
        # A second stub with the same number is the variant with an extra argument.
        if new in seen:
            new = new + '2' if new in ('AddIntcHandler', 'AddDmacHandler') else None
        seen.add(new)
        if not known and not show_all:
            continue
        if known and not ADDRESS_NAME.match(known[0]):
            print('# 0x%08X %4d already %s' % (addr, number, known[0]))
        elif new is None:
            print('# 0x%08X %4d no certain name (%s)' % (addr, number, ' '.join(known) or '-'))
        else:
            print('%s %s' % (known[0] if known else '# 0x%08X' % addr, new))


def comments(low, high):
    matched = whirl_paths.matched_addresses(names_by_addr())
    head = re.compile(r'^((?://[^\n]*\n)+)(?!extern)\w[^\n;]*?\b((?:\w+::)?(?:func_|Method)([0-9A-F]{6,8}))\([^\n;]*\)\n\{', re.M)
    for f in sorted((whirl_paths.REPO / 'src').glob('**/*.cpp')):
        for m in head.finditer(f.read_text()):
            text = re.sub(r'^0x[0-9A-F]+:?\s*', '', ' '.join(m.group(1).replace('//', ' ').split()))
            if low <= int(m.group(3), 16) < high and int(m.group(3), 16) in matched and len(text) > 12:
                print('%-28s %s' % (m.group(2), text[:140]))


def main():
    parser = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = parser.add_subparsers(dest='mode', required=True)
    p = sub.add_parser('syscalls')
    p.add_argument('--all', action='store_true')
    for mode in ('strings', 'callers', 'comments'):
        p = sub.add_parser(mode)
        p.add_argument('--range', nargs=2, type=lambda s: int(s, 16), default=(0x100000, 0x228F30))
        p.add_argument('--min', type=int, default=10)
    args = parser.parse_args()
    if args.mode == 'comments':
        return comments(*args.range)
    _, text, rodata = tu.load_binary()
    words = [int.from_bytes(text[i:i + 4], 'little') for i in range(0, len(text) - 3, 4)]
    base = 0x100000
    names = names_by_addr()
    if args.mode == 'syscalls':
        return syscalls(words, base, names, args.all)
    starts = sorted(tu.parse_func_boundaries(text))
    starts = [s[0] if isinstance(s, tuple) else s for s in starts]
    low, high = args.range
    calls, callers = defaultdict(list), Counter()
    bounds = list(zip(starts, starts[1:] + [base + len(words) * 4]))
    for a, e in bounds:
        for pc in range(a, e, 4):
            w = words[(pc - base) // 4]
            if w >> 26 in (2, 3):
                target = (w & 0x3FFFFFF) << 2
                if target != a and not a < target < e:
                    calls[a].append(target)
                    callers[target] += 1

    def label(addr):
        return base_name(names[addr][0]) if addr in names else '%X' % addr

    def address_named(addr):
        return addr in names and all(ADDRESS_NAME.match(base_name(n)) for n in names[addr])
    if args.mode == 'callers':
        for a, n in callers.most_common():
            if low <= a < high and n >= args.min and address_named(a):
                print('%4d %-28s -> %s' % (n, label(a), ', '.join(dict.fromkeys(label(t) for t in calls[a]))[:110]))
        return None
    for a, e in bounds:
        if not (low <= a < high and address_named(a)):
            continue
        found, high_part = [], {}
        for pc in range(a, e, 4):
            w = words[(pc - base) // 4]
            if w >> 26 == 0xF:
                high_part[w >> 16 & 31] = (w & 0xFFFF) << 16
            elif w >> 26 == 9 and (w >> 21 & 31) in high_part:
                where = high_part[w >> 21 & 31] + sext16(w & 0xFFFF)
                # ee-gcc aligns string literals to 8 bytes; anything else is a stale register.
                s = None if where & 7 else tu.get_rodata_string(rodata, where)
                if s and len(s) > 2 and s not in found:
                    found.append(s)
        if found:
            print('%-28s %s' % (label(a), ' | '.join(repr(s)[1:40].rstrip("'") for s in found[:6])))
    return None


if __name__ == '__main__':
    main()
