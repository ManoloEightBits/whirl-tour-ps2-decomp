#!/usr/bin/env python3
"""Try the source forms that closed hand-matched functions on every unmatched m2c draft, unattended.

Sources of drafts: `draft_to_cpp.Converter` (drafts without struct fields) and
`synth_struct_batch.infer_arg0_struct` (drafts that only read fields of arg0). Each draft is compiled as it is
and with these rewrites (alone and combined), each checked against the game with `synth_struct_batch.probe_compile`:

  arg     the m2c draft calls a callee with fewer arguments than it takes: pass `arg0` as the first argument
          (m2c drops an argument that is still in $a0 at the `jal`; docs/MATCHING.md, "callee takes the object")
  sign    `unsigned`/`u8`/`u16`/`u32` <-> signed (a mask `& ~3` on an unsigned field builds lui/ori, the game's
          addiu -4 needs a signed one)
  wrap    `do { ... } while (0)` around the body (prologue save order)
  while   a `for` or `do { } while` loop written as `while`, and the other way round
  stores  the order of a run of 2-4 simple stores reversed

A match is written as an `add_funcs.py` spec in `<work>/variant_sweep/<ADDR>.spec` (the callee declarations and
the function); nothing in the repository is changed. Apply one with
`python3 tools/analysis/add_funcs.py < <work>/variant_sweep/<ADDR>.spec` (it registers the symbols), then
`check_all.py`.

Usage:
  variant_sweep.py run [--range A B] [--region game|physics|runtime|all] [--min-score S] [--max-size N]
                       [--limit K] [--status diff] [--only ADDR ...]
  variant_sweep.py report            # list the specs written so far
"""
import argparse
import itertools
import re
import sys
from pathlib import Path

import whirl_paths
from whirl_paths import REPO
import verify
import m2c_sweep
import draft_to_cpp as dtc
import synth_struct_batch as sb

OUT = whirl_paths.WORK / 'variant_sweep' if hasattr(whirl_paths, 'WORK') else REPO.parent / 'whirl-tour-work' / 'variant_sweep'
BLOCKS = REPO / 'src' / 'game' / 'blocks'


def block_file(addr):
    blk = addr & ~0x3FFF
    if blk == 0x228000 and addr >= verify.RUNTIME_RANGE[0]:
        blk = verify.RUNTIME_RANGE[0]
    return 'Block_%08X.cpp' % blk


def sig_of(text):
    """(return type, name, [param declarations]) of the first function definition in text."""
    m = re.search(r'^(?P<ret>[\w\s\*:]+?)\s*\b(?P<name>[\w:~]+)\((?P<params>[^)]*)\)\s*\n\{', text, re.M)
    if not m:
        return None
    params = [p.strip() for p in m.group('params').split(',') if p.strip() and p.strip() != 'void']
    return m.group('ret').strip(), m.group('name'), params


def units(args):
    """Yield (addr, size, preamble, text, callee_decls) for every draft the two converters can read."""
    conv = dtc.Converter()
    sweep = m2c_sweep.load_results()
    sym_to_addr = verify.load_symbols()
    matched = whirl_paths.matched_addresses({a: s for s, a in sym_to_addr.items()})
    lo, hi = ((int(args.range[0], 16), int(args.range[1], 16)) if args.range
              else m2c_sweep.REGIONS[args.region] if args.region != 'all' else (0, 1 << 32))
    for addr, row in sorted(sweep.items()):
        if addr in matched or not (lo <= addr < hi) or row['status'] != args.status:
            continue
        if args.only and addr not in args.only:
            continue
        if float(row.get('score') or 0) < args.min_score or (args.max_size and int(row['size']) > args.max_size):
            continue
        draft = (sb.DRAFTS / ('%08X.c' % addr))
        if not draft.exists():
            continue
        if 'M2C_FIELD' not in draft.read_text() and not conv.skip_reason(addr):
            res, _ = conv.convert(addr)
            if res is not None:
                pre = ''.join('struct %s;\n' % c for c in sorted(res['classes']))
                decls = {n: d for n, (d, _) in res['decls'].items()}
                pre += '\n'.join(list(decls.values()) + list(res['externs'].values())) + '\n'
                yield addr, int(row['size']), pre, res['text'], decls
                continue
        sdef, body = sb.infer_arg0_struct(addr, draft.read_text())
        if sdef is not None:
            yield addr, int(row['size']), sdef + '\n', body, {}


# --- rewrites: each takes (preamble, text, decls) and returns a new (preamble, text) or None ---------------

def rw_arg(pre, text, decls):
    sig = sig_of(text)
    if not sig or not sig[2]:
        return None
    first = re.match(r'(.+?)\s*\barg0\b', sig[2][0])
    if not first or not decls:
        return None
    ty = first.group(1).strip()
    changed = False
    for name, decl in decls.items():
        if not re.search(r'\b%s\(' % re.escape(name), text):
            continue
        m = re.match(r'(.+\b%s)\((.*)\);' % re.escape(name), decl)
        if not m or (m.group(2).startswith(ty) and 'arg0' not in m.group(2)) or 'void *' + '' == m.group(2):
            continue
        newdecl = '%s(%s%s);' % (m.group(1), ty, (', ' + m.group(2)) if m.group(2).strip() else '')
        pre = pre.replace(decl, newdecl)
        text = re.sub(r'\b%s\(\s*\)' % re.escape(name), '%s(arg0)' % name, text)
        text = re.sub(r'\b%s\((?!arg0\b)(?!\))' % re.escape(name), '%s(arg0, ' % name, text)
        changed = True
    return (pre, text) if changed else None


