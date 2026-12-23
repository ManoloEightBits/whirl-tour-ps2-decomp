#!/usr/bin/env python3
"""Assemble the runtime's compiled files with other GNU assemblers and list the functions each one makes match.

The runtime's code is assembled by verify.py with the `as` of ee-gcc2.9-991111-01 after runtime_slots(). This takes the
.s files that check_all.py and check_nonmatching_build.py leave in build/ (run them first), gives them to each assembler
and compares every function with the game. It is how the rule of the jump slots was found (docs/MATCHING.md).

    tools/py tools/analysis/compare_assemblers.py [--raw]
"""
import argparse
import shutil
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import verify
import whirl_paths

OTHERS = ('ee-gcc2.96',)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--raw', action='store_true', help="give the assemblers GCC's output without runtime_slots()")
    args = ap.parse_args()
    comp = Path(whirl_paths.COMPILERS).resolve()
    elf = verify.Elf32(whirl_paths.SLUS)
    text = elf.section('.text')[1]
    game, base, addresses = elf.contents(text), text['addr'], verify.load_symbols()
    tmp = verify.BUILD / 'assemblers'
    tmp.mkdir(parents=True, exist_ok=True)
    jobs = []
    for mode in ('', 'NON_MATCHING/'):
        for source in sorted((verify.SRC / 'game' / 'blocks').glob('Block_*.cpp')):
            if verify.compiler_for(source) == verify.RUNTIME_COMPILER:
                asm = verify.BUILD / (mode + 'game/blocks') / (source.stem + '.s')
                if asm.is_file():
                    jobs += [(mode, name, asm) for name in (verify.RUNTIME_COMPILER,) + OTHERS]

    def one(job):
        mode, name, asm = job
        stem = tmp / ('%s%s_%s' % (mode.replace('/', '_'), name, asm.stem))
        body = asm.read_text(encoding='latin-1')
        src, obj = Path('%s.s' % stem), Path('%s.o' % stem)
        src.write_text(body if args.raw else verify.runtime_slots(body), encoding='latin-1')
        p = subprocess.run([str(comp / name / verify.RUNTIME_ASSEMBLER_DIR / verify.RUNTIME_ASSEMBLER), *verify.RUNTIME_ASFLAGS,
                            '-o', str(obj), str(src)], capture_output=True, text=True)
        found = []
        if p.returncode:
            print('%s: %s' % (asm.name, p.stderr.strip()[:160]))
        else:
            verify.compare(obj, game, base, addresses, False, found)
        return mode, name, {f[2] for f in found}

    total = {}
    try:
        with ThreadPoolExecutor(6) as pool:
            for mode, name, found in pool.map(one, jobs):
                total.setdefault((mode, name), set()).update(found)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    for (mode, name), found in sorted(total.items()):
        ours = total[mode, verify.RUNTIME_COMPILER]
        print('%-14s %-22s %d match' % (mode.rstrip('/') or 'normal', name, len(found)))
        for title, names in (('gains', found - ours), ('loses', ours - found)):
            if names:
                print('  %s %d: %s' % (title, len(names), ' '.join(sorted(names)[:20])))


if __name__ == '__main__':
    main()
