#!/usr/bin/env python3
"""Leave cpp_permute.py running for hours, away from the terminal and from src/.

Usage:
  night_permute.py start [--plan again|new|hour] [--hours H] [-w WORKERS] [--per-func S] [--patience S] [--max-diffs N]
  night_permute.py status
  night_permute.py stop

`start` copies the sources and tools to <work>/night/repo and searches there, so src/ can be edited, committed or built
meanwhile. The process is detached from the terminal (closing it does not matter), has the lowest priority, is held to as
many processors as workers (one per physical core when there are enough) and asks the system not to sleep on idle; closing
the lid of a laptop may still suspend it. It repeats passes until the time is over: random rewrites from the body in
src/ and from the best one stored, groups and loops from the same two, and random ones
from src/ alone, with another seed each time. Most functions run dry in seconds, so one is left after --patience seconds without
a better body. Every function is saved when its search
ends, in <work>/cpp_permute/ as always, and never over a better one, so a power cut loses only the searches under way.

`--plan new` is for when the plain passes have run dry (three nights over the same functions ended with 0 matches). It
starts with what no search has seen: functions without a stored search of their present body, up to 150 instructions
away; then the order of the statements alone; groups and loops up to 90 away; and long random searches of the closest
ones from their best body. Each pass has its own limits, over --per-func, --patience and --max-diffs. If time is left the
passes start again with another seed. `--plan hour` is the same idea cut for `--hours 1`: the unseen functions, then the
ones at 6 or less from their best body, then groups and loops.

`start` first runs `cpp_permute.py refresh`, so that renamed functions keep their stored results.

`status` prints the state, the passes and what is new. Afterwards: `cpp_permute.py apply --matches ADDR...`,
unwrap_nonmatching.py, `cpp_permute.py simplify` and check_all.py. A function whose body in src/ changed meanwhile is skipped by `apply`.
"""
import argparse
import json
import os
import re
import shutil
import signal
import subprocess
import sys
import time

import whirl_paths as wp

NIGHT = wp.WORK / 'night'
LOG, STATE = NIGHT / 'log.txt', NIGHT / 'state.json'
# Options of each pass, repeated in this order until the time is over.
PASSES = {
    'again': [['--resume'], ['--groups', '--loops', '--resume'], []],
    'new': [['--fresh', '--max-diffs', '150', '--per-func', '240', '--patience', '60'],
            ['--orders', '--max-diffs', '45', '--per-func', '90', '--patience', '30'],
            ['--groups', '--loops', '--resume', '--max-diffs', '90', '--per-func', '60'],
            ['--resume', '--max-diffs', '10', '--per-func', '400', '--patience', '150']],
    'hour': [['--fresh', '--max-diffs', '150', '--per-func', '300', '--patience', '100'],
             ['--resume', '--max-diffs', '6', '--per-func', '240', '--patience', '90'],
             ['--groups', '--loops', '--resume', '--max-diffs', '45', '--per-func', '60']],
}
GROUP_SECONDS = 60  # per function at most in a pass of groups and loops, which has no --patience


def running():
    """The state of the run under way, or None. The start time tells the process from a later one with the same number."""
    try:
        state = json.loads(STATE.read_text())
        return state if started(state['pid']) == state['born'] else None
    except (OSError, ValueError, KeyError, IndexError):
        return None


def started(pid):
    with open('/proc/%d/stat' % pid) as f:
        return f.read().rsplit(')', 1)[1].split()[19]


def processors(count):
    """`count` processors, on different physical cores while there are enough."""
    allowed, first, others = sorted(os.sched_getaffinity(0)), [], []
    seen = set()
    for cpu in allowed:
        try:
            with open('/sys/devices/system/cpu/cpu%d/topology/thread_siblings_list' % cpu) as f:
                core = f.read().strip()
        except OSError:
            core = str(cpu)
        (others if core in seen else first).append(cpu)
        seen.add(core)
    return (first + others)[:count]


def snapshot():
    """Copy what a search needs. The link makes the tools of the copy find the work folder next to it."""
    repo = NIGHT / 'repo'
    shutil.rmtree(repo, ignore_errors=True)
    for name in ('src', 'include', 'config', 'tools'):
        shutil.copytree(wp.REPO / name, repo / name, ignore=shutil.ignore_patterns('__pycache__'))
    link = NIGHT / 'whirl-tour-work'
    if not link.is_symlink():
        link.symlink_to(wp.WORK, target_is_directory=True)
    return repo


