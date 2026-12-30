#!/usr/bin/env python3
"""Side-by-side decoded MIPS R5900 diff & batch C++ variant tester for Whirl Tour.

Usage:
  diff_func.py <source.cpp> <mangled_symbol> [--all] [-D DEFINE] [--addr HEX]
  diff_func.py <source.cpp> <mangled_symbol> --align [--ignore-saved] [-D DEFINE] [--addr HEX]
  diff_func.py <source.cpp> <mangled_symbol> --variants <variants.json> [--apply]
  diff_func.py <source.cpp> <mangled_symbol> --bodies <bodies.txt | -> [--align] [--apply] [-j N]

1. Side-by-side mode: compiles <source.cpp> and compares <mangled_symbol> against SLUS_204.89,
   decoding both instruction streams with rabbitizer (R5900) and showing relocations.
   By default only prints differing lines (+/- 2 lines of context); pass --all for full listing.
   --align lines both streams up first, for a function whose length or order differs from the game's: one
   missing instruction no longer marks everything after it. It prints `~` for the same instruction with
   other operands, `!` for one that only one side has, `= N` for N equal ones. --ignore-saved takes
   $s0-$s7 and $fp as equal, to see the differences of structure under a change of registers.
2. Batch variant mode (`--variants file.json`): given `{"target": "old C++ snippet", "candidates": ["new1", "new2", ...]}`,
   tests all candidates in one sandboxed run and reports the exact diff count for each.
3. Body variant mode (`--bodies file`, or `-` for stdin): finds the definition of <mangled_symbol>
   in <source.cpp> by its name and replaces only its body. Candidates are separated by lines that
   hold only `---`; each is the text between the function's braces. A line `@@` in a candidate
   splits it: the text above is inserted before the function (inline helpers), the text below is
   the body. Prints one line per candidate: diff count and the offset of the first difference.
   With --align each candidate also gets the number of lines that --align would show, and the best
   candidates are listed at the end in that order: use it while the length differs from the game's, when
   the plain count says that everything after the first missing instruction is wrong. --apply then ranks by it.

Candidates are built -j N at a time (default half the cores), each worker in its own workspace under
build/work/, so the source file is not rewritten between candidates; the output is the same as one at a time.

With --apply, the best candidate (fewest differences, first on ties) is written into the source, but only
when it has fewer differences than the body the file has now.
"""
import argparse
import bisect
import difflib
import json
import os
import re
import struct
import sys
import tempfile
import time
from pathlib import Path
import rabbitizer

from whirl_paths import REPO, SLUS, COMPILERS  # noqa: E402,F401

import verify  # noqa: E402


def dis_word(w, pc):
    ins = rabbitizer.Instruction(w, vram=pc, category=rabbitizer.InstrCategory.R5900)
    return ins.disassemble()


def eval_function(obj_path, sym_name, game, game_base, addresses):
    """Return (ours_words, game_words, reloc_notes, diff_indices) for sym_name in obj_path."""
    obj = verify.Elf32(obj_path)
    text_index, text = obj.section('.text')
    code = obj.contents(text)
    relocs = obj.relocations(text_index)
    symbols = obj.symbols()
    funcs = sorted((value, size, name) for name, value, size, kind, shndx in symbols
                   if shndx == text_index and kind == verify.STT_FUNC)
    starts = [value for value, _, _ in funcs] + [len(code)]
    target_entry = None
    for i, (start, size, name) in enumerate(funcs):
        if name == sym_name:
            end = start + size if size else starts[i + 1]
            target_entry = (start, end)
            break
    if target_entry is None:
        available = [name for _, _, name in funcs]
        raise verify.VerifyError('symbol %s not found in %s (available: %s)'
                                 % (sym_name, obj_path.name, ', '.join(available)))
    start, end = target_entry
    while end - start > 8 and struct.unpack_from('<I', code, end - 4)[0] == 0:
        prev_word, = struct.unpack_from('<I', code, end - 12)
        if prev_word == 0x03E00008:
            end -= 4
            break
        break

    address = addresses.get(sym_name)
    if address is None:
        raise verify.VerifyError('%s has no address in config/symbols.txt' % sym_name)
    offset = address - game_base

    ours_words, game_words, reloc_notes, diff_indices = [], [], {}, []
    for idx, pos in enumerate(range(start, end, 4)):
        ours, = struct.unpack_from('<I', code, pos)
        theirs, = struct.unpack_from('<I', game, offset + pos - start)
        mask = 0
        if pos in relocs:
            kind, sym = relocs[pos]
            sym_str = symbols[sym][0]
            reloc_notes[idx] = sym_str
            mask = verify.RELOC_MASK.get(kind, verify.RELOC_MASK_DEFAULT)
            target = addresses.get(sym_str)
            if kind == verify.R_MIPS_26 and target is not None:
                ours, mask = (ours & ~mask) | (target >> 2 & mask), 0
        ours_words.append(ours)
        game_words.append(theirs)
        if (ours ^ theirs) & ~mask & 0xFFFFFFFF:
            diff_indices.append(idx)
    return address, ours_words, game_words, reloc_notes, diff_indices


