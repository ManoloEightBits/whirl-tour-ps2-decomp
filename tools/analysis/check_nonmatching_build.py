#!/usr/bin/env python3
"""Compile every C++ file under src/ with -DNON_MATCHING and report the ones that fail.

  check_nonmatching_build.py [--compilers DIR] [-q|-v] [NAME ...]

The batch tools (try_wraps.py, rank_nonmatching.py, diff_func.py -D NON_MATCHING) can only look at the
parked functions of a file that compiles in this mode. Parked bodies are often written against types
or declarations that exist only in the normal build, or duplicate the fallback definition. With NAME
(a substring of the path) only those files are built. Prints `ERR file` plus the compiler messages for each
file that fails (`OK file` too with -v) and a summary line (with -q only when some file fails); exit status 1 when some file fails. The files are
built in parallel (verify.JOBS) into build/NON_MATCHING/, so the normal objects are not touched and an
unchanged file is not compiled again.
"""
import argparse
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import verify  # noqa: E402
from whirl_paths import COMPILERS  # noqa: E402 (standard library only: check_all.py runs this without the venv)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--compilers', default=str(COMPILERS))
    ap.add_argument('-q', '--quiet', action='store_true', help='print a summary only when a file fails')
    ap.add_argument('-v', '--verbose', action='store_true', help='also print the files that compile')
    ap.add_argument('names', nargs='*')
    args = ap.parse_args()
    files = sorted((Path(verify.ROOT) / 'src').rglob('*.cpp'))
    if args.names:
        files = [f for f in files if any(n in f.as_posix() for n in args.names)]
    def one(f):
        try:
            verify.build(args.compilers, f, ['NON_MATCHING'])
            return 'OK  %s' % f.relative_to(verify.ROOT), 0
        except BaseException as e:  # a compiler failure raises with its messages
            return 'ERR %s %s' % (f.relative_to(verify.ROOT), str(e)[-1500:]), 1

    bad = 0
    for line, failed in verify.build_all(one, files):
        bad += failed
        if failed or args.verbose:
            print(line, flush=True)
    if bad or not args.quiet:
        print('%d OK, %d ERR with -DNON_MATCHING' % (len(files) - bad, bad), flush=True)
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main())
