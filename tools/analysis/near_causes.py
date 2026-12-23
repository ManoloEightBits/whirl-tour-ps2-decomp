#!/usr/bin/env python3
"""Measure how far every unmatched function is from the game, and group what is left by cause.

  near_causes.py [--parked | --drafts] [--range A B] [--min N] [--max N] [--cause TEXT] [--top N] [--show N] [-j N]

Takes the parked functions (`#ifdef NON_MATCHING`, our C++) and the drafts of the last `m2c_sweep.py run`, compiles them and
lines both streams up by instruction name. The distance of a function is the instructions missing or left over (the larger of
both) plus the ones with the same name and other operands. rank_nonmatching.py compares word by word instead: one instruction out of place puts
all the rest out of step there, and a body cut short looks close because only the words we have are compared.
Where a function has both forms, the closer one counts.

A function counts in each cause it shows, and once as `main` in the one with most instructions:
  order        the same instructions in other places            register   only registers differ
  stack        offsets from $sp                                 constant   an offset or an immediate
  bytes        an immediate 2, 4, 8 or 16 times the game's: a sum in bytes on a typed pointer
  width        a load or store of another size or sign          float/int  one of an integer where the game has a float
  memory       loads or stores missing or left over             narrow     sll/sra/andi around a value
  branch       jumps and comparisons                            address    lui/ori/addiu
  copy         moves between registers                          other      the rest of the arithmetic
  call+ call-  calls missing (+) or left over (-)               callee     a call to another function
  loop+ loop-  the `nop` that aligns the start of a loop: missing (+, the game has a loop there) or left over (-);
               `cpp_permute.py run --loops` searches for these
  nop          any other nop
--cause lists only the functions with that cause (`--cause loop`), nearest first; --show prints N functions of each main cause.
Writes nothing; reads the game at run time.
"""
import argparse
import atexit
import collections
import difflib
import os
import re
import shutil
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

import rabbitizer

from whirl_paths import COMPILERS, REPO, SLUS
import diff_func
import m2c_sweep
import rank_nonmatching
import verify

R5900 = rabbitizer.InstrCategory.R5900
REGISTER = re.compile(r'\$\w+')
MEMORY = ('lb', 'lbu', 'sb', 'lh', 'lhu', 'sh', 'lw', 'sw', 'lwu', 'ld', 'sd', 'lwc1', 'swc1', 'lq', 'sq')
SHIFTS = ('sll', 'sra', 'srl', 'dsll', 'dsra', 'dsrl', 'dsll32', 'dsra32', 'dsrl32')
KINDS = (('memory', lambda k: k in MEMORY),
         ('narrow', lambda k: k in SHIFTS or k == 'andi'),
         ('branch', lambda k: k[0] == 'b' or k.startswith(('slt', 'c.', 'j')) or k in ('xor', 'xori', 'movz', 'movn', 'nor')),
         ('address', lambda k: k in ('lui', 'ori', 'addiu', 'daddiu')),
         ('copy', lambda k: k in ('daddu', 'addu', 'or', 'mov.s', 'mtc1', 'mfc1')),
         ('nop', lambda k: k == 'nop'))


def decode(word, masked=False):
    """(name, registers, immediate, call target); `masked`: the relocated field says nothing."""
    ins = rabbitizer.Instruction(word, vram=0, category=R5900)
    name = ins.getOpcodeName() if word else 'nop'
    value = None
    if name in SHIFTS:
        value = word >> 6 & 31
    elif not masked and not ins.isBranch() and not ins.isJump():
        try:
            value = ins.getProcessedImmediate()
        except Exception:  # an instruction without an immediate
            pass
    return name, tuple(REGISTER.findall(ins.disassemble())), value, word & 0x3FFFFFF if name == 'jal' and not masked else None


def loop_nop(words, k, address):
    """True for the nop of a `.p2align 3`: outside a delay slot and just before a multiple of 8."""
    return (words[k] == 0 and k > 0 and (address + 4 * k) % 8 == 4
            and not rabbitizer.Instruction(words[k - 1], category=R5900).hasDelaySlot())


