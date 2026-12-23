#!/usr/bin/env python3
"""Rewrite rules for m2c's drafts, and what each one is worth, before any goes into the sweep.

  draft_rules.py test RULE [RULE...] [--sample N] [--range A B] [--max-size N] [--show N] [--save] [-j N]
  draft_rules.py list

A rule takes the text of a draft and yields other forms of it. `test` compiles every form of the drafts the rule changes
with the game's compiler and compares the best one with the draft as it is, by the distance of near_causes.py: how many
functions match, get closer, get further or stop compiling. Several rules are applied one after the other, each to the
forms of the one before. A rule that almost never makes a draft worse can be applied to all when they are loaded; one that
helps some and spoils others is one more form to try; one that does neither is dropped and written down in docs/MATCHING.md.
--save writes the best form of each draft that improved to <sweep>/forms/<ADDR>.c (the drafts stay as they are).
"""
import argparse
import re
import sys
import time
from concurrent.futures import ThreadPoolExecutor

import legal_c  # noqa: E402
import loop_forms
import m2c_sweep
import near_causes
import verify

FORMS = m2c_sweep.OUT / 'forms'


def goto_loops(text):
    """`goto loop_N;` back as a loop."""
    yield from loop_forms.loop_forms(text)


def guarded_do(text):
    """`if (C) { do { ... } while (C); }` as `while (C) { ... }`."""
    out = text
    for m in re.finditer(r'(?m)^( *)if \((.*)\)\n\1\{\n((?:\1    .*;\n)*)\1    do\n\1    \{\n((?:\1     .*\n|\n)*)\1    \} while \((.*)\);\n\1\}\n', text):
        pad, test, before, body, again = m.groups()
        if '\n' in test or 'goto' in body:
            continue
        inner = re.sub(r'(?m)^    ', '', body)
        out = out.replace(m[0], before.replace(pad + '    ', pad) + '%swhile (%s)\n%s{\n%s%s}\n' % (pad, again, pad, inner, pad))
    if out != text:
        yield out


def typed_steps(text):
    """`p += 4;` on an `s32 *` counts bytes in a draft."""
    out = loop_forms.byte_steps(text)
    if out != text:
        yield out


def empty_macro(text):
    """`do { } while (0);` at the start or the end of a loop (a macro that expands to nothing): its `nop`."""
    lines = text.split('\n')
    for i, l in enumerate(lines):
        if not re.match(r' +(while \(.*\)|do|for \(.*\))$', l) or i + 1 == len(lines) or lines[i + 1].strip() != '{':
            continue
        pad = l[:len(l) - len(l.lstrip())]
        end = next((k for k in range(i + 2, len(lines)) if lines[k].startswith(pad + '}')), None)
        for at in (i + 2, end):
            if at:
                yield '\n'.join(lines[:at] + [pad + '    do { } while (0);'] + lines[at:])


def indexes(text):
    """A pointer that steps next to a counter, as an index."""
    out = loop_forms.index_again(text)
    if out:
        yield out


def narrowed(text):
    """`((s64) (X << 0x18) >> 0x20)` as `(s32) (X >> 8)`: GCC's two shifts for a 64-bit value cut to a word."""
    out, pos = text, 0
    while True:
        m = re.compile(r'\(([su])64\) \(').search(out, pos)
        if not m:
            break
        pos = m.end()
        end = legal_c.close_of(out, m.end() - 1)
        shift = re.match(r' >> 0x20\b', out[end:]) if end > 0 else None
        inner = re.fullmatch(r'(.*) << (0x[0-9A-F]+|\d+)', out[m.end():end - 1], re.S) if shift else None
        if not inner or int(inner[2], 0) > 32 or inner[1].count('(') != inner[1].count(')'):
            continue
        by = 32 - int(inner[2], 0)
        out = '%s(%s32) %s%s' % (out[:m.start()], m[1], '(%s >> %d)' % (inner[1], by) if by else '(%s)' % inner[1],
                                 out[end + shift.end():])
    if out != text:
        yield out


