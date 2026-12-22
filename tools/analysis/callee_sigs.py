#!/usr/bin/env python3
"""Compare the calls of parked functions with what their callees read in the game (docs/MATCHING.md).

Usage: tools/py tools/analysis/callee_sigs.py [--only NAME ...] [--all]

A prologue or argument-register difference often comes from the declaration of a callee, not from the body
(docs/MATCHING.md, "The callee's signature decides the caller's code"). For every function under
`#ifdef NON_MATCHING` this reads, from the binary, each function it calls and prints the calls whose
declaration disagrees with the callee's code:

  missing   the callee reads more integer ($a0..$t3) or float ($f12..$f19) argument registers than the
            declaration passes (`func_00187160()` that reads `$a0`, `SplitWholeAndFraction1BDE60(int)` that reads `$f12`)
  returns   the callee leaves a value in $v0/$f0 that nothing reads before `jr $ra`, but it is declared void
  order     the call passes integer and float arguments: the order of the parameters changes the order the
            caller evaluates them in (`CalcHoldBonus125718(f32, int)`)
  self      the parked function itself reads more argument registers than it declares (a parameter it only
            passes on, like a path handed to the function that opens the file): add the parameter, whose new
            mangled name goes to config/symbols.txt with set_symbols.py
  own       the parked function leaves a value in $v0/$f0 but is declared void (a factory that should
            `return ctor(__builtin_new(N), ...)`, or a result that should be returned)

`try_wraps.py --signatures` builds candidate bodies from the callee findings (calls through a cast to the
corrected signature) and keeps the ones that match; `self` and `own` are hints to apply by hand. Variadic callees (that store their argument registers) are
skipped. The analysis is linear and ignores branches: it is a list of hints, and diff_func.py decides. A register
read before it is written inside a callee (a fresh local filled byte by byte) looks like an argument too.
--all also lists the calls that agree.
"""
import argparse
import bisect
import re
import struct
import sys

import rabbitizer

import whirl_paths  # noqa: F401  (puts tools/ on the path)
from whirl_paths import REPO
import extract_rtti as e
import inspect_tu as it
import verify

GPR_ARGS = [4, 5, 6, 7, 8, 9, 10, 11]      # $a0..$a3, $t0..$t3 (EABI)
FPR_ARGS = list(range(12, 20))             # $f12..$f19
R5900 = rabbitizer.InstrCategory.R5900
FLOAT_PARAM = re.compile(r'^(?:const\s+)?(?:f32|float)(?:\s+\w+)?$')
CALL = re.compile(r'(->|\.)?\b(\w+)\s*\(')
NOT_CALLS = {'if', 'while', 'for', 'switch', 'return', 'sizeof', 'do', 'else'}


