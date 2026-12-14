#!/usr/bin/env python3
"""Close a matching batch: run check_all, update README/MAP, and summarize the delta vs HEAD.

Usage:
  finish_batch.py [--no-rebuild]
"""
import argparse
import subprocess
import sys
from pathlib import Path

import whirl_paths as wp

ROOT = wp.REPO


def run_step(cmd):
    p = subprocess.run(cmd, cwd=ROOT, text=True, capture_output=True)
    out = '\n'.join(l for l in (p.stdout + '\n' + p.stderr).splitlines() if l.strip())
    if out:
        print(out)
    return p.returncode


def summarize_git_delta():
    sym_diff = subprocess.run(
        ['git', 'diff', '-U0', 'HEAD', '--', 'config/symbols.txt'],
        cwd=ROOT, text=True, capture_output=True,
    )
    added_syms = [
        line[1:].strip() for line in sym_diff.stdout.splitlines()
        if line.startswith('+') and not line.startswith('+++') and line[1:].strip()
    ]
    status = subprocess.run(
        ['git', 'status', '-s'],
        cwd=ROOT, text=True, capture_output=True,
    )
    print('\n=== Batch Delta vs HEAD ===')
    print('New symbols in config/symbols.txt: %d' % len(added_syms))
    for s in added_syms[:25]:
        print('  + %s' % s)
    if len(added_syms) > 25:
        print('  ... and %d more' % (len(added_syms) - 25))
    changed = [l for l in status.stdout.splitlines() if l.strip()]
    print('Modified/untracked files: %d' % len(changed))
    for l in changed:
        print('  %s' % l)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--no-rebuild', action='store_true', help='pass --no-rebuild to check_all.py')
    args = ap.parse_args()

    check_cmd = [sys.executable, 'tools/check_all.py']
    if args.no_rebuild:
        check_cmd.append('--no-rebuild')

    for cmd in (
        check_cmd,
        [sys.executable, 'tools/progress.py', '--write'],
        [sys.executable, 'tools/analysis/coverage.py', '--map', 'docs/MAP.md'],
    ):
        rc = run_step(cmd)
        if rc != 0:
            return rc

    summarize_git_delta()
    return 0


if __name__ == '__main__':
    sys.exit(main())
