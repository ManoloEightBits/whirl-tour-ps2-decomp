#!/usr/bin/env python3
"""Work on a function from a matched sibling (the pairs come from `find_twins.py --near`).

  sibling.py show TARGET SIBLING     C++ of both, then the game's instructions that differ (TARGET | SIBLING)
  sibling.py diff ADDR...            our code against the game for each address (aligned, only the differing lines)
  sibling.py open FILE SIGNATURE     take a function out of its #ifdef NON_MATCHING block (one function per block)
  sibling.py park FILE SIGNATURE NOTE   put it back, with NOTE as the comment

From a script: cross(file, name, symbol, axes) tries every combination of the axes with diff_func.py --bodies --apply.
An axis is a list of alternatives; each one is None (keep) or a list of (old, new) replacements inside the body.
SIGNATURE is the start of the definition. Nothing of the game is stored.
"""
import argparse
import difflib
import itertools
import re
import struct
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parent.parent
sys.path[:0] = [str(HERE), str(HERE.parent)]


def sources():
    return sorted([*(REPO / 'src').rglob('*.cpp'), *(REPO / 'src').rglob('*.c')])


def find_source(addr):
    """(path, line, text) of each definition whose name ends in the address."""
    addr = '%06X' % int(addr, 16)
    pattern = re.compile(r'^[A-Za-z_][^\n;]*%s\w*\([^;{]*\)\s*(?:const)?\s*(?::[^;{]*)?\n\{.*?^\}' % addr, re.M | re.S)
    for path in sources():
        text = path.read_text()
        for m in pattern.finditer(text):
            yield path, text[:m.start()].count('\n') + 1, text[max(0, text.rfind('\n\n', 0, m.start())):m.end()].strip('\n')


def symbols_of(addr):
    want = int(addr, 16)
    for line in (REPO / 'config/symbols.txt').read_text().split('\n'):
        part = line.split()
        if len(part) >= 2 and part[0].startswith('0x') and int(part[0], 16) == want:
            yield part[1]


def game_lines(addrs):
    import rabbitizer
    import inspect_tu
    import verify
    import whirl_paths
    elf = verify.Elf32(str(whirl_paths.SLUS))
    _, text = elf.section('.text')
    code, base = elf.contents(text), text['addr']
    starts = inspect_tu.parse_func_boundaries(code)
    end = dict(zip(starts, starts[1:] + [base + len(code)]))
    names = {}
    for name, addr in verify.load_symbols().items():
        names.setdefault(addr, name)
    for addr in addrs:
        lines = []
        for pc in range(addr, end[addr], 4):
            word = struct.unpack_from('<I', code, pc - base)[0]
            ins = rabbitizer.Instruction(word, vram=pc, category=rabbitizer.InstrCategory.R5900)
            s = ' '.join(ins.disassemble().split())
            if word >> 26 == 3:
                target = (word & 0x3FFFFFF) << 2
                s = 'jal ' + names.get(target, '%X' % target)[:60]
            elif ins.isBranch():
                s = s.rsplit(',', 1)[0] if ',' in s else s.split()[0]
            lines.append(s)
        yield lines


def show(target, sibling):
    for addr in (sibling, target):
        for path, line, text in find_source(addr):
            print('#### %s:%d\n%s' % (path.relative_to(REPO), line, text))
    ours, theirs = game_lines([int(target, 16), int(sibling, 16)])
    print('=== game: %s | %s' % (target, sibling))
    for op, i, j, k, l in difflib.SequenceMatcher(None, ours, theirs, autojunk=False).get_opcodes():
        if op != 'equal':
            print('  %03X: %s   |   %s' % (i * 4, '; '.join(ours[i:j]), '; '.join(theirs[k:l])))


def diff(addr):
    paths = [p for p, _, _ in find_source(addr)]
    for path, symbol in itertools.product(dict.fromkeys(paths), symbols_of(addr)):
        out = subprocess.run([sys.executable, str(HERE / 'diff_func.py'), str(path), symbol, '--align'],
                             capture_output=True, text=True, cwd=REPO)
        if out.returncode == 0 or 'ALIGNED' in out.stdout:
            return '\n'.join(l[:118] for l in out.stdout.split('\n') if l)
        error = (out.stderr.strip().split('\n') or [''])[-1][:200]
    return '%s: %s' % (addr, error if paths and list(symbols_of(addr)) else 'no source or no symbol')


def open_block(path, signature, new=None):
    """Removes the guard around a function; with NEW, that text replaces the function."""
    text = Path(path).read_text()
    i = text.index(signature)
    start, end = text.rindex('#ifdef NON_MATCHING\n', 0, i), text.index('#endif\n', i)
    inner = text[start + len('#ifdef NON_MATCHING\n'):end]
    if '#endif' in text[start:i]:
        raise SystemExit('%s is not parked' % signature)
    if len(re.findall(r'(?m)^\}$', inner)) != 1:
        raise SystemExit('the block of %s holds more than one function: do it by hand' % signature)
    if new is not None:  # keep the declarations between the note and the function
        before = text[start + len('#ifdef NON_MATCHING\n'):text.rindex('\n', 0, i) + 1]
        new = re.sub(r'\A(//.*\n)+', '', before) + new
    Path(path).write_text(text[:start] + (inner if new is None else new) + text[end + len('#endif\n'):])


def park(path, signature, note):
    text = Path(path).read_text()
    i = text.index(signature)
    if text.rfind('#ifdef NON_MATCHING', 0, i) > text.rfind('#endif', 0, i):
        raise SystemExit('%s is already parked' % signature)
    end = text.index('\n}\n', i) + 3
    Path(path).write_text(text[:i] + '#ifdef NON_MATCHING\n// ' + note + '\n' + text[i:end] + '#endif\n' + text[end:])


def body_of(path, name):
    m = re.search(r'^[^\n;]*\b' + re.escape(name) + r'\([^;{]*\)\n\{.*?^\}', Path(path).read_text(), re.M | re.S)
    if not m:
        raise SystemExit('no definition of %s in %s' % (name, path))
    return m[0]


def cross(path, name, symbol, axes, jobs=4):
    body, bodies = body_of(path, name), []
    for combo in itertools.product(*axes):
        text = body
        for old, new in (pair for alternative in combo for pair in (alternative or [])):
            if old not in text:
                print('missing: %s' % old[:80])
                break
            text = text.replace(old, new)
        else:
            bodies.append(text[text.index('\n{') + 1:])  # diff_func.py wants the body without the signature
    out = subprocess.run([sys.executable, str(HERE / 'diff_func.py'), str(path), symbol, '--bodies', '-', '--apply',
                          '--align', '-j', str(jobs)], input='\n---\n'.join(bodies), capture_output=True, text=True, cwd=REPO).stdout
    print('== %s: %d variants' % (name, len(bodies)))
    print('\n'.join(l[:150] for l in out.split('\n') if re.search('best|MATCH|ERROR|Applied|Kept', l)))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('command', choices=['show', 'diff', 'open', 'park'])
    ap.add_argument('args', nargs='+')
    opts = ap.parse_args()
    if opts.command == 'show':
        show(*opts.args)
    elif opts.command == 'diff':
        for addr in opts.args:
            print(diff(addr))
    elif opts.command == 'open':
        open_block(*opts.args)
    else:
        park(*opts.args)


if __name__ == '__main__':
    main()