SIGN_PAIRS = [(r'\bunsigned int\b', 'int'), (r'\bu32\b', 's32'), (r'\bu16\b', 's16'), (r'\bu8\b', 's8'),
              (r'\bunsigned short\b', 'short'), (r'\bunsigned char\b', 'char')]
UNSIGN_PAIRS = [(r'\bs32\b', 'u32'), (r'\bs16\b', 'u16'), (r'\bs8\b', 'u8'), (r'(?<!unsigned )(?<!\w)int\b', 'unsigned int'),
                (r'(?<!unsigned )(?<!\w)short\b', 'unsigned short')]


def rw_sign(pre, text, decls):
    new = text
    for a, b in SIGN_PAIRS:
        new = re.sub(a, b, new)
    npre = pre
    for a, b in SIGN_PAIRS:
        npre = re.sub(a, b, npre)
    return (npre, new) if (new, npre) != (text, pre) else None


def rw_unsign(pre, text, decls):
    new, npre = text, pre
    for a, b in UNSIGN_PAIRS:
        new = re.sub(a, b, new)
        npre = re.sub(a, b, npre)
    return (npre, new) if (new, npre) != (text, pre) else None


def split_body(text):
    m = re.match(r'^([\s\S]*?\n\{\n)([\s\S]*)(\n\}\s*)$', text)
    return m.groups() if m else None


def rw_wrap(pre, text, decls):
    parts = split_body(text)
    if not parts:
        return None
    head, inner, tail = parts
    inner = '\n'.join(('    ' + l) if l.strip() else l for l in inner.splitlines())
    return pre, head + '    do\n    {\n' + inner + '\n    } while (0);' + tail


def rw_while(pre, text, decls):
    new = re.sub(r'\bfor \(([^;]*);([^;]*);([^)]*)\)', lambda m: '/*for*/ while (%s)' % m.group(2).strip()
                 if not m.group(1).strip() and not m.group(3).strip() else m.group(0), text)
    return (pre, new) if new != text else None


def rw_stores(pre, text, decls):
    new = sb.reverse_simple_stores(text)
    return (pre, new) if new else None


REWRITES = {'arg': rw_arg, 'sign': rw_sign, 'unsign': rw_unsign, 'wrap': rw_wrap, 'while': rw_while, 'stores': rw_stores}


def variants(pre, text, decls):
    """Every rewrite alone and every pair, in a fixed order, without repeats."""
    seen = {(pre, text)}
    singles = []
    for name, fn in REWRITES.items():
        r = fn(pre, text, decls)
        if r and r not in seen:
            seen.add(r)
            singles.append((name, r))
    yield from singles
    for (n1, (p1, t1)), (n2, fn2) in itertools.product(singles, REWRITES.items()):
        if n2 == n1 or n2 in n1.split('+'):
            continue
        r = fn2(p1, t1, decls)
        if r and r not in seen:
            seen.add(r)
            yield n1 + '+' + n2, r


def cmd_run(args):
    OUT.mkdir(parents=True, exist_ok=True)
    verify.check_target(whirl_paths.SLUS)
    slus = verify.Elf32(whirl_paths.SLUS)
    _, text_sec = slus.section('.text')
    game, game_base = slus.contents(text_sec), text_sec['addr']
    tried = found = 0
    for addr, size, pre, text, decls in units(args):
        if args.limit and tried >= args.limit:
            break
        tried += 1
        hit = None
        for kind, (p, t) in [('base', (pre, text))] + list(variants(pre, text, decls)):
            ok, _sym = sb.probe_compile(p + '\n' + t, addr, game, game_base)
            if ok:
                hit = (kind, p, t)
                break
        if hit:
            found += 1
            kind, p, t = hit
            (OUT / ('%08X.spec' % addr)).write_text('=== file %s\n%s\n%s\n' % (block_file(addr), p.rstrip('\n'), t))
            print('MATCH 0x%08X (%d B) [%s]' % (addr, size, kind), flush=True)
    print('tried %d drafts, %d matched; specs in %s' % (tried, found, OUT))
    return 0


def cmd_report(args):
    specs = sorted(OUT.glob('*.spec')) if OUT.exists() else []
    for s in specs:
        print(s.name)
    print('%d specs in %s' % (len(specs), OUT))
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    r = sub.add_parser('run')
    r.add_argument('--range', nargs=2)
    r.add_argument('--region', choices=['game', 'physics', 'runtime', 'all'], default='all')
    r.add_argument('--status', default='diff')
    r.add_argument('--min-score', type=float, default=0.85)
    r.add_argument('--max-size', type=int, default=200)
    r.add_argument('--limit', type=int, default=0)
    r.add_argument('--only', nargs='*', type=lambda x: int(x, 16))
    r.set_defaults(fn=cmd_run)
    p = sub.add_parser('report')
    p.set_defaults(fn=cmd_report)
    args = ap.parse_args()
    return args.fn(args)


if __name__ == '__main__':
    sys.exit(main())