def cmd_start(args):
    if running():
        raise SystemExit('already running: see `status`, or `stop` it first')
    if not 0 < args.hours <= 48 or args.workers < 1:
        raise SystemExit('--hours must be over 0 and at most 48, --workers 1 or more')
    NIGHT.mkdir(parents=True, exist_ok=True)
    subprocess.run([sys.executable, str(wp.REPO / 'tools' / 'analysis' / 'cpp_permute.py'), 'refresh'], check=True)
    repo = snapshot()
    if LOG.is_file():
        os.replace(LOG, LOG.with_suffix('.old'))
    command = [sys.executable, str(repo / 'tools' / 'analysis' / 'night_permute.py'), 'loop', '--hours', str(args.hours),
               '--plan', args.plan, '-w', str(args.workers), '--per-func', str(args.per_func), '--patience', str(args.patience),
               '--min-diffs', str(args.min_diffs), '--max-diffs', str(args.max_diffs)]
    if shutil.which('systemd-inhibit'):
        command = ['systemd-inhibit', '--what=idle:sleep', '--who=night_permute', '--why=search under way', *command]
    with open(LOG, 'w') as log:
        child = subprocess.Popen(command, cwd=repo, stdin=subprocess.DEVNULL, stdout=log, stderr=subprocess.STDOUT,
                                 start_new_session=True)
    STATE.write_text(json.dumps({'pid': child.pid, 'born': started(child.pid), 'begin': time.time(),
                                 'end': time.time() + args.hours * 3600}))
    time.sleep(3)
    if child.poll() is not None:
        raise SystemExit('it ended at once:\n' + LOG.read_text()[-1500:])
    print('started: process %d, %d workers, until %s' % (child.pid, args.workers, time.strftime('%d %b %H:%M', time.localtime(time.time() + args.hours * 3600))))


def cmd_loop(args):
    os.sched_setaffinity(0, processors(args.workers))
    os.nice(19)
    end, seed = time.time() + args.hours * 3600, int(time.time())
    number = short = 0
    while end - time.time() > args.per_func:
        extra = PASSES[args.plan][number % len(PASSES[args.plan])]
        number += 1
        began = time.time()
        print('== pass %d %s at %s' % (number, ' '.join(extra) or '(from src/)', time.strftime('%d %b %H:%M')), flush=True)
        per_func = min(args.per_func, GROUP_SECONDS) if '--groups' in extra else args.per_func
        min_arg = ['--min-diffs', str(args.min_diffs)] if args.min_diffs > 0 and '--fresh' not in extra else []
        subprocess.run([sys.executable, str(wp.REPO / 'tools' / 'analysis' / 'cpp_permute.py'), 'run', *min_arg, '--max-diffs', str(args.max_diffs),
                        '--per-func', str(per_func), '--patience', str(args.patience), '--seconds', str(int(end - time.time())), '-w', str(args.workers),
                        '--seed', str(seed + number), *extra], stdin=subprocess.DEVNULL)
        short = short + 1 if time.time() - began < 60 else 0  # nothing left for this pass; the others may have work
        if short == len(PASSES[args.plan]):
            print('the passes end too soon; stopping', flush=True)
            break
    print('== finished at %s' % time.strftime('%d %b %H:%M'), flush=True)


def cmd_status(_):
    state = running()
    if state:
        print('running: process %d, %.1f h left' % (state['pid'], max(0, state['end'] - time.time()) / 3600))
    else:
        print('not running')
    if not LOG.is_file():
        return
    lines = LOG.read_text(errors='replace').splitlines()
    fresh = {}
    for line in lines:
        m = re.match(r'(MATCH|better) +([0-9A-F]{8}) .* new$', line)
        if m and fresh.get(m.group(2), '')[:5] != 'MATCH':
            fresh[m.group(2)] = line
    for line in lines:
        if re.match(r'==|\d+ (of|functions)|the passes|Traceback', line):
            print(line)
    for line in sorted(fresh.values(), key=lambda l: l[:5] != 'MATCH'):
        print(line)
    print('%d new matches, %d closer; errors: %d' % (sum(l.startswith('MATCH') for l in fresh.values()),
                                                     sum(l.startswith('better') for l in fresh.values()), sum(l.startswith('ERROR') for l in lines)))


def cmd_stop(_):
    state = running()
    if not state:
        raise SystemExit('not running')
    os.killpg(state['pid'], signal.SIGTERM)
    print('stopped; what each finished search found is kept')


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    for name in ('start', 'loop'):
        p = sub.add_parser(name)
        p.add_argument('--hours', type=float, default=6)
        p.add_argument('--plan', choices=list(PASSES), default='again', help='which passes to repeat (default again)')
        p.add_argument('-w', '--workers', type=int, default=4)
        p.add_argument('--per-func', type=int, default=180, help='seconds per function and pass at most (default 180)')
        p.add_argument('--patience', type=int, default=30, help='leave a function after this many seconds without a better body (default 30)')
        p.add_argument('--min-diffs', type=int, default=0, help='only functions at least N instructions from the game (default 0)')
        p.add_argument('--max-diffs', type=int, default=45, help='only functions at most N instructions from the game (default 45)')
    sub.add_parser('status')
    sub.add_parser('stop')
    args = ap.parse_args()
    {'start': cmd_start, 'loop': cmd_loop, 'status': cmd_status, 'stop': cmd_stop}[args.cmd](args)


if __name__ == '__main__':
    main()
