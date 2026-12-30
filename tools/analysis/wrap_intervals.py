#!/usr/bin/env python3
"""Try `do { } while (0)` around every run of statements of a marked block, one or two runs at a time.

Usage: wrap_intervals.py FILE.cpp SYMBOL BODY.txt OUT.txt [--one] [-j N]

BODY.txt has the format of `diff_func.py --bodies` (helper functions above a `@@` line, optional). A line `//<` and a
line `//>` mark the block, with one statement per line between them. Declare the block's locals above it: a wrapper is
a scope. GCC 2.95 does not schedule across the notes of a loop, so the statement that a wrapper starts with is the
first one scheduled; `try_wraps.py --each` and `greedy_wraps.py` only wrap single statements and cannot find that.
Pairs are nested or disjoint. Six statements give 196 candidates (some 15 seconds), nine give 855.
Prints the best ones as `differences: [first-last]` (statements from 1), writes the best body to OUT.txt and
leaves `src/` alone.

Run it with the analysis venv. It reads the game through diff_func.py and stores nothing of it.
"""
import argparse
import itertools
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
from greedy_wraps import score  # noqa: E402

MOST = 1000


def compatible(a, b):
    """Whether two half-open runs are disjoint or one holds the other."""
    return (a[1] <= b[0] or b[1] <= a[0] or (a[0] <= b[0] and b[1] <= a[1]) or (b[0] <= a[0] and a[1] <= b[1]))


def wrapped(lines, runs):
    out = []
    for number, line in enumerate(lines):
        out += ['    do', '    {'] * sum(run[0] == number for run in runs)
        out.append(line)
        out += ['    } while (0);'] * sum(run[1] == number + 1 for run in runs)
    return '\n'.join(out)


def main():
    parser = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    parser.add_argument('source')
    parser.add_argument('symbol')
    parser.add_argument('body', type=Path, help='file with the body and the //< and //> marks')
    parser.add_argument('out', type=Path)
    parser.add_argument('--one', action='store_true', help='only one run at a time')
    parser.add_argument('-j', '--jobs', type=int, default=8)
    args = parser.parse_args()

    helpers, mark, body = args.body.read_text().rpartition('@@\n')
    lines = body.split('\n')
    marks = [[n for n, line in enumerate(lines) if line.strip() == m] for m in ('//<', '//>')]
    if [len(m) for m in marks] != [1, 1] or marks[0][0] + 1 >= marks[1][0]:
        print('wrap_intervals: the body needs one //< line and one //> line after it', file=sys.stderr)
        return 1
    start, stop = marks[0][0], marks[1][0]
    block = lines[start + 1:stop]
    runs = [(a, b) for a in range(len(block)) for b in range(a + 1, len(block) + 1)]
    choices = [()] + [(run,) for run in runs]
    if not args.one:
        choices += [pair for pair in itertools.combinations(runs, 2) if compatible(*pair)]
    if len(choices) > MOST:
        print('wrap_intervals: %d candidates; mark fewer statements or use --one' % len(choices), file=sys.stderr)
        return 1
    bodies = ['\n'.join(lines[:start] + [wrapped(block, c)] + lines[stop + 1:]) for c in choices]
    counts = score(args, helpers + mark, bodies)
    if not counts:
        print('wrap_intervals: no candidate compiles', file=sys.stderr)
        return 1
    order = sorted(counts, key=lambda k: (counts[k], len(choices[k]), k))
    print('%d candidates, %d compiled; without wrappers: %s' % (len(choices), len(counts), counts.get(0)))
    for k in order[:8]:
        print('%d: %s' % (counts[k], ' '.join('[%d-%d]' % (a + 1, b) for a, b in choices[k]) or 'none'))
    args.out.write_text(helpers + mark + bodies[order[0]])
    return 0


if __name__ == '__main__':
    sys.exit(main())