RULES = {f.__name__: f for f in (goto_loops, guarded_do, typed_steps, indexes, empty_macro, narrowed)}


def forms_of(text, rules, most):
    pool = [text]
    for rule in rules:
        pool = list(dict.fromkeys(pool + [new for old in pool for new in RULES[rule](old)]))[:most]
    return pool[1:]


def main():
    p = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = p.add_subparsers(dest='cmd', required=True)
    sub.add_parser('list')
    t = sub.add_parser('test')
    t.add_argument('rules', nargs='+', choices=sorted(RULES))
    t.add_argument('--sample', type=int, default=0, help='only N drafts, spread over the binary')
    t.add_argument('--range', nargs=2, metavar=('A', 'B'))
    t.add_argument('--max-size', type=int, default=1 << 20)
    t.add_argument('--most', type=int, default=24, help='forms tried of each draft')
    t.add_argument('--show', type=int, default=12)
    t.add_argument('--save', action='store_true')
    t.add_argument('-j', '--jobs', type=int, default=14)
    args = p.parse_args()
    if args.cmd == 'list':
        print('\n'.join('%-12s %s' % (n, f.__doc__.strip()) for n, f in RULES.items()))
        return 0
    verify.enter_sandbox()
    start, measure = time.time(), near_causes.Measure(args.range, args.jobs)
    results = m2c_sweep.load_results()
    jobs = []
    for address in measure.sweep.selected():
        path = m2c_sweep.OUT / 'drafts' / ('%08X.c' % address)
        if results.get(address, {}).get('status') in ('regs', 'diff', 'cc-error') and path.is_file() \
                and measure.sweep.sizes[address] <= args.max_size:
            forms = forms_of(path.read_text(), args.rules, args.most)
            if forms:
                jobs.append((address, path.read_text(), forms))
    if args.sample and len(jobs) > args.sample:
        jobs = jobs[::len(jobs) // args.sample]

    def work(job):
        address, text, forms = job
        # one worker per function: the files of a compilation are named after the address
        rows = measure.forms(address, [text] + forms)
        if rows[0] is None:  # void pointers and the like, which compiled() repairs
            fixed = measure.forms(address, [m2c_sweep.VOID_PTR.sub('char *', x) for x in [text] + forms])
            rows = [a or b for a, b in zip(rows, fixed)]
        good = [(r['distance'], n) for n, r in enumerate(rows[1:]) if r]
        return address, rows[0] and rows[0]['distance'], min(good, default=(None, None))
    with ThreadPoolExecutor(args.jobs) as pool:
        done = list(pool.map(work, jobs))
    count = dict.fromkeys(('match', 'closer', 'same', 'further', 'compiles now', 'stops compiling', 'never compiled'), 0)
    gains = []
    for (address, old, (new, n)), job in zip(done, jobs):
        if new is None:
            kind = 'never compiled' if old is None else 'stops compiling'
        elif new == 0:
            kind = 'match'
        elif old is None:
            kind = 'compiles now'
        else:
            kind = 'closer' if new < old else 'further' if new > old else 'same'
        count[kind] += 1
        if kind in ('match', 'closer', 'compiles now'):
            gains.append((new, old, address, n))
            if args.save:
                FORMS.mkdir(exist_ok=True)
                (FORMS / ('%08X.c' % address)).write_text(job[2][n])
    print('%s: %d drafts, %d forms, %.0f s' % (' + '.join(args.rules), len(jobs), sum(len(j[2]) for j in jobs), time.time() - start))
    print('  ' + ', '.join('%s %d' % kv for kv in count.items()))
    near = [g for g in gains if g[0] <= 20]
    print('  now within 20: %d (%d were not)' % (len(near), sum(g[1] is None or g[1] > 20 for g in near)))
    for new, old, address, n in sorted(gains, key=lambda g: (g[0], g[2]))[:args.show]:
        print('  %08X %5d B  %s -> %d  form %d' % (address, measure.sweep.sizes[address], old, new, n))
    return 0


if __name__ == '__main__':
    sys.exit(main())