def compare(address, ours, masked, game):
    """{'missing', 'extra', 'operands', 'distance', 'causes'} of one function."""
    a = [decode(w, masked.get(k, False)) for k, w in enumerate(ours)]
    b = [decode(w) for w in game]
    missing, extra, operands, causes = [], [], [], collections.Counter()
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, [x[0] for x in a], [x[0] for x in b], autojunk=False).get_opcodes():
        if tag != 'equal':
            extra += range(i1, i2)
            missing += range(j1, j2)
            continue
        for x, y, i in zip(a[i1:i2], b[j1:j2], range(i1, i2)):
            if x == y or masked.get(i) and x[:2] == y[:2]:
                continue
            operands.append(i)
            if x[3] != y[3]:
                causes['callee'] += 1
            elif x[2] == y[2] or masked.get(i):
                causes['register'] += 1
            elif '$sp' in y[1]:
                causes['stack'] += 1
            else:
                causes['bytes' if x[2] and y[2] and x[2] / y[2] in (2, 4, 8, 16) else 'constant'] += 1
    loops = [k for k in missing if loop_nop(game, k, address)], [k for k in extra if loop_nop(ours, k, 0)]
    causes['loop+'], causes['loop-'] = map(len, loops)
    want = collections.Counter(b[k][0] for k in missing if k not in loops[0])
    have = collections.Counter(a[k][0] for k in extra if k not in loops[1])
    causes['order'] = sum((want & have).values())
    want, have = want - have, have - want
    # a load for a load, or a store for a store, of another type
    for first in 'ls':
        x, y = [[k for k in c.elements() if k in MEMORY and k[0] == first] for c in (have, want)]
        for one, other in list(zip(x, y)):
            causes['float/int' if one.endswith('c1') != other.endswith('c1') else 'width'] += 1
            have[one] -= 1
            want[other] -= 1
    calls = [sum(c.pop(k, 0) for k in ('jal', 'jalr')) for c in (want, have)]
    causes['call+'], causes['call-'] = max(calls[0] - calls[1], 0), max(calls[1] - calls[0], 0)
    for name in (want + have).elements():
        causes[next((kind for kind, test in KINDS if test(name)), 'other')] += 1
    return {'missing': len(missing), 'extra': len(extra), 'operands': len(operands), 'causes': +causes,
            'distance': max(len(missing), len(extra)) + len(operands)}


