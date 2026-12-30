#!/usr/bin/env python3
"""Add `do { } while (0)` wrappers to one function body, several per round, while they lower the difference.

Usage: tools/py tools/analysis/greedy_wraps.py FILE.cpp SYMBOL BODY.txt OUT.txt [--seconds N] [-j N]

`try_wraps.py --each` tries one or a few wrappers on every parked function. This one works on a single body
that needs many (a run of nops in the game's listing): each round it tries to wrap, or to unwrap, every simple
statement on its own, then the best ones together, and keeps the combination with the fewest aligned
differences. BODY.txt has the format of `diff_func.py --bodies` (helper functions above a `@@` line, optional); `-` takes the body that the source file has now.
The best body is written to OUT.txt after each round; the source file is not changed.
"""
import argparse
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
from diff_func import function_span  # noqa: E402

SKIP = re.compile(r'\s*(return|break|continue|for|if|else|goto|case|default)\b')
DECLARATION = re.compile(r'^\s+(const |unsigned |char |int |[fsu]\d+ |Vec3f |void |Unk\w+ )\**[^=(]*[;=\[]')
STORE = re.compile(r'^\s*\w+(->|\.|\[)')


def score(args, helpers, bodies):
    """Aligned differences of each body, by index; a body that does not compile is left out."""
    text = '\n---\n'.join(helpers + body for body in bodies)
    command = [sys.executable, str(HERE / 'diff_func.py'), args.source, args.symbol, '--align', '-D', 'NON_MATCHING',
               '--bodies', '-', '-j', str(args.jobs)]
    out = subprocess.run(command, input=text, capture_output=True, text=True).stdout
    counts = {int(m[1]) - 1: int(m[2]) for m in re.finditer(r'#(\d+): .*?(\d+) aligned', out)}
    counts.update({int(m[1]) - 1: 0 for m in re.finditer(r'#(\d+): .*MATCH', out)})
    return counts


def candidates(lines):
    """(line number, new text) for each simple statement that can be wrapped or unwrapped."""
    found = []
    for number, line in enumerate(lines):
        indent = line[:len(line) - len(line.lstrip())]
        text = line.strip()
        if text.startswith('do { ') and text.endswith('} while (0);'):
            found.append((number, indent + text[5:-12].strip()))
        elif (re.match(r'^[^/{}#]+;$', text) and not SKIP.match(line)
              and (STORE.match(line) or not DECLARATION.match(line))):
            found.append((number, '%sdo { %s } while (0);' % (indent, text)))
    return found


def replace(lines, changes):
    lines = list(lines)
    for number, text in changes:
        lines[number] = text
    return '\n'.join(lines)


def main():
    parser = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    parser.add_argument('source')
    parser.add_argument('symbol')
    parser.add_argument('body', help='file with the body, or - for the one in the source')
    parser.add_argument('out', type=Path)
    parser.add_argument('--seconds', type=float, default=50, help='do not start another round after this time')
    parser.add_argument('-j', '--jobs', type=int, default=8)
    args = parser.parse_args()

    if args.body == '-':
        text = Path(args.source).read_text()
        _, opening, closing = function_span(text, args.symbol)
        given = text[opening + 1:closing].strip('\n') + '\n'
    else:
        given = Path(args.body).read_text()
    helpers, mark, body = given.rpartition('@@\n')
    helpers += mark
    end = time.time() + args.seconds
    first = score(args, helpers, [body])
    if 0 not in first:
        print('greedy_wraps: the starting body does not compile', file=sys.stderr)
        return 1
    best = first[0]
    print('start: %d' % best, flush=True)
    while best and time.time() < end:
        lines = body.split('\n')
        changes = candidates(lines)
        if not changes:
            break
        single = score(args, helpers, [replace(lines, [c]) for c in changes])
        good = sorted((k for k in single if single[k] < best), key=single.get)[:14]
        if not good:
            break
        groups = [[changes[k] for k in good[:n]] for n in range(1, len(good) + 1)]
        groups += [[changes[good[0]], changes[k]] for k in good[1:]]
        together = score(args, helpers, [replace(lines, g) for g in groups])
        pick = min(together, key=lambda k: (together[k], len(groups[k])))
        best, body = together[pick], replace(lines, groups[pick])
        args.out.write_text(helpers + body)
        print('%d: %s' % (best, '; '.join(t.strip()[:60] for _, t in groups[pick])), flush=True)
    print('end: %d' % best)
    return 0


if __name__ == '__main__':
    sys.exit(main())
