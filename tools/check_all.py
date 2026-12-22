#!/usr/bin/env python3
"""Run all verification checks (verify, verify_vtables, NON_MATCHING build, rebuild, check_repo) in quiet mode.

Usage:
  check_all.py [--no-rebuild]

Outputs a single 4-line summary when everything passes, or the failure details and exit status 1.
"""
import argparse
import os
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--no-rebuild', action='store_true', help='skip full binary link (faster iteration)')
    args = ap.parse_args()

    sys.path.insert(0, str(ROOT / 'tools'))
    import verify
    work = verify.work_dir()  # ../whirl-tour-work, or the main checkout's sibling in a git worktree
    env = dict(os.environ)
    env.setdefault('WHIRL_COMPILERS', str(work / 'compilers'))
    env.setdefault('WHIRL_SLUS', str(work / 'SLUS_204.89'))
    env.setdefault('WHIRL_SPLIT', str(work / 'split'))

    sys.path.insert(0, str(ROOT / 'tools'))
    import verify
    if verify.sort_symbols():
        print('check_all: config/symbols.txt was not sorted by address; sorted it')

    steps = [
        [sys.executable, 'tools/verify.py', '-q'],
        [sys.executable, 'tools/verify_vtables.py', '-q'],
        [sys.executable, 'tools/analysis/check_nonmatching_build.py', '-q'],
    ]
    if not args.no_rebuild:
        steps.append([sys.executable, 'rebuild/rebuild.py', '-q'])
    steps.append([sys.executable, 'tools/check_repo.py'])

    for cmd in steps:
        p = subprocess.run(cmd, cwd=ROOT, env=env, text=True, capture_output=True)
        out = '\n'.join(l for l in (p.stdout + '\n' + p.stderr).splitlines()
                        if l.strip() and not l.startswith('wine: Unhandled page fault'))
        if out:
            print(out)
        if p.returncode != 0:
            return p.returncode
    return 0


if __name__ == '__main__':
    sys.exit(main())
