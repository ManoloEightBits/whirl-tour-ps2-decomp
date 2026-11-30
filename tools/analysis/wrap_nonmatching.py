#!/usr/bin/env python3
"""Put functions that still differ from the game under #ifdef NON_MATCHING.

  wrap_nonmatching.py                 every FAIL that tools/check_all.py --no-rebuild prints
  wrap_nonmatching.py NAME [NAME...]  mangled or plain names (func_0022E428__Fi, func_0022E428)
  wrap_nonmatching.py --note 'text'   comment line written above the function (default: the diff size)

For each function it finds the definition in src/game/blocks/Block_*.cpp (a line that starts at column 0 and
holds `NAME(`, up to the closing `}` at column 0) and wraps it:

  #ifdef NON_MATCHING
  // 0x0022E428: 1 of 7 words differ.
  void func_0022E428() { ... }
  #endif

Declarations, structs and externs stay outside the block, so the rest of the file still compiles. A function
that is already wrapped is skipped. Run `check_all.py --no-rebuild` afterwards: the symbol stays in
config/symbols.txt and the function counts as unmatched, like the other NON_MATCHING entries.
"""
import argparse
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
BLOCKS = ROOT / 'src' / 'game' / 'blocks'


def failures():
    out = subprocess.run([sys.executable, str(ROOT / 'tools' / 'check_all.py'), '--no-rebuild'],
                         capture_output=True, text=True, cwd=ROOT).stdout
    return [(m.group(1), '%s of %s words differ' % (m.group(2), m.group(3)))
            for m in re.finditer(r'^\s+FAIL (\S+?): (\d+) of (\d+) words differ', out, re.M)]


def wrap(name, note):
    plain = name.split('__')[0] if name.startswith('func_') or '__' in name else name
    am = re.search(r'([0-9A-Fa-f]{8})$', plain)
    paths = sorted(BLOCKS.glob('Block_*.cpp'))
    if am:  # the file of the function's own block first: other files only call or declare it
        addr = int(am.group(1), 16)
        paths.sort(key=lambda q: 0 if int(q.stem[6:], 16) <= addr < (int(q.stem[6:], 16) | 0x3FFF) + 1 else 1)
        paths = [q for q in paths if int(q.stem[6:], 16) <= addr < (int(q.stem[6:], 16) | 0x3FFF) + 1]
    for path in paths:
        lines = path.read_text().split('\n')
        for i, line in enumerate(lines):
            if line[:1] in ' \t#/}{' or not re.search(r'\b%s\(' % re.escape(plain), line) or ';' in line.split('//')[0]:
                continue
            # the opening brace is on this line or the next
            j = i
            while j < len(lines) and not lines[j].startswith('{') and '{' not in lines[j]:
                j += 1
            depth, k = 0, j
            while k < len(lines):
                depth += lines[k].count('{') - lines[k].count('}')
                if depth == 0 and ('}' in lines[k]):
                    break
                k += 1
            if k >= len(lines):
                continue
            before = '\n'.join(lines[max(0, i - 3):i])
            if '#ifdef NON_MATCHING' in before:
                return '%s: already wrapped' % name
            addr = re.search(r'([0-9A-Fa-f]{8})$', plain)
            head = '// 0x%s: %s' % (addr.group(1).upper(), note) if addr else '// %s' % note
            lines[k + 1:k + 1] = ['#endif']
            lines[i:i] = ['#ifdef NON_MATCHING', head]
            path.write_text('\n'.join(lines))
            return '%s: wrapped in %s' % (name, path.name)
    return '%s: definition not found' % name


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('names', nargs='*')
    ap.add_argument('--note', default=None)
    args = ap.parse_args()
    todo = [(n, args.note) for n in args.names] if args.names else \
        [(n, args.note or d) for n, d in failures()]
    for name, note in todo:
        print(wrap(name, note or 'still differs from the game.'))


if __name__ == '__main__':
    main()
