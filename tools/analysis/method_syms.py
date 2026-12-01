#!/usr/bin/env python3
"""Retarget config/symbols.txt lines when free functions become methods (the mangled suffix changes).

Usage: method_syms.py [--dry] [--alias] < SPEC

SPEC lines: `OLD NEW` (full mangled symbols, e.g. `func_001E17D8__Fv get_minimum_simulation_frequency__23IVP_Friction_Sys_Static`).
The line of OLD in config/symbols.txt gets the name NEW (same address). With --alias the OLD line is kept as an
extra name for the address (needed while a still-unconverted caller declares the old function: rebuild.py keeps a
caller as assembly when a callee symbol it uses is missing). Lines of OLD not found are reported; nothing else is
touched. rename_syms.py/rename_spec.py rename whole identifiers; this tool is for the suffix change only.
Stdlib only; it reads no game data.
"""
import argparse
import sys
from pathlib import Path

SYMBOLS = Path(__file__).resolve().parents[2] / 'config' / 'symbols.txt'


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dry', action='store_true')
    ap.add_argument('--alias', action='store_true')
    a = ap.parse_args()
    pairs = []
    for line in sys.stdin:
        parts = line.split('#')[0].split()
        if len(parts) == 2:
            pairs.append(tuple(parts))
    lines = SYMBOLS.read_text().split('\n')
    out, missing = [], []
    done = set()
    for line in lines:
        parts = line.split()
        hit = next((p for p in pairs if len(parts) == 2 and parts[1] == p[0]), None)
        if hit and hit not in done:
            done.add(hit)
            out.append('%s %s' % (parts[0], hit[1]))
            if a.alias:
                out.append(line)
        else:
            out.append(line)
    for p in pairs:
        if p not in done:
            missing.append(p[0])
    if missing:
        print('not found: ' + ' '.join(missing))
    if not a.dry:
        SYMBOLS.write_text('\n'.join(out))
    print('retargeted %d of %d' % (len(done), len(pairs)))


if __name__ == '__main__':
    main()