class Measure:
    def __init__(self, region=None, jobs=12):
        args = argparse.Namespace(region='all', range=region, max_size=0, only=None, matched=False, compilers=str(COMPILERS), keep=False)
        self.sweep, self.jobs = m2c_sweep.Sweep(args), jobs
        # its own folder: two of these at once would write over each other's files
        m2c_sweep.TMP = verify.BUILD / 'work' / ('near%d' % os.getpid())
        m2c_sweep.TMP.mkdir(parents=True, exist_ok=True)
        atexit.register(shutil.rmtree, m2c_sweep.TMP, ignore_errors=True)
        self.addresses = verify.load_symbols()
        _, text = verify.Elf32(SLUS).section('.text')
        self.game, self.base = verify.Elf32(SLUS).contents(text), text['addr']

    def row(self, address, ours, masked, **more):
        game = self.sweep.game_words(address)
        return dict(compare(address, ours, masked, game), address=address, size=self.sweep.sizes[address], length=len(game),
                    ours=len(ours), **more)

    def draft(self, address):
        """The draft of the last sweep, or None when it has none that compiles."""
        found = self.results.get(address)
        if not found or found['status'] not in ('match', 'regs', 'diff'):
            return None
        text = m2c_sweep.draft_path(address).read_text()
        return self.compiled(address, text, name=found['name'])

    def compiled(self, address, text, name=''):
        """The measure of one C text for the function at `address`, or None when it does not compile."""
        for form in (text, m2c_sweep.VOID_PTR.sub('char *', text)):
            ours, relocs, _, _ = self.sweep.compile(address, form)
            if ours is not None:
                break
        else:
            return None
        return self.resolved(address, ours, relocs, kind='draft', name=name)

    def forms(self, address, texts):
        """The measure (or None) of several forms of one draft, built together: many times faster than one by one.

        They must differ only inside the function; the declarations before it are taken from the first."""
        name = 'func_%08X' % address
        cut = re.compile(r'(?m)^[^\n;]*\b%s\([^;{]*\)\n\{' % name)
        head = texts[0][:cut.search(texts[0]).start()]
        alive = {n: re.sub(r'\b%s\b' % name, '%s_v%d' % (name, n), text[cut.search(text).start():].rstrip() + '\n')
                 for n, text in enumerate(texts) if cut.search(text)}
        out = [None] * len(texts)
        for _ in range(12):
            if not alive:
                break
            whole, spans = head, {}
            line = (m2c_sweep.prelude(head + ''.join(alive.values())) + head).count('\n') + 1
            for n, part in alive.items():
                spans[n] = (line, line + part.count('\n'))
                line = spans[n][1]
                whole += part
            found, _, err, stderr = self.sweep.compile(address, whole, ['%s_v%d' % (name, n) for n in alive])
            if found is not None:
                for n in alive:
                    if '%s_v%d' % (name, n) in found:
                        ours, relocs = found['%s_v%d' % (name, n)]
                        out[n] = self.resolved(address, ours, relocs, kind='draft', name='')
                break
            bad = {int(x) for x in re.findall(r'(?m)^\S+?:(\d+): (?!warning)', stderr)}
            drop = [n for n, (a, b) in spans.items() if any(a <= x < b for x in bad)] or list(alive)[len(alive) // 2:]
            for n in drop:
                del alive[n]
        return out

    def resolved(self, address, ours, relocs, **more):
        masked = {}
        for k, (kind, target) in relocs.items():
            target = self.sweep.target_of(target)
            masked[k] = not (kind == verify.R_MIPS_26 and target is not None)
            if not masked[k]:
                ours[k] = ours[k] & ~0x3FFFFFF | target >> 2 & 0x3FFFFFF
        return self.row(address, ours, masked, **more)

    def parked(self, path):
        """The parked functions of one source file."""
        try:
            before = rank_nonmatching.func_symbols(verify.build(Path(COMPILERS), path, []))
            built = verify.build(Path(COMPILERS), path, ['NON_MATCHING'])
        except verify.VerifyError as exc:
            print('%s: %s' % (path.name, str(exc).splitlines()[0]), file=sys.stderr)
            return []
        obj = verify.Elf32(built)
        index, _ = obj.section('.text')
        relocs, symbols, out = obj.relocations(index), obj.symbols(), []
        starts = {name: value for name, value, _, _, section in symbols if section == index}
        for name in sorted(rank_nonmatching.func_symbols(built) - before):
            address = self.addresses.get(name)
            if name.startswith('__tf') or address not in self.sweep.sizes:
                continue
            _, ours, _, _, diffs = diff_func.eval_function(built, name, self.game, self.base, self.addresses)
            masked = {}
            for k in range(len(ours)):
                if starts[name] + 4 * k in relocs:
                    kind, sym = relocs[starts[name] + 4 * k]
                    masked[k] = not (kind == verify.R_MIPS_26 and self.addresses.get(symbols[sym][0]) is not None)
            out.append(self.row(address, m2c_sweep.trim(ours, 0), masked, kind='parked', name=name, words=len(diffs),
                                file=str(path.relative_to(REPO))))
        return out

    def all_parked(self):
        files = [p for p in sorted((REPO / 'src' / 'game').rglob('*.cpp')) if 'NON_MATCHING' in p.read_text(errors='ignore')]
        with ThreadPoolExecutor(self.jobs) as pool:
            return [row for rows in pool.map(self.parked, files) for row in rows]

    def all_drafts(self):
        self.results = m2c_sweep.load_results()
        with ThreadPoolExecutor(self.jobs) as pool:
            return [row for row in pool.map(self.draft, self.sweep.selected()) if row]


def main():
    p = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    p.add_argument('--parked', action='store_true', help='only our parked C++')
    p.add_argument('--drafts', action='store_true', help='only the drafts of m2c')
    p.add_argument('--range', nargs=2, metavar=('A', 'B'))
    p.add_argument('--min', type=int, default=0, help='only distances of at least N')
    p.add_argument('--max', type=int, default=1 << 30, help='only distances of at most N')
    p.add_argument('--cause', default='', help='list the functions with this cause')
    p.add_argument('--top', type=int, default=40, help='functions listed with --cause (default 40)')
    p.add_argument('--show', type=int, default=0, help='nearest functions to print of each main cause')
    p.add_argument('-j', '--jobs', type=int, default=12)
    args = p.parse_args()
    verify.enter_sandbox()
    measure, best = Measure(args.range, args.jobs), {}
    rows = ([] if args.drafts else measure.all_parked()) + ([] if args.parked else measure.all_drafts())
    lo, hi = (int(x, 16) for x in args.range) if args.range else (0, 1 << 32)
    for row in rows:
        old = best.get(row['address'])
        if lo <= row['address'] < hi and (not old or row['distance'] < old['distance']):
            best[row['address']] = row
    rows = sorted((r for r in best.values() if args.min <= r['distance'] <= args.max), key=lambda r: (r['distance'], -r['size']))

    def line(r):
        return '  %4d  %08X %5d B  %-6s %4d of %4d  %-44s %s' % (
            r['distance'], r['address'], r['size'], r['kind'], r['ours'], r['length'],
            ' '.join('%s %d' % c for c in r['causes'].most_common(5)), r['name'][:40])
    if args.cause:
        rows = [r for r in rows if any(args.cause in c for c in r['causes'])]
        print('%d functions, %d B' % (len(rows), sum(r['size'] for r in rows)))
        print('\n'.join(map(line, rows[:args.top])))
        return 0
    print('%d functions, %d B' % (len(rows), sum(r['size'] for r in rows)))
    for lo, hi in ((0, 0), (1, 3), (4, 8), (9, 20), (21, 50), (51, 1 << 30)):
        some = [r for r in rows if lo <= r['distance'] <= hi]
        print('  distance %-6s %5d  %7d B' % ('%d-%d' % (lo, hi) if hi < 1 << 30 else '%d+' % lo, len(some), sum(r['size'] for r in some)))
    groups = collections.defaultdict(list)
    for r in rows:
        if r['causes']:
            groups[r['causes'].most_common(1)[0][0]].append(r)
    names = {c for r in rows for c in r['causes']}
    print('  %-10s %5s %8s   %5s %8s' % ('cause', 'main', 'bytes', 'has', 'bytes'))
    for cause in sorted(names, key=lambda c: -len(groups[c])):
        has = [r for r in rows if cause in r['causes']]
        print('  %-10s %5d %8d   %5d %8d' % (cause, len(groups[cause]), sum(r['size'] for r in groups[cause]), len(has),
                                            sum(r['size'] for r in has)))
        if args.show and groups[cause]:
            print('\n'.join('  ' + line(r) for r in groups[cause][:args.show]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
