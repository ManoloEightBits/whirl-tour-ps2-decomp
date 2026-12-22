#!/usr/bin/env python3
"""Try several versions of a static inline helper on one function that calls it, and keep the best.

Usage:
  helper_variants.py FILE HELPER FUNC MANGLED [--bodies F|-] [-D DEFINES]

HELPER is a `static inline` function of FILE that FUNC calls, FUNC the name at the definition and MANGLED its
symbol. The versions (bodies of HELPER, without the outer braces, separated by lines holding only `---`) come
from --bodies. All are put in FILE under numbered names, the calls in FUNC are pointed at each in turn through
diff_func.py --bodies, and FILE gets back HELPER with the version that leaves the fewest differing words, or its
old text when none beats it. diff_func.py --bodies alone cannot do this: it changes the body of FUNC only.
"""
import argparse
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]


def split_bodies(text):
    """The versions of a --bodies text: chunks between lines holding only `---`."""
    return [chunk.strip('\n') for chunk in re.split(r'(?m)^---$', text) if chunk.strip()]


def rename(text, helper, number):
    return re.sub(r'\b%s\(' % re.escape(helper), '%s_%d(' % (helper, number), text)


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('file', type=Path)
    p.add_argument('helper')
    p.add_argument('func')
    p.add_argument('mangled')
    p.add_argument('--bodies', default='-')
    p.add_argument('-D', dest='defines', default='NON_MATCHING')
    a = p.parse_args()
    source = a.file.read_text()
    m = re.search(r'(?m)^static inline [^\n;]*\b%s\([^;{]*\)\n\{\n' % re.escape(a.helper), source)
    if not m:
        sys.exit('no static inline %s in %s' % (a.helper, a.file))
    end = source.index('\n}\n', m.start()) + 3
    old = source[m.end():end - 3]
    versions = [old] + split_bodies(sys.stdin.read() if a.bodies == '-' else Path(a.bodies).read_text())
    numbered = ''.join(rename(m.group(0), a.helper, n) + v + '\n}\n' for n, v in enumerate(versions))
    trial = source[:m.start()] + numbered + source[end:]
    found = [d for d in re.finditer(r'(?m)^\w[^\n;]*\b%s\([^;{]*\)\n\{\n' % re.escape(a.func), trial)]
    if not found:
        sys.exit('no definition of %s in %s' % (a.func, a.file))
    body = trial[found[-1].end():trial.index('\n}\n', found[-1].end())]
    if not re.search(r'\b%s\(' % re.escape(a.helper), body):
        sys.exit('%s does not call %s' % (a.func, a.helper))
    result = source
    try:
        a.file.write_text(trial)
        run = subprocess.run([sys.executable, str(ROOT / 'tools/analysis/diff_func.py'), str(a.file), a.mangled,
                              '-D', a.defines, '--bodies', '-'], capture_output=True, text=True,
                             input='\n---\n'.join(rename(body, a.helper, n) for n in range(len(versions))) + '\n')
        scores = sorted((0 if s[2] else int(s[3]), int(s[1]) - 1)
                        for s in re.finditer(r'#(\d+): (?:(MATCH)|(\d+)/)', run.stdout))
        if not scores:
            sys.exit('nothing compiled:\n' + (run.stdout + run.stderr)[-1500:])
        for score, n in scores[:5]:
            print('%s: %s' % ('current' if n == 0 else 'version %d' % n, 'MATCH' if score == 0 else '%d words differ' % score))
        print('%d of %d compiled' % (len(scores), len(versions)))
        result = source[:m.end()] + versions[scores[0][1]] + source[end - 3:]
    finally:
        a.file.write_text(result)


if __name__ == '__main__':
    main()