class Binary:
    """The game's .text, split into functions."""

    def __init__(self):
        _, self.text, _ = it.load_binary()
        self.starts = it.parse_func_boundaries(self.text)
        self.cache = {}

    def insns(self, addr):
        if addr not in self.cache:
            i = bisect.bisect_right(self.starts, addr)
            end = self.starts[i] if i < len(self.starts) else e.TEXT_BASE + e.TEXT_SIZE
            end = min(end, addr + 0x4000)
            off = addr - e.TEXT_BASE
            if off < 0 or end <= addr:
                self.cache[addr] = []
            else:
                words = list(struct.unpack_from('<%dI' % ((end - addr) // 4), self.text, off))
                while len(words) > 2 and words[-1] == 0 and words[-3] == 0x03E00008:
                    words.pop()
                self.cache[addr] = [rabbitizer.Instruction(w, vram=addr + 4 * k, category=R5900)
                                    for k, w in enumerate(words)]
        return self.cache[addr]


def regs(ins):
    """(read, written) registers of one instruction: ('g', n) and ('f', n)."""
    rd, wr = set(), set()
    for f, kind in (('rs', 'g'), ('rt', 'g'), ('rd', 'g'), ('fs', 'f'), ('ft', 'f'), ('fd', 'f')):
        if kind == 'g' and f[0] == 'f' or kind == 'f' and f[0] == 'r':
            continue
        cap = f[0].upper() + f[1:]
        try:
            r, m = getattr(ins, 'reads' + cap)(), getattr(ins, 'modifies' + cap)()
            if r or m:
                v = getattr(ins, f).value
                if r:
                    rd.add((kind, v))
                if m:
                    wr.add((kind, v))
        except (AttributeError, ValueError, RuntimeError):
            pass
    rd.discard(('g', 0))
    wr.discard(('g', 0))
    return rd, wr


CLOBBER = {('g', v) for v in GPR_ARGS + [2, 3, 12, 13, 14, 15, 24, 25, 31]} | {('f', v) for v in range(20)}


def profile(insns, callee=None):
    """What a function reads of the argument registers and whether it returns a value.

    callee(addr) gives the profile of a function it calls: the argument registers that callee reads and this
    function has not written before the call are read by this function too (a parameter passed through)."""
    written, ints, flts = set(), set(), set()
    stores = set()
    for k, ins in enumerate(insns):
        rd, wr = regs(ins)
        if callee and ins.doesLink() and ins.isJumpWithAddress():
            prof = callee(ins.getInstrIndexAsVram())
            if prof and not prof['varargs']:
                rd |= {('g', r) for r in GPR_ARGS[:prof['ints']]} | {('f', r) for r in FPR_ARGS[:prof['floats']]}
                if k + 1 < len(insns):
                    rd -= regs(insns[k + 1])[1]  # set in the delay slot
        for kind, v in rd:
            if (kind, v) in written:
                continue
            if kind == 'g' and v in GPR_ARGS:
                ints.add(v)
            if kind == 'f' and v in FPR_ARGS:
                flts.add(v)
        if k < 16 and ins.doesStore() and ins.readsRt() and ins.rs.value == 29 and ins.rt.value in GPR_ARGS[1:]:
            stores.add(ins.rt.value)
        written |= wr
        if k and insns[k - 1].doesLink():
            written |= CLOBBER
    return {
        'ints': GPR_ARGS.index(max(ints)) + 1 if ints else 0,
        'floats': max(flts) - 11 if flts else 0,
        'varargs': len(stores) >= 3,
        'returns': returns(insns),
    }


def returns(insns):
    """'value' when a write to $v0/$f0 reaches some `jr $ra` unread, 'call' when only a call's result does."""
    best = None
    for k, ins in enumerate(insns):
        if not ins.isJrRa():
            continue
        seq = insns[max(0, k - 40):k + 2]
        last = None  # ('w', reg) for a plain write, ('c',) for a call
        for j, x in enumerate(seq):
            rd, wr = regs(x)
            if last and last[0] == 'w' and last[1] in rd:
                last = ('r',)
            if j and seq[j - 1].doesLink():
                last = ('c',)
            for reg in (('g', 2), ('f', 0)):
                if reg in wr:
                    last = ('w', reg)
        if last and last[0] == 'w':
            return 'value'
        if last and last[0] == 'c':
            best = 'call'
    return best


def caller_sites(insns):
    """For each call of a function: (callee address, registers it set since the previous call, setters)."""
    out = []
    setters = {}
    for k, ins in enumerate(insns):
        if k and insns[k - 1].doesLink():
            continue  # the delay slot was handled with its call
        if ins.doesLink() and ins.isJumpWithAddress():
            for x in ([insns[k + 1]] if k + 1 < len(insns) else []):
                _, wr = regs(x)
                for r in wr:
                    setters[r] = x
            out.append((ins.getInstrIndexAsVram(), dict(setters)))
            setters = {}
            continue
        _, wr = regs(ins)
        for r in wr:
            setters[r] = ins
    return out


def split_args(text, start):
    """The top-level arguments of the call whose '(' is at text[start] and the index after its ')'."""
    depth, cur, args, i = 0, '', [], start
    while i < len(text):
        c = text[i]
        if c in '([{':
            depth += 1
            if depth == 1:
                i += 1
                continue
        elif c in ')]}':
            depth -= 1
            if depth == 0:
                if cur.strip():
                    args.append(cur.strip())
                return args, i + 1
        elif c == ',' and depth == 1:
            args.append(cur.strip())
            cur = ''
            i += 1
            continue
        if depth >= 1:
            cur += c
        i += 1
    return None, start


def head_params(func):
    """The parameter text of a try_wraps.HEAD match, with balanced parentheses (`void (*f)(int), int n`)."""
    text = func.group(0)
    args, _ = split_args(text, func.end(1) - func.start(0))
    return ', '.join(args) if args is not None else func.group(2)


def params_of(text):
    p = ' '.join(text.split())
    if p in ('', 'void'):
        return []
    out, depth, cur = [], 0, ''
    for c in p:
        if c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
        if c == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += c
    out.append(cur.strip())
    return [re.sub(r'\s*=.*$', '', x) for x in out]


def is_float(param):
    return bool(FLOAT_PARAM.match(param.strip()))


def param_type(param):
    """The type of a declared parameter, without its name."""
    p = param.strip()
    m = re.match(r'^(.*?[\s*&])(\w+)$', p)
    if m and m.group(2) not in ('int', 'char', 'short', 'long', 'float', 'double', 'f32', 'u8', 'u16', 'u32', 's8',
                                's16', 's32', 'void', 'unsigned', 'signed'):
        return m.group(1).strip()
    return p


class Context:
    """Symbols, the binary and the declarations needed to judge the calls of one source file."""

    def __init__(self):
        self.bin = Binary()
        self.sym_to_addr = verify.load_symbols()
        self.by_base = {}
        for s, a in self.sym_to_addr.items():
            self.by_base.setdefault(re.sub(r'(?<=\w)__(F|\d+[A-Z]|C\d|t\d|Q\d).*$', '', s), set()).add(a)
            self.by_base.setdefault(s, set()).add(a)
        self.profiles = {}

    def profile(self, addr, depth=2):
        """The profile of the function at addr, with what it passes through to the functions it calls."""
        key = (addr, depth)
        if key not in self.profiles:
            self.profiles[key] = None  # a recursive call sees no profile
            sub = (lambda a: self.profile(a, depth - 1)) if depth else None
            self.profiles[key] = profile(self.bin.insns(addr), sub)
        return self.profiles[key]


def own_findings(ctx, addr, head_ret, head_params, is_method=False):
    """Hints on the parked function's own signature: it reads more arguments, or returns a value, in the game."""
    prof = ctx.profile(addr)
    params = params_of(head_params)
    d_int = sum(1 for p in params if not is_float(p)) + (1 if is_method else 0)
    d_flt = sum(1 for p in params if is_float(p))
    out = []
    base = {'callee': '(itself)', 'method': False}
    if (prof['ints'] > d_int or prof['floats'] > d_flt) and not prof['varargs']:
        out.append(dict(base, kind='self', note='reads %d int and %d float arguments, declared %d and %d'
                        % (prof['ints'], prof['floats'], d_int, d_flt)))
    if prof['returns'] == 'value' and re.sub(r'\b(static|inline|extern|"C")\b', '', head_ret or '').strip() == 'void':
        out.append(dict(base, kind='own', note='leaves a value in $v0/$f0, declared void'))
    return out


def analyze(ctx, addr, head_params, body, decls, is_method=False):
    """The findings for one parked function: dicts with kind, callee name, the call's text and candidates."""
    insns = ctx.bin.insns(addr)
    sites = caller_sites(insns)
    targets = {}
    for tgt, setters in sites:
        targets.setdefault(tgt, setters)
    found = []
    caller_params = params_of(head_params)
    int_names = (['this'] if is_method else []) + [re.findall(r'\w+', p)[-1] for p in caller_params
                                                   if p and not is_float(p) and re.findall(r'\w+', p)]
    flt_names = [re.findall(r'\w+', p)[-1] for p in caller_params if is_float(p) and re.findall(r'\w+', p)]
    for m in CALL.finditer(body):
        method, name = m.group(1), m.group(2)
        if name in NOT_CALLS or name not in ctx.by_base:
            continue
        addrs = [a for a in ctx.by_base[name] if a in targets]
        if not addrs:
            continue
        tgt = addrs[0]
        args, end = split_args(body, m.end() - 1)
        if args is None:
            continue
        decl = decls.get(name)
        prof = ctx.profile(tgt)
        if prof['varargs'] or decl is None:
            continue
        ret, params = decl
        params = params_of(params)
        if len(params) != len(args):
            continue  # default arguments or a different overload: skip
        d_int = sum(1 for p in params if not is_float(p)) + (1 if method else 0)
        d_flt = sum(1 for p in params if is_float(p))
        call_text = body[m.start(2):end]
        base = {'callee': name, 'addr': tgt, 'call': call_text, 'start': m.start(2), 'end': end, 'method': bool(method),
                'ret': ret, 'params': params, 'args': args, 'profile': prof}
        if prof['ints'] > d_int or prof['floats'] > d_flt:
            setters = targets[tgt]
            extra_i = []
            for k in range(d_int, prof['ints']):
                x = setters.get(('g', GPR_ARGS[k]))
                opts = []
                if x is None:  # not set before the call: the caller's own argument passes through
                    opts = [int_names[k]] if k < len(int_names) else []
                elif x.getOpcodeName() in ('addiu', 'ori') and x.readsRs() and x.rs.value == 0:
                    opts = [str(x.getProcessedImmediate())]
                elif x.getOpcodeName() in ('daddu', 'addu', 'or') and x.readsRs() and x.readsRt() and \
                        x.rs.value == 0 and x.rt.value == 0:
                    opts = ['0']
                opts += [n for n in int_names if n not in opts] + ['0']
                extra_i.append(('int', list(dict.fromkeys(opts))[:4]))
            extra_f = []
            for k in range(d_flt, prof['floats']):
                reg = ('f', 12 + k)
                x = setters.get(reg)
                opts = []
                if x is not None and x.getOpcodeName() == 'mtc1' and x.readsRt() and x.rt.value == 0:
                    opts = ['0.0f']
                elif x is None and k < len(flt_names):
                    opts = [flt_names[k]]
                opts += [n for n in flt_names if n not in opts] + ['0.0f']
                extra_f.append(('f32', list(dict.fromkeys(opts))[:3]))
            found.append(dict(base, kind='missing', extra=extra_i + extra_f,
                              note='reads %d int and %d float arguments, declared %d and %d'
                              % (prof['ints'], prof['floats'], d_int, d_flt)))
        if prof['returns'] == 'value' and ret.strip() == 'void':
            found.append(dict(base, kind='returns', note='leaves a value in $v0/$f0, declared void'))
        if d_int and d_flt and not method:
            found.append(dict(base, kind='order', note='%d int and %d float parameters' % (d_int, d_flt)))
    return found


def cast_call(f, params, args, ret=None):
    """The text of the call of finding f through a cast to (ret, params) with these arguments."""
    return '((%s (*)(%s))%s)(%s)' % (ret or f['ret'].strip(), ', '.join(param_type(p) for p in params),
                                     f['callee'], ', '.join(args))


def candidates(body, finding, limit=12):
    """Candidate bodies for one finding (dict of label -> body)."""
    f = finding
    out = {}
    if f['method']:
        return out
    if f['kind'] == 'missing':
        import itertools
        combos = list(itertools.product(*[opts for _, opts in f['extra']]))[:limit]
        for combo in combos:
            params = list(f['params']) + [t for t, _ in f['extra']]
            args = list(f['args']) + list(combo)
            out['%s(+%s)' % (f['callee'], ','.join(combo))] = body[:f['start']] + cast_call(f, params, args) + body[f['end']:]
    elif f['kind'] == 'returns':
        out['%s returns int' % f['callee']] = body[:f['start']] + cast_call(f, f['params'], f['args'], 'int') + body[f['end']:]
    elif f['kind'] == 'order':
        idx = list(range(len(f['params'])))
        for label, order in (('floats first', sorted(idx, key=lambda i: not is_float(f['params'][i]))),
                             ('ints first', sorted(idx, key=lambda i: is_float(f['params'][i])))):
            if order == idx:
                continue
            out['%s %s' % (f['callee'], label)] = body[:f['start']] + cast_call(
                f, [f['params'][i] for i in order], [f['args'][i] for i in order]) + body[f['end']:]
    return out


def main():
    import try_wraps as tw
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--only', nargs='+', metavar='NAME')
    args = ap.parse_args()
    ctx = Context()
    total = 0
    for path, name, syms, func in tw.parked(args.only):
        addr = next((ctx.sym_to_addr[s] for s in syms if s in ctx.sym_to_addr), None)
        if addr is None:
            continue
        decls = tw.declarations(tw.with_headers(path))
        head_ret = func.group(0)[:func.start(1) - func.start(0)]
        params = head_params(func)
        for f in own_findings(ctx, addr, head_ret, params, '::' in name) + \
                analyze(ctx, addr, params, func.group(3), decls, '::' in name):
            total += 1
            print('%-8s %-36s %-30s %s' % (f['kind'], name[:36], f['callee'][:30], f['note']))
    print('%d findings' % total)
    return 0


if __name__ == '__main__':
    sys.exit(main())
