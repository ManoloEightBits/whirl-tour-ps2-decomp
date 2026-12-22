#!/usr/bin/env python3
"""Run decomp-permuter across prepared directories in parallel with early-stop rotation.

Each worker runs one prepared directory from `<work>/permuter/` with `--stop-on-zero`,
running at least `--min-iters` (default 1000) and then rotating if the best score does
not improve within `--stall-iters` (default 200). Optional `--max-iters` caps total iters.
"""
import argparse
import concurrent.futures
import os
import re
import subprocess
import sys
import threading
from pathlib import Path

import permute_func  # noqa: E402

BASE_RE = re.compile(r'base score\s*=\s*(\d+)')
ITER_RE = re.compile(r'iteration\s+(\d+),\s*\d+\s*errors,\s*score\s*=\s*(\d+|inf)')


def _kill_proc(proc):
    if proc.poll() is not None:
        return
    proc.terminate()
    try:
        proc.wait(timeout=3)
    except subprocess.TimeoutExpired:
        proc.kill()
        proc.wait()


def run_one(func_dir, min_iters, max_iters, stall_iters, lock, active):
    """Run permuter.py on one directory until score=0, post-min stall, or max_iters."""
    cmd = [
        str(permute_func.VENV_PY),
        str(permute_func.PERMUTER / 'permuter.py'),
        str(func_dir),
        '--stop-on-zero',
    ]
    env = dict(os.environ, PYTHONUNBUFFERED='1')
    proc = subprocess.Popen(
        cmd,
        stdout=subprocess.PIPE,
        stderr=subprocess.STDOUT,
        env=env,
    )

    base_score = None
    best_score = None
    last_improve_iter = 0
    iters = 0
    status = 'DONE'
    buf = b''

    with lock:
        active[func_dir.name] = {'iters': 0, 'base': None, 'best': None}

    try:
        while True:
            chunk = proc.stdout.read(256)
            if not chunk:
                break
            buf += chunk
            parts = re.split(rb'[\r\n]+', buf)
            buf = parts[-1]
            for raw in parts[:-1]:
                line = raw.decode('utf-8', errors='replace').strip()
                if not line:
                    continue
                m_base = BASE_RE.search(line)
                if m_base and base_score is None:
                    base_score = int(m_base.group(1))
                    best_score = base_score
                    with lock:
                        active[func_dir.name].update(base=base_score, best=best_score)
                    continue
                m_iter = ITER_RE.search(line)
                if not m_iter:
                    continue
                iters = int(m_iter.group(1))
                s_str = m_iter.group(2)
                score = int(s_str) if s_str != 'inf' else None
                if score is not None and (best_score is None or score < best_score):
                    best_score = score
                    last_improve_iter = iters
                with lock:
                    active[func_dir.name].update(iters=iters, best=best_score)
                if score == 0:
                    status = 'MATCH'
                    break
                if iters >= min_iters and iters - last_improve_iter >= stall_iters:
                    status = 'STALL'
                    _kill_proc(proc)
                    break
                if max_iters > 0 and iters >= max_iters:
                    status = 'MAX_ITERS'
                    _kill_proc(proc)
                    break
            if status in ('MATCH', 'STALL', 'MAX_ITERS'):
                break
    finally:
        proc.stdout.close()
        if status == 'MATCH':
            try:
                proc.wait(timeout=10)
            except subprocess.TimeoutExpired:
                _kill_proc(proc)
        else:
            _kill_proc(proc)

    if list(func_dir.glob('output-0-*')):
        status = 'MATCH'
        best_score = 0

    with lock:
        active.pop(func_dir.name, None)
        print(
            f'{func_dir.name:36s} {status:9s} iters={iters:4d} '
            f'base={base_score} best={best_score}',
            flush=True,
        )
        if active:
            snap = ' | '.join(
                f"{n}({st['iters']}:{st['base']}->{st['best']})"
                for n, st in active.items()
            )
            print(f'  [active {len(active)}] {snap}', flush=True)
    return {
        'name': func_dir.name,
        'status': status,
        'iters': iters,
        'base': base_score,
        'best': best_score,
    }


def select_dirs(only, include_zero):
    """Collect prepared permuter directories to run."""
    pdir = permute_func.DIRS
    if only:
        dirs = [pdir / name for name in only]
        missing = [d.name for d in dirs if not (d / 'base.c').exists() or not (d / 'target.o').exists()]
        if missing:
            raise SystemExit('not prepared: ' + ', '.join(missing))
        return dirs
    dirs = []
    for d in sorted(pdir.iterdir()):
        if not d.is_dir():
            continue
        if not (d / 'base.c').exists() or not (d / 'target.o').exists():
            continue
        if not include_zero and list(d.glob('output-0-*')):
            continue
        dirs.append(d)
    return dirs


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('-w', '--workers', type=int, default=6, help='parallel workers (default 6)')
    ap.add_argument('--min-iters', type=int, default=1000, help='minimum iterations before stall rotation (default 1000)')
    ap.add_argument('--max-iters', type=int, default=0, help='optional hard cap on iterations (default 0 = unlimited)')
    ap.add_argument('--stall-iters', type=int, default=200, help='rotate after N iters without improvement once min-iters reached (default 200)')
    ap.add_argument('--only', nargs='+', help='specific prepared directory names under <work>/permuter/')
    ap.add_argument('--include-zero', action='store_true', help='also run directories that already have output-0-*')
    args = ap.parse_args()

    dirs = select_dirs(args.only, args.include_zero)
    if not dirs:
        print('No prepared permuter directories to run.')
        return 0

    print(
        f'Running {len(dirs)} functions with {args.workers} workers '
        f'(min_iters={args.min_iters}, stall_iters={args.stall_iters}, max_iters={args.max_iters})',
        flush=True,
    )
    lock = threading.Lock()
    active = {}
    results = []
    with concurrent.futures.ThreadPoolExecutor(max_workers=args.workers) as pool:
        futs = [
            pool.submit(run_one, d, args.min_iters, args.max_iters, args.stall_iters, lock, active)
            for d in dirs
        ]
        for fut in concurrent.futures.as_completed(futs):
            results.append(fut.result())

    matches = [r for r in results if r['status'] == 'MATCH']
    improved = [
        r for r in results
        if r['status'] != 'MATCH' and r['base'] is not None and r['best'] is not None and r['best'] < r['base']
    ]
    print(f'\nSummary: {len(matches)} matched (score=0), {len(improved)} improved, {len(results)} total', flush=True)
    for r in matches:
        outs = sorted((permute_func.DIRS / r['name']).glob('output-0-*'))
        print(f'  MATCH {r["name"]}: {outs[0] if outs else "output-0-*"}', flush=True)
    for r in improved:
        print(f'  IMPROVED {r["name"]}: {r["base"]} -> {r["best"]} ({r["iters"]} iters)', flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
