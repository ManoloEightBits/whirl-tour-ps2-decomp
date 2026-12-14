#!/usr/bin/env python3
"""Automatically generate and test common ee-gcc 2.95.3 rewrites for a function.

Usage:
  auto_variants.py <source.cpp> <mangled_symbol> [--apply] [--addr HEX] [-j N] [--max N]

Applies standard MATCHING.md transformations (comparison inversions, early-return vs
nested if, do { } while (0) store blocks, increment/loop forms, float/zero literals)
and evaluates all unique variants in parallel via diff_func.py.
"""
import argparse
import re
import sys
from pathlib import Path

from whirl_paths import REPO, SLUS, COMPILERS  # noqa: E402,F401
import verify  # noqa: E402
import diff_func  # noqa: E402


def _do_while_groups(body):
    """Wrap runs of 2-3 consecutive assignment lines in do { ... } while (0);."""
    lines = body.splitlines()
    out = []
    assign_re = re.compile(r'^\s*(?:\*|[\w\.\->\[\]]+\s*=[^=]).*;\s*$')
    runs = []
    i = 0
    while i < len(lines):
        if assign_re.match(lines[i]):
            j = i + 1
            while j < len(lines) and assign_re.match(lines[j]):
                j += 1
            if j - i >= 2:
                runs.append((i, j))
            i = j
        else:
            i += 1
    for a, b in runs:
        for size in (2, 3):
            for k in range(a, b - size + 1):
                indent = re.match(r'^(\s*)', lines[k]).group(1)
                wrapped = (
                    lines[:k]
                    + [indent + 'do {']
                    + ['    ' + l for l in lines[k:k + size]]
                    + [indent + '} while (0);']
                    + lines[k + size:]
                )
                out.append(('do-while lines %d..%d' % (k + 1, k + size), '\n'.join(wrapped)))
    return out


def _if_rewrites(body):
    """Comparison and early-return vs nested-if rewrites."""
    out = []
    # Invert simple `if (A == 0)` / `if (A != 0)` / `if (A < B)` / `if (A <= B)`
    subs = [
        ('== 0 -> !', r'\bif\s*\(([^()]+?)\s*==\s*0\)', r'if (!(\1))'),
        ('!= 0 -> truthy', r'\bif\s*\(([^()]+?)\s*!=\s*0\)', r'if (\1)'),
        ('< -> !(>=)', r'\bif\s*\(([^()]+?)\s*<\s*([^()]+?)\)', r'if (!(\1 >= \2))'),
        ('<= -> !(>)', r'\bif\s*\(([^()]+?)\s*<=\s*([^()]+?)\)', r'if (!(\1 > \2))'),
        ('> -> !(<=)', r'\bif\s*\(([^()]+?)\s*>\s*([^()]+?)\)', r'if (!(\1 <= \2))'),
        ('>= -> !(<)', r'\bif\s*\(([^()]+?)\s*>=\s*([^()]+?)\)', r'if (!(\1 < \2))'),
    ]
    for label, pat, rep in subs:
        for m in re.finditer(pat, body):
            cand = body[:m.start()] + re.sub(pat, rep, m.group(0), count=1) + body[m.end():]
            out.append((label, cand))

    # Early return: `if (COND) { return RET; } REST` -> `if (!(COND)) { REST } return RET;`
    early_re = re.compile(
        r'^([ \t]*)if\s*\(([^\n]+)\)\n\1\{\n([ \t]+return\b[^;]*;)\n\1\}\n(.+)$',
        re.DOTALL,
    )
    m = early_re.match(body.strip('\n'))
    if m:
        ind, cond, ret_stmt, rest = m.groups()
        if '\n' + ind + '}' not in rest:
            indented_rest = '\n'.join(('    ' + l if l.strip() else l) for l in rest.splitlines())
            cand = '%sif (!(%s))\n%s{\n%s\n%s}\n%s%s\n' % (
                ind, cond, ind, indented_rest, ind, ind, ret_stmt.strip()
            )
            out.append(('early-return -> nested-if', cand))
    return out


def _misc_rewrites(body):
    """Increment, loop, and literal rewrites."""
    out = []
    pairs = [
        ('i++ -> ++i', r'\b([A-Za-z_]\w*)\+\+', r'++\1'),
        ('++i -> i++', r'\+\+([A-Za-z_]\w*)\b', r'\1++'),
        ('+= 1 -> ++', r'\b([A-Za-z_]\w*)\s*\+=\s*1\b', r'\1++'),
        ('0.0f -> 0', r'\b0\.0f\b', '0'),
        ('1.0f -> 1', r'\b1\.0f\b', '1'),
        ('u16 -> s16', r'\bu16\b', 's16'),
        ('s16 -> u16', r'\bs16\b', 'u16'),
    ]
    for label, pat, rep in pairs:
        if re.search(pat, body):
            out.append((label + ' (all)', re.sub(pat, rep, body)))
            for m in re.finditer(pat, body):
                cand = body[:m.start()] + re.sub(pat, rep, m.group(0), count=1) + body[m.end():]
                out.append((label, cand))
    return out


def generate_variants(body, max_variants=64):
    """Return list of (label, body_text) unique variants."""
    raw = _if_rewrites(body) + _do_while_groups(body) + _misc_rewrites(body)
    seen = {body.strip()}
    unique = []
    for label, cand in raw:
        key = cand.strip()
        if key not in seen:
            seen.add(key)
            unique.append((label, cand))
            if len(unique) >= max_variants:
                break
    return unique


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('source', type=Path, help='path to source .cpp file')
    ap.add_argument('symbol', help='mangled symbol name to compare')
    ap.add_argument('--apply', action='store_true', help='write the best candidate into the source')
    ap.add_argument('--addr', help='hex address when symbol is not yet in config/symbols.txt')
    ap.add_argument('--max', type=int, default=64, help='maximum variants to build (default 64)')
    ap.add_argument('-j', '--jobs', type=int, default=verify.default_jobs())
    ap.add_argument('--compilers', default=str(COMPILERS))
    ap.add_argument('--slus', default=str(SLUS))
    ap.add_argument('-D', dest='defines', action='append', default=[])
    ap.add_argument('--timings', action='store_true')
    args = ap.parse_args()

    verify.enter_sandbox()
    slus = verify.Elf32(args.slus)
    _, text = slus.section('.text')
    game, game_base = slus.contents(text), text['addr']
    addresses = verify.load_symbols()
    if args.addr:
        addresses[args.symbol] = int(args.addr, 16)

    src_path = args.source.resolve()
    orig_text = src_path.read_text()
    _, open_brace, close_brace = diff_func.function_span(orig_text, args.symbol)
    body = orig_text[open_brace + 1:close_brace]

    variants = generate_variants(body, max_variants=args.max)
    if not variants:
        print('no automatic variants generated for %s' % args.symbol)
        return 0

    spec = '\n---\n'.join(cand for _, cand in variants)
    texts = diff_func.body_candidates(orig_text, args.symbol, spec)
    labels = [label for label, _ in variants]
    print('Testing %d automatic variants for %s...' % (len(texts), args.symbol))
    best = diff_func.run_candidates(args, src_path, orig_text, texts, labels, game, game_base, addresses)
    return 0 if best is not None else 1


if __name__ == '__main__':
    sys.exit(main())
