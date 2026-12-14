#!/usr/bin/env python3
"""Audit config/symbols.txt for orphan entries not used by matched code, vtables, or src/.

Usage:
  audit_symbols.py [--prune]

By default, lists orphan symbols (present in config/symbols.txt, absent from
build/matched.txt, compiled .o symbol tables, config/vtables.txt, config/probes.txt,
and src/ text). With --prune, removes those orphan lines from config/symbols.txt.
"""
import argparse
import re
import sys

import whirl_paths as wp  # noqa: E402
import verify  # noqa: E402

ROOT = wp.REPO
GENERIC_RE = re.compile(r'^(?:func|data)_[0-9A-Fa-f]{8}(?:__.*)?$')


def collect_used_symbols():
    used = set()
    if wp.MATCHED_LIST.is_file():
        for line in wp.MATCHED_LIST.read_text().splitlines():
            parts = line.split()
            if len(parts) >= 2:
                used.add(parts[1])

    for cfg in ('vtables.txt', 'probes.txt'):
        p = ROOT / 'config' / cfg
        if p.is_file():
            for line in p.read_text().splitlines():
                for tok in line.split():
                    used.add(tok)

    for obj_path in (ROOT / 'build').rglob('*.o'):
        if 'work' in obj_path.parts:
            continue
        try:
            for name, _, _, _, _ in verify.Elf32(obj_path).symbols():
                if name:
                    used.add(name)
        except Exception:
            pass

    src_blob = '\n'.join(
        p.read_text(errors='ignore')
        for p in (ROOT / 'src').rglob('*')
        if p.is_file() and p.suffix in ('.cpp', '.c', '.h', '.s', '.S')
    )
    return used, src_blob


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--prune', action='store_true', help='remove generic orphan lines (func_*/data_*) from config/symbols.txt')
    ap.add_argument('--all', action='store_true', help='include non-generic named symbols in the report')
    args = ap.parse_args()

    sym_path = ROOT / 'config' / 'symbols.txt'
    symbols = verify.load_symbols()
    used, src_blob = collect_used_symbols()

    orphans = []
    for sym, addr in sorted(symbols.items(), key=lambda kv: (kv[1], kv[0])):
        if sym in used:
            continue
        if not args.all and not GENERIC_RE.match(sym):
            continue
        base = sym.split('__')[0] if '__' in sym and not sym.startswith('__') else sym
        if sym in src_blob or base in src_blob:
            continue
        orphans.append((addr, sym))

    print('%d symbols in config/symbols.txt; %d orphans' % (len(symbols), len(orphans)))
    for addr, sym in orphans[:40]:
        print('  0x%08X %s' % (addr, sym))
    if len(orphans) > 40:
        print('  ... and %d more' % (len(orphans) - 40))

    if args.prune and orphans:
        orphan_syms = {s for _, s in orphans}
        kept = []
        for line in sym_path.read_text().splitlines(keepends=True):
            parts = line.split('#', 1)[0].strip().split()
            if len(parts) >= 2 and parts[1] in orphan_syms:
                continue
            kept.append(line)
        sym_path.write_text(''.join(kept))
        print('pruned %d orphan symbols from config/symbols.txt' % len(orphans))
    return 0


if __name__ == '__main__':
    sys.exit(main())