def print_side_by_side(address, sym_name, ours_words, game_words, reloc_notes, diff_indices, show_all):
    n = len(ours_words)
    if not diff_indices:
        print('MATCH: %s at 0x%08X (%d instructions, %d bytes) matches 100%%!' % (sym_name, address, n, n * 4))
        if not show_all:
            return
    else:
        print('DIFF: %s at 0x%08X: %d of %d instructions differ' % (sym_name, address, len(diff_indices), n))

    show_set = set(range(n)) if show_all else {i for d in diff_indices for i in range(max(0, d - 2), min(n, d + 3))}
    last_i = -1
    for i in sorted(show_set):
        if last_i != -1 and i > last_i + 1:
            print('  ...')
        last_i = i
        pc = address + i * 4
        ow, gw = ours_words[i], game_words[i]
        odis = dis_word(ow, pc)
        gdis = dis_word(gw, pc)
        mark = '!=' if i in diff_indices else '  '
        rnote = (' [' + reloc_notes[i] + ']') if i in reloc_notes else ''
        print('  +0x%03X (%08X) %s  OURS: %08X %-30s | GAME: %08X %-30s%s'
              % (i * 4, pc, mark, ow, odis, gw, gdis, rnote))


_starts = {}


def game_function_length(address, game, game_base):
    """Number of instructions of the game's function at `address`, without the padding after it."""
    if game_base not in _starts:  # reading the whole text takes a while: once per process
        from inspect_tu import parse_func_boundaries
        _starts[game_base] = sorted(parse_func_boundaries(game))
    starts = _starts[game_base]
    k = bisect.bisect_right(starts, address)
    end = starts[k] if k < len(starts) else game_base + len(game)
    words = struct.unpack_from('<%dI' % ((end - address) // 4), game, address - game_base)
    n = len(words)
    while n > 2 and words[n - 1] == 0 and words[n - 2] != 0x03E00008:  # keep the delay slot of the last return
        n -= 1
    return n


def print_aligned(address, sym_name, ours_words, reloc_notes, game, game_base, ignore_saved, quiet=False):
    """Print the differences after lining both instruction streams up (not with quiet); return how many there are."""
    count = game_function_length(address, game, game_base)
    theirs = struct.unpack_from('<%dI' % count, game, address - game_base)

    def text(word, index):
        # Branch targets are distances, so an instruction more or less inside a loop must not mark its branch.
        line = ' '.join(dis_word(word, address + index * 4).split())
        op = line.split(' ', 1)[0]
        return re.sub(r'[^ ,]+$', 'L', line) if op.startswith('b') and op != 'break' else line

    ours = [text(w, i) for i, w in enumerate(ours_words)]
    game_lines = [text(w, i) for i, w in enumerate(theirs)]

    def shape(line):  # what two instructions need in common to be put side by side
        return re.sub(r'\$\w+|func_\w+|-?0x[0-9A-Fa-f]+', 'x', line)

    def same(i, j):
        a, b = ours[i], game_lines[j]
        if i in reloc_notes:  # the value of a relocation is not known here: compare the registers
            a, b = (re.sub(r'(func_\w+|-?0x[0-9A-Fa-f]+|\([^$]*\))(?=$|\()', 'R', t) for t in (a, b))
            if a.startswith('lui ') or a.startswith('addiu '):
                a, b = (t.rsplit(', ', 1)[0] for t in (a, b))
        if ignore_saved:
            a, b = (re.sub(r'\$(s[0-7]|fp)\b', 'S', t) for t in (a, b))
        return a == b

    changed = extra = run = 0
    lines = []

    def flush():
        nonlocal run
        if run:
            lines.append('    = %d' % run)
        run = 0

    matcher = difflib.SequenceMatcher(None, [shape(t) for t in ours], [shape(t) for t in game_lines], autojunk=False)
    for tag, a, b, c, d in matcher.get_opcodes():
        for k in range(max(b - a, d - c)):
            i, j = a + k, c + k
            if tag == 'equal' and same(i, j):
                run += 1
                continue
            flush()
            note = ' [' + reloc_notes[i] + ']' if i < b and i in reloc_notes else ''
            left = '+0x%03X %s' % (i * 4, ours[i]) if i < b else ''
            right = '+0x%03X %s' % (j * 4, game_lines[j]) if j < d else ''
            lines.append('  %s %-44s | %s%s' % ('~' if tag == 'equal' else '!', left, right, note))
            if tag == 'equal':
                changed += 1
            else:
                extra += 1
    flush()
    if quiet:
        return changed + extra
    print('ALIGNED: %s at 0x%08X: ours %d instructions, game %d; %d with other operands, %d of one side only'
          % (sym_name, address, len(ours), count, changed, extra))
    if changed or extra:
        print('\n'.join(lines))
    return changed + extra


def _skip_literal(text, i):
    """If text[i] starts a comment or a string/char literal, return the index just past it."""
    if text.startswith('//', i):
        end = text.find('\n', i)
        return len(text) if end < 0 else end
    if text.startswith('/*', i):
        end = text.find('*/', i + 2)
        return len(text) if end < 0 else end + 2
    if text[i] in '"\'':
        quote, j = text[i], i + 1
        while j < len(text) and text[j] != quote:
            j += 2 if text[j] == '\\' else 1
        return j + 1
    return i


def qualified_name(symbol):
    """C++ name of a GCC 2.95 mangled symbol, for finding its definition: Class::name or name."""
    if symbol.startswith('_$_'):
        m = re.match(r'_\$_(\d+)', symbol)
        cls = symbol[m.end():m.end() + int(m.group(1))]
        return '%s::~%s' % (cls, cls)
    name, _, rest = symbol.partition('__')
    m = re.match(r'(\d+)', rest)
    if not m:
        return name
    cls = rest[m.end():m.end() + int(m.group(1))]
    return '%s::%s' % (cls, name or cls)


def function_span(text, symbol):
    """(line_start, open_brace, close_brace) of the definition of `symbol` in `text`."""
    qual = qualified_name(symbol)
    if qual != symbol and re.search(r'extern "C"[^;{()]*\b%s\s*\([^;{]*\)\s*\{' % re.escape(symbol), text):
        qual = symbol  # defined under its mangled name, `extern "C" void func_00118730__FPv(...)`
    found = []
    for m in re.finditer(r'(?<![\w:~])%s\s*\(' % re.escape(qual), text):
        i, depth = m.end(), 1
        while i < len(text) and depth:  # skip the parameter list
            j = _skip_literal(text, i)
            if j != i:
                i = j
                continue
            depth += {'(': 1, ')': -1}.get(text[i], 0)
            i += 1
        if text[i:].lstrip()[:1] in tuple(')=!<>&|+-*%?,.['):
            continue  # a call inside an expression, such as `if (f(x) == 0) {`
        while i < len(text) and text[i] not in '{;':
            i += 1
        if i >= len(text) or text[i] == ';':
            continue  # a declaration or a call
        open_brace, depth = i, 0
        while i < len(text):
            j = _skip_literal(text, i)
            if j != i:
                i = j
                continue
            depth += {'{': 1, '}': -1}.get(text[i], 0)
            if depth == 0:
                break
            i += 1
        found.append((text.rfind('\n', 0, m.start()) + 1, open_brace, i))
    if len(found) != 1:
        raise verify.VerifyError('%d definitions of %s found; use --variants with an explicit target'
                                 % (len(found), qual))
    return found[0]


def body_candidates(text, symbol, spec):
    """Full source texts for each body candidate in `spec` (the --bodies file contents)."""
    line_start, open_brace, close_brace = function_span(text, symbol)
    out = []
    for cand in re.split(r'^---[ \t]*$\n?', spec, flags=re.M):
        if not cand.strip():
            continue
        prelude, sep, body = cand.partition('\n@@\n')
        if not sep:
            prelude, body = '', cand
        body = body.strip('\n')
        stripped = body.strip()
        if stripped.startswith('{') and stripped.endswith('}'):
            # A candidate that carries its own braces (`{ ... }`): the file already has them, so drop the pair,
            # but only when the first `{` closes at the very last `}` (not `{ a } { b }`).
            depth = 0
            for k, ch in enumerate(stripped):
                depth += {'{': 1, '}': -1}.get(ch, 0)
                if depth == 0:
                    break
            if k == len(stripped) - 1:
                body = stripped[1:-1].strip('\n')
        out.append(text[:line_start] + (prelude.rstrip('\n') + '\n\n' if prelude.strip() else '')
                   + text[line_start:open_brace] + '{\n' + body + '\n' + text[close_brace:])
    return out


def run_candidates(args, src_path, orig_text, texts, labels, game, game_base, addresses):
    """Build each full source text, print one line per candidate, and return the best index.

    The candidates are built by --jobs workers at a time, each in a private workspace under build/work/
    (verify.build_text), so neither the source file nor build/ is touched while they run; the lines come out
    in candidate order. Equal texts are built once. With --apply the file is written once, at the end."""
    def score(addr, words, notes, diffs):
        if args.align and diffs:
            return max(1, print_aligned(addr, args.symbol, words, notes, game, game_base, args.ignore_saved, quiet=True))
        return len(diffs)

    best, best_diffs = None, None
    current = None
    if args.apply:
        # What the file does now, so that --apply never replaces a better body with a worse candidate.
        try:
            obj = verify.build(args.compilers, src_path, args.defines)
            addr, ow, _, rn, diffs = eval_function(obj, args.symbol, game, game_base, addresses)
            current = score(addr, ow, rn, diffs)
        except Exception:
            current = None
    times, results = {}, {}

    def evaluate(text, work):
        try:
            obj = verify.build_text(args.compilers, src_path, text, args.defines, work, times)
            addr, ow, gw, rn, diffs = eval_function(obj, args.symbol, game, game_base, addresses)
            return len(ow), diffs, None, score(addr, ow, rn, diffs)
        except Exception as exc:
            return 0, None, 'BUILD ERROR (%s)' % str(exc).splitlines()[0][:100], None

    unique = []
    for text in texts:
        if text not in results:
            results[text] = None
            unique.append(text)
    started = time.perf_counter()
    for text, res in zip(unique, verify.run_parallel(evaluate, unique, max(1, min(args.jobs, len(unique))),
                                                     verify.BUILD / 'work' / ('p%d' % os.getpid()))):
        results[text] = res
    ranking = []
    for idx, (cand_text, label) in enumerate(zip(texts, labels), 1):
        n, diffs, error, points = results[cand_text]
        if error:
            status = error
        else:
            if diffs:
                status = '%d/%d diffs, first at +0x%03X' % (len(diffs), n, diffs[0] * 4)
                if args.align:
                    status += ', %d aligned' % points
            else:
                status = 'MATCH (0 diffs)'
            ranking.append((points, idx))
            if best is None or points < best_diffs:
                best, best_diffs = idx, points
        print('Variant #%d: %s%s' % (idx, status, ('  -->  ' + label) if label else ''))
    if args.align and ranking:
        print('best aligned: ' + ', '.join('#%d (%d)' % (i, n) for n, i in sorted(ranking)[:10]))
    if args.timings:
        print('timings: %d builds, %d jobs, %.1f s wall; summed over workers: %s'
              % (len(unique), args.jobs, time.perf_counter() - started,
                 ', '.join('%s %.1f s' % kv for kv in sorted(times.items()))), file=sys.stderr)
    if args.apply and best is not None and (current is None or best_diffs < current):
        src_path.write_text(texts[best - 1])
        print('Applied variant #%d (%d diffs) to %s' % (best, best_diffs, src_path.name))
    elif args.apply and best is not None:
        print('Kept the current body (%d diffs): no candidate is better (best %d)' % (current, best_diffs))
    if args.apply:
        verify.build(args.compilers, src_path, args.defines)  # leave build/ in step with the file
    return best


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('source', type=Path, help='path to source .cpp file')
    ap.add_argument('symbol', help='mangled symbol name to compare')
    ap.add_argument('--compilers', default=str(COMPILERS))
    ap.add_argument('--slus', default=str(SLUS))
    ap.add_argument('-D', dest='defines', action='append', default=[])
    ap.add_argument('--addr', help='hex address (e.g. 0x0020C888) when symbol is not yet in config/symbols.txt')
    ap.add_argument('--all', action='store_true', help='show all instructions, not just differing lines')
    ap.add_argument('--align', action='store_true', help='line both streams up before comparing (length or order differs); with --bodies/--variants, rank by it')
    ap.add_argument('--ignore-saved', action='store_true', help='with --align, take $s0-$s7 and $fp as equal')
    ap.add_argument('--variants', type=Path, help='JSON file with {"target": "...", "candidates": ["..."]}')
    ap.add_argument('--bodies', help='file (or - for stdin) with function bodies separated by --- lines')
    ap.add_argument('--apply', action='store_true', help='write the best candidate into the source')
    ap.add_argument('-j', '--jobs', type=int, default=verify.default_jobs(),
                    help='candidates built in parallel (default: half the cores, %d here)' % verify.default_jobs())
    ap.add_argument('--timings', action='store_true',
                    help='with --bodies/--variants: print wall time and the time per stage (cpp, cc1plus, assembler) to stderr')
    args = ap.parse_args()

    verify.enter_sandbox()
    slus = verify.Elf32(args.slus)
    _, text = slus.section('.text')
    game, game_base = slus.contents(text), text['addr']
    addresses = verify.load_symbols()
    if args.addr:
        addresses[args.symbol] = int(args.addr, 16)
    src_path = args.source.resolve()

    if args.variants or args.bodies:
        orig_text = src_path.read_text()
        if args.bodies:
            spec = sys.stdin.read() if args.bodies == '-' else Path(args.bodies).read_text()
            texts = body_candidates(orig_text, args.symbol, spec)
            labels = [''] * len(texts)
        else:
            spec = json.loads(args.variants.read_text())
            if spec['target'] not in orig_text:
                print('Target snippet not found in %s' % src_path, file=sys.stderr)
                return 2
            texts = [orig_text.replace(spec['target'], c, 1) for c in spec['candidates']]
            labels = [' '.join(c.split())[:60] for c in spec['candidates']]
        best = run_candidates(args, src_path, orig_text, texts, labels, game, game_base, addresses)
        return 0 if best is not None else 1

    obj = verify.build(args.compilers, src_path, args.defines)
    addr, ow, gw, rn, diffs = eval_function(obj, args.symbol, game, game_base, addresses)
    if args.align:
        return 1 if print_aligned(addr, args.symbol, ow, rn, game, game_base, args.ignore_saved) else 0
    print_side_by_side(addr, args.symbol, ow, gw, rn, diffs, args.all)
    return 1 if diffs else 0


if __name__ == '__main__':
    sys.exit(main())
