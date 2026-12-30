#!/usr/bin/env python3
"""Find the combination of small edits that brings a function closest to the game (hill climbing).

`diff_func.py --bodies` ranks whole bodies and `body_variants.py` writes every combination, which is too many when
there are twenty independent ideas. This tool starts from one body, tries every edit alone and in pairs, keeps the best
set, and repeats until nothing improves. Edits of the same group exclude each other.

  climb_edits.py src/game/blocks/Block_X.cpp <mangled> --edits edits.json [--body body.txt] [--out best.txt]

`edits.json` is {"name": {"old": "...", "new": "...", "group": "...", "regex": false, "count": 0}, ...}; only `old`
and `new` are needed. An edit whose `old` is not in the body is left out of that combination. `--body` is a candidate
in the format of `diff_func.py --bodies` (optional prelude, a line `@@`, the body); without it the body in the source
file is used. Edits apply in file order and to the body only: put inline helpers in the prelude. The source file is
never changed. The distance is the number of lines of the aligned diff (0 is a match).
"""
import argparse
import contextlib
import io
import itertools
import json
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import cpp_permute
import diff_func
import verify
import whirl_paths as wp

FAIL = 9999


def apply_edit(body, edit):
    if edit.get('regex'):
        out, n = re.subn(edit['old'], edit['new'], body, count=edit.get('count', 0), flags=re.S | re.M)
        return out if n else None
    if edit['old'] not in body:
        return None
    return body.replace(edit['old'], edit['new'], edit.get('count', 0) or -1)


def make(prelude, body, edits, chosen):
    for name, edit in edits.items():
        if name in chosen:
            body = apply_edit(body, edit)
            if body is None:
                return None
    return prelude + '@@\n' + body if prelude else body


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('source')
    ap.add_argument('symbol')
    ap.add_argument('--edits', required=True)
    ap.add_argument('--body')
    ap.add_argument('--out', help='write the best body here')
    ap.add_argument('--steps', type=int, default=8)
    ap.add_argument('--pair-steps', type=int, default=2, help='steps that also try pairs of edits')
    ap.add_argument('-j', type=int, default=8)
    ap.add_argument('-D', dest='defines', action='append', default=None)
    args = ap.parse_args()
    defines = args.defines if args.defines is not None else ['NON_MATCHING']
    edits = json.loads(Path(args.edits).read_text())
    given = Path(args.body).read_text() if args.body else None
    out = Path(args.out).resolve() if args.out else None
    src = Path(args.source).resolve()
    text = src.read_text()
    verify.enter_sandbox()
    game, base = cpp_permute.load_game(argparse.Namespace(slus=str(wp.SLUS)))
    addresses = verify.load_symbols()
    if given is None:
        _, brace, end = diff_func.function_span(text, args.symbol)[:3]
        given = text[brace + 1:end].strip('\n')
        given = given[:-1] if given.endswith('}') else given
    prelude, body = given.split('@@\n', 1) if '@@\n' in given else ('', given)
    scores, errors = {}, {}

    def one(candidate, work):
        try:
            with contextlib.redirect_stdout(io.StringIO()):
                obj = verify.build_text(wp.COMPILERS, src, candidate, defines, work / 'climb')
            a, ours, theirs, relocs, diffs = diff_func.eval_function(obj, args.symbol, game, base, addresses)
            if not diffs:
                return 0, ''
            return diff_func.print_aligned(a, args.symbol, ours, relocs, game, base, False, quiet=True), ''
        except verify.VerifyError as e:
            return FAIL, str(e)

    def score(sets):
        todo = [(s, make(prelude, body, edits, s)) for s in dict.fromkeys(sets) if s not in scores]
        for s, t in todo:
            if t is None:
                scores[s] = FAIL
        todo = [(s, t) for s, t in todo if t is not None]
        if not todo:
            return
        texts = diff_func.body_candidates(text, args.symbol, '\n---\n'.join(t for _, t in todo))
        results = list(verify.run_parallel(one, texts, args.j, wp.REPO / 'build/work/climb'))
        sys.stdout = sys.__stdout__
        for (s, _), (value, error) in zip(todo, results):
            scores[s] = value
            if error:
                errors[s] = error

    def group(name):
        return edits[name].get('group', name)

    def flip(current, names):
        kept = {x for x in current if not any(x != n and group(x) == group(n) for n in names)}
        return frozenset(kept ^ set(names))

    current = frozenset()
    score([current])
    if scores[current] == FAIL:
        sys.exit('the starting body does not build:\n' + errors.get(current, '')[:600])
    print('start: %d' % scores[current])
    for step in range(args.steps):
        if not scores[current]:
            break
        near = [flip(current, (n,)) for n in edits]
        if step < args.pair_steps:
            near += [flip(current, p) for p in itertools.combinations(edits, 2) if group(p[0]) != group(p[1])]
        score(near)
        if not step:
            print('alone: ' + ', '.join('%s %s' % (n, 'fails' if v == FAIL else v) for v, n in
                                         sorted((scores[flip(current, (n,))], n) for n in edits)))
        best = min(near, key=lambda s: (scores[s], len(s)))
        if scores[best] >= scores[current]:
            break
        current = best
        print('%d: %s' % (scores[current], ' '.join(sorted(current))))
    print('best: %d after %d combinations%s' % (scores[current], len(scores), ' - MATCH' if not scores[current] else ''))
    if errors:
        print('%d did not build, first: %s' % (len(errors), next(iter(errors.values()))[:200].replace('\n', ' ')))
    if out:
        out.write_text(make(prelude, body, edits, current))


if __name__ == '__main__':
    main()
