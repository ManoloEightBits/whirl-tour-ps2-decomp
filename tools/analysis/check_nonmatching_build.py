#!/usr/bin/env python3
"""Compile every C++ file under src/ with -DNON_MATCHING and report the ones that fail.

  check_nonmatching_build.py [--compilers DIR] [NAME ...]

The batch tools (try_wraps.py, rank_nonmatching.py, diff_func.py -D NON_MATCHING) can only look at the
parked functions of a file that compiles in this mode. Parked bodies are often written against types
or declarations that exist only in the normal build, or duplicate the fallback definition. With NAME
(a substring of the path) only those files are built. Prints `OK file` or `ERR file` plus the compiler
messages; exit status 1 when some file fails.
"""
import argparse
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import verify  # noqa: E402
from diff_func import COMPILERS  # noqa: E402


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--compilers', default=str(COMPILERS))
    ap.add_argument('names', nargs='*')
    args = ap.parse_args()
    files = sorted((Path(verify.ROOT) / 'src').rglob('*.cpp'))
    if args.names:
        files = [f for f in files if any(n in f.as_posix() for n in args.names)]
    bad = 0
    for f in files:
        try:
            verify.build(args.compilers, f, ['NON_MATCHING'])
            print('OK ', f.relative_to(verify.ROOT))
        except BaseException as e:  # a compiler failure raises with its messages
            bad += 1
            print('ERR', f.relative_to(verify.ROOT), str(e)[-1500:])
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main())
