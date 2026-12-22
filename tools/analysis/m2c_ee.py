#!/usr/bin/env python3
"""m2c with fixes for the game's code, as a module (patch(), idioms()) and as a command (same arguments as m2c).

Usage:
  m2c_ee.py <m2c arguments>       # e.g. -t mipsee-gcc-c --valid-syntax func.s
  m2c_ee.py --vu0 [N]             # the N most common VU0 sequences of the game that vu0.h does not have

1. The address of the stack slot at offset 0. ee-gcc writes it as `daddu $a1, $sp, $zero` (or
   `addiu $a1, $sp, 0`), and m2c turns both into `move $a1, $sp` before it looks for the address of a
   local variable: the slot then counts as outgoing arguments and the draft passes a bare `sp`. With
   the patch the instruction stays `addiu $a1, $sp, 0` and the draft reads `&sp0`. (Copies into the
   frame pointer stay moves: m2c needs them to find the frame.)

2. Addresses of globals (see symbolize() in inspect_tu.py, which prepares the input): m2c only knows
   a global through `lui $r, %hi(sym)`, and it then takes the register for the whole address of sym
   (it ignores what is inside a later %lo). symbolize() names the first address built from each lui and
   writes the other loads and stores through that register as offsets from it, which is how m2c reads
   them; with raw addresses the draft has untyped expressions like `*(0x25E168 + (arg0 * 4))`.

3. Instructions that m2c or the disassembler do not know but that GCC makes from plain C (idioms()
   rewrites the input and patch() teaches m2c the result):
   - `sqrt.s` in the R5900 encoding (operand in ft), which rabbitizer prints as `c1 0x...`: `sqrtf(x)`;
   - `cvt.w.s`, `mfc1`, `dsll32`, `dsra32`: `FloatToInt(x)`, the game's own conversion (include/common/ftoi.h);
     without the two shifts it is a plain cast;
   - `mfc0 $r, Count`: `GetCpuCount()` (include/common/cpu_count.h). A read whose value is not used is not in the draft;
   - `max.s`/`min.s`: `M2C_MAX(a, b)`/`M2C_MIN(a, b)`; `rsqrt.s`: `a / sqrtf(b)`;
   - the copy of a structure of 32-bit fields, which the compiler writes as one block of `ldl`/`ldr` (+ `lw`) loads
     and `sdl`/`sdr` (+ `sw`) stores, up to 32 bytes each: `M2C_COPY<bytes>(dst, src)`, an assignment
     between two structures of that size. Blocks that follow each other are joined. Above 64 bytes it is a
     loop with a test of the alignment of both pointers, also read as one copy;
   - an `ldl`/`ldr` or `sdl`/`sdr` pair outside such a block: `ld`/`sd` (the draft compiles; its
     instructions differ).
   - the inline VU0 sequences of include/common/vu0.h: a call of the function there (`VuAddScaled(d, a, b, f)`). The
     sequences are read from the header, so a function added to it is known here too. COP2 code that is not in
     the header stays as unknown instructions (`--vu0` lists it).
"""
import re
import sys
from pathlib import Path

VU0_HEADER = Path(__file__).resolve().parents[2] / 'include/common/vu0.h'
VU0 = 'vu0.fictive.'
COPY = 'structcopy.fictive'
FTOI = 'ftoi.fictive'
CPU_COUNT = 'cpucount.fictive'
LOADS = {'ldr': 8, 'lw': 4}
STORES = {'sdr': 8, 'sw': 4}


def join_copy_loop(insns, text, i, make):
    """Make one copy of the code GCC writes for a structure over 64 bytes, when insns[i] is its alignment test:
    `or x, src, dst; andi x, x, 7; beqz x, aligned`, a loop of 32-byte unaligned copies until src reaches
    `end`, `b done`, the same loop with ld/sd at `aligned`, and the rest (under 32 bytes) at `done`."""
    ops = [x[2].getOpcodeName() for x in insns[i - 2:i + 1]]
    if ops[:2] != ['or', 'andi'] or ops[2] not in ('beqz', 'beq') or insns[i - 1][1] & 0xFFFF != 7:
        return
    at = {pc: k for k, (pc, _, _) in enumerate(insns)}
    aligned = at.get(insns[i][2].getBranchVramGeneric())
    if aligned is None or aligned < i + 8 or insns[aligned - 2][2].getOpcodeName() not in ('b', 'beq', 'beqz'):
        return
    done = at.get(insns[aligned - 2][2].getBranchVramGeneric())
    copy = next((k for k in range(i, aligned) if isinstance(text.get(k), tuple) and text[k][1] == 32), None)
    if done is None or copy is None:
        return
    back = next((k for k in range(copy, aligned) if insns[k][2].getOpcodeName() == 'bne'), None)
    if back is None:
        return
    src, end = insns[back][2].rs.value, insns[back][2].rt.value
    ends = [k for k in range(i, copy) if insns[k][1] >> 16 == 0x2400 | src << 5 | end]
    steps = [k for k in range(copy, back + 2) if insns[k][1] & 0xFC00FFFF == 0x24000020]
    if len(ends) != 1 or len(steps) != 2:
        return
    size = insns[ends[0]][1] & 0xFFFF
    for k in steps:
        text[k] = make(insns[k][1] & 0xFFFF0000 | size, insns[k][0]).disassemble()
    for k in (i - 2, i - 1, i, ends[0], back, aligned - 2):
        text[k] = 'nop'
    for k in range(aligned, done):
        text[k] = None
    rest = text.get(done)
    if isinstance(rest, tuple) and rest[1] and rest[1] < 32:
        size += rest[1]
        text[done] = 'nop'
    text[copy] = (COPY, size) + text[copy][2:]


def drop_narrowing(insns, text, i):
    """Remove the `dsll32 Y, X, 0; dsra32 Y, Y, 0` that narrows to int the value that insns[i] leaves in X (a move stays when
    Y is another register). Other instructions can stand between, but none that jumps or uses X. Returns whether
    it found them."""
    x = insns[i][1] >> 16 & 31
    for k in range(i + 1, min(i + 11, len(insns) - 1)):
        w, ins = insns[k][1:]
        if w & 0xFFFF07FF == x << 16 | 0x3C:  # dsll32 Y, X, 0
            y = w >> 11 & 31
            if insns[k + 1][1] != y << 16 | y << 11 | 0x3F:
                return False
            text[k + 1] = 'nop'
            text[k] = 'nop' if x == y else 'move $%s, $%s' % (ins.rd.name.strip('$'), ins.rt.name.strip('$'))
            return True
        if ins.hasDelaySlot() or any(
                getattr(ins, side)() and getattr(ins, reg).value == x
                for side, reg in (('readsRs', 'rs'), ('readsRt', 'rt'), ('modifiesRt', 'rt'), ('modifiesRd', 'rd'))):
            return False
    return False


def float_to_int(insns, text, i):
    """Make one FloatToInt() of `cvt.w.s $fA, $fB; mfc1 X, $fA` and the narrowing of X, when insns[i] is the cvt.w.s."""
    word = insns[i][1]
    if word >> 21 != 0x230 or word & 0x3F != 0x24 or i + 1 >= len(insns):
        return
    move = insns[i + 1][1]
    if move >> 21 != 0x220 or move & 0x7FF or move >> 11 & 31 != word >> 6 & 31:
        return
    if drop_narrowing(insns, text, i + 1):
        text[i] = 'nop'
        text[i + 1] = '%s $%s, $f%d' % (FTOI, insns[i + 1][2].rt.name.strip('$'), word >> 11 & 31)


_VU0 = None


def vu0_sequences():
    """[(name, parameter names, [regex of each instruction])] of vu0.h, longest first."""
    global _VU0
    if _VU0 is None:
        _VU0 = []
        for name, params, body in re.findall(r'^inline void (\w+)\(([^)]*)\)\n\{(.*?)^\}', VU0_HEADER.read_text(), re.M | re.S):
            code, operands = body.split(' : : ', 1)
            names = re.findall(r'"[rf]"\((\w+)\)', operands)
            asm = ''.join(re.findall(r'"([^"]*)"', code)).replace('\\t', ' ')
            seen, regexes = set(), []
            for line in asm.split('\\n'):
                line = re.escape(' '.join(line.split())).replace('\\ ', ' ')
                line = re.sub(r'\\\$8\b', lambda m: r'\$(?:8|t0|a4)', line)
                def operand(m):
                    n = names[int(m.group(1))]
                    if n in seen:
                        return r'(?P=%s)' % n
                    seen.add(n)
                    return r'(?P<%s>\$\w+)' % n
                regexes.append(re.sub(r'%(\d)', operand, line))
            _VU0.append((name, [x.split()[-1].strip('*') for x in params.split(',')], regexes))
        _VU0.sort(key=lambda s: -len(s[2]))
    return _VU0


def vu0_calls(insns, targets, text):
    """Make one line `vu0.fictive.<name> operands` of each sequence of vu0.h. Its last instruction can be in the delay slot
    of a jump. Returns the indices of the COP2 instructions that belong to no sequence."""
    cop2 = [i for i, (_, w, _) in enumerate(insns) if w >> 26 in (0x12, 0x36, 0x3E)]
    if not cop2:
        return []
    line = lambda i: ' '.join(insns[i][2].disassemble().split())
    used, rest = set(), []
    for i, (_, w, _) in enumerate(insns):
        if i in used or w >> 26 not in (0x12, 0x36, 0x3E):
            continue
        for name, params, regexes in vu0_sequences():
            n = len(regexes)
            at = list(range(i, i + n))
            if n > 1 and i + n - 1 < len(insns) and insns[i + n - 1][2].hasDelaySlot():
                at[-1] += 1
            if at[-1] >= len(insns) or any(insns[k][0] in targets for k in at[1:]):
                continue
            m = re.fullmatch('\n'.join(regexes), '\n'.join(line(k) for k in at))
            if m:
                args = [m.group(p) if m.group(p).startswith('$f') and m.group(p) != '$fp' else '0(%s)' % m.group(p)
                        for p in params]
                for k in at:
                    text[k] = 'nop'
                text[i] = VU0 + name + ' ' + ', '.join(args)
                used.update(at)
                break
        else:
            rest.append(i)
    return rest


def idioms(insns, targets, make):
    """Rewrite the instructions of fix 3. `insns` is [(pc, word, rabbitizer instruction)], `targets` the branch
    targets and `make(word, pc)` decodes a word. Returns (insns, {index: text}): the list has each ldl/sdl as
    the ldr/sdr of the same address (so symbolize() sees one address), and the texts replace whole lines
    (None drops the line; a tuple is (mnemonic, size or None, index of the dst operand, index of the src operand))."""
    insns = list(insns)
    text = {}
    vu0_calls(insns, targets, text)
    halves = set()
    for i, (pc, w, _) in enumerate(insns):
        if w >> 26 == 0x11 and w >> 21 & 31 == 0x10 and w & 0x3F == 4:
            text[i] = 'sqrt.s $f%d, $f%d' % (w >> 6 & 31, w >> 16 & 31)
        elif w >> 21 == 0x230:
            float_to_int(insns, text, i)
        elif w & 0xFFE0FFFF == 0x40004800:  # mfc0 X, Count
            text[i] = '%s $%s' % (CPU_COUNT, insns[i][2].rt.name.strip('$'))
            drop_narrowing(insns, text, i)
        elif w >> 26 in (0x1A, 0x2C):  # ldl, sdl: offset + 7
            halves.add(i)
            w = (w & 0xFFFF0000 | (w - 7) & 0xFFFF) + 0x04000000
            insns[i] = (pc, w, make(w, pc))

    def unit(i, table):
        """(size, register, base, offset) when instruction i is a load or store of `table`."""
        if not 0 <= i < len(insns):
            return None
        ins = insns[i][2]
        size = table.get(ins.getOpcodeName())
        return (size, ins.rt.value, ins.rs.value, ins.getProcessedImmediate()) if size else None

    # Order of execution: a delay slot (not of a branch-likely) runs before its jump.
    order = list(range(len(insns)))
    for i, (_, _, ins) in enumerate(insns[:-1]):
        if ins.hasDelaySlot() and not ins.isBranchLikely():
            order[i], order[i + 1] = i + 1, i
    skip = {i for i, (_, _, ins) in enumerate(insns) if ins.hasDelaySlot()}

    def units(k, table):
        """Consecutive loads (or stores) from order[k]: [(size, reg, base, offset, index)], next k."""
        out = []
        while k < len(order):
            i = order[k]
            if i in skip:
                k += 1
                continue
            u = unit(i, table)
            if not u:
                break
            if i in halves:
                j = k + 1
                while j < len(order) and order[j] in skip:
                    j += 1
                if j >= len(order) or unit(order[j], table) != u:
                    break
                k = j
            elif u[0] == 8:
                break
            out.append(u + (i,))
            k += 1
        return out, k

    def block(k):
        """(load base, store base, load offset, store offset, size, last k, indices) of one copy, or None."""
        loads, at = units(k, LOADS)
        if not loads or loads[0][0] != 8 or len({u[2] for u in loads}) != 1:
            return None
        stores, _ = units(at, STORES)
        n = min(len(loads), len(stores))
        for count in (n, n - 1):
            a, b = loads, stores[:count]
            if count < 1 or count != len(a) or [u[:2] for u in a] != [u[:2] for u in b]:
                continue
            for seq in (a, b):
                if any(y[3] != x[3] + x[0] or y[2] != x[2] for x, y in zip(seq, seq[1:])):
                    break
            else:
                end = order.index(b[-1][4]) + (1 if b[-1][4] not in halves else 2)
                while end < len(order) and end > 0 and order[end - 1] in skip:
                    end -= 1
                inside = [i for i in order[k:end] if i not in skip]
                if any(insns[i][0] in targets for i in inside[1:]):
                    return None
                return a[0][2], b[0][2], a[0][3], b[0][3], sum(u[0] for u in a), end, inside, a[0][4], b[0][4]
        return None

    used = set()
    k = 0
    while k < len(order):
        i = order[k]
        if i in used or i not in halves:
            k += 1
            continue
        found = block(k)
        if not found:
            k += 1
            continue
        src, dst, so, do, size, end, inside, si, di = found
        while True:
            more = block(end) if end < len(order) and order[end] in halves else None
            if not more or more[:4] != (src, dst, so + size, do + size) or insns[order[end]][0] in targets:
                break
            size += more[4]
            end = more[5]
            inside += more[6]
        first = inside[0]
        for j in inside:
            text[j] = 'nop'
            used.add(j)
        text[first] = (COPY, size, di, si)
        k = end
    for i in range(2, len(insns)):
        join_copy_loop(insns, text, i, make)
    for i in halves - used:
        text[i] = 'nop'  # the other half does the whole access
    for i, (_, _, ins) in enumerate(insns):
        if i not in used and i not in halves and ins.getOpcodeName() in ('ldr', 'sdr'):
            text[i] = ('ld' if ins.getOpcodeName() == 'ldr' else 'sd', None, i, i)
    return insns, text


def patch():
    """Apply fix 1 to m2c's MIPS EE target (idempotent)."""
    from m2c.arch_mips import MipseeArch
    from m2c.asm_instruction import AsmInstruction, AsmLiteral, Register

    if getattr(MipseeArch, '_whirl_patched', False):
        return
    original = MipseeArch.normalize_instruction.__func__
    sp = Register('sp')
    keep_move = {Register('sp'), Register('fp'), Register('s8')}

    def normalize_instruction(cls, instr, asm_state):
        a = instr.args
        if len(a) == 3 and a[1] == sp and a[0] not in keep_move and (
                (instr.mnemonic in ('addu', 'daddu', 'or') and a[2] == Register('zero'))
                or (instr.mnemonic in ('addiu', 'daddiu') and a[2] == AsmLiteral(0))):
            return AsmInstruction('addiu', [a[0], sp, AsmLiteral(0)])
        return original(cls, instr, asm_state)

    MipseeArch.normalize_instruction = classmethod(normalize_instruction)

    # handle_addi returns the source unchanged for "+ 0" before it checks for a stack address.
    from m2c import evaluate
    from m2c.translate import Literal
    original_addi = evaluate.handle_addi

    def handle_addi(output_reg, source_reg, source, imm, args):
        if imm == Literal(0) and args.stack_info.is_stack_reg(source_reg) \
                and not args.stack_info.is_stack_reg(output_reg):
            return evaluate.handle_addi_real(output_reg, source_reg, source, imm, args)
        return original_addi(output_reg, source_reg, source, imm, args)

    evaluate.handle_addi = handle_addi
    teach_idioms(MipseeArch)
    MipseeArch._whirl_patched = True


def teach_idioms(arch):
    """Add the instructions that idioms() writes, and max.s/min.s/rsqrt.s, to m2c's EE target."""
    from m2c import evaluate
    from m2c.asm_instruction import AsmAddressMode, AsmLiteral
    from m2c.instruction import Instruction, StackLocation
    from m2c.translate import BinaryOp, Literal, as_f32
    from m2c.types import Type

    def pair(name):
        return lambda a: evaluate.fn_op(name, [as_f32(a.reg(1)), as_f32(a.reg(2))], Type.f32())

    arch.instrs_destination_first = dict(arch.instrs_destination_first)
    arch.instrs_destination_first.update({
        FTOI: lambda a: evaluate.fn_op('FloatToInt', [as_f32(a.reg(1))], Type.s32()),
        CPU_COUNT: lambda a: evaluate.fn_op('GetCpuCount', [], Type.s32()),
        'max.s': pair('M2C_MAX'), 'min.s': pair('M2C_MIN'),
        'rsqrt.s': lambda a: BinaryOp.f32(a.reg(1), '/', evaluate.fn_op('sqrtf', [as_f32(a.reg(2))], Type.f32())),
    })
    original = arch.parse.__func__

    def slots(arg, size):
        if isinstance(arg, AsmAddressMode) and arg.base == arch.stack_pointer_reg and isinstance(arg.addend, AsmLiteral):
            return [StackLocation(arg.addend.value + i, None) for i in range(0, size, 4)]
        return []

    def address(a, index):
        ref = a.memory_ref(index)  # always offset(base): the game is built with -G0
        return evaluate.handle_addi_real(ref.base if ref.base != arch.stack_pointer_reg else arch.simple_temp_regs[0],
                                         ref.base, a.regs[ref.base], Literal(ref.offset), a)

    def parse(cls, mnemonic, args, meta):
        if mnemonic.startswith(VU0):  # m2c has made it lower case
            vu0_names = {name.lower(): name for name, _, _ in vu0_sequences()}

            def eval_vu0(s, a):
                values = [address(a, k) if isinstance(x, AsmAddressMode) else as_f32(a.reg(k)) for k, x in enumerate(args)]
                call = evaluate.void_fn_op(vu0_names[mnemonic[len(VU0):]], values)
                s.prevent_later_reads()
                s.write_statement(call)

            regs = [a.base if isinstance(a, AsmAddressMode) else a for a in args]
            return Instruction(mnemonic=mnemonic, args=args, meta=meta, inputs=regs, clobbers=[], outputs=[],
                               eval_fn=eval_vu0, is_store=True)
        if mnemonic != COPY:
            return original(cls, mnemonic, args, meta)
        size = args[2].value

        def eval_copy(s, a):
            call = evaluate.void_fn_op('M2C_COPY%d' % size, [address(a, 0), address(a, 1)])
            s.prevent_later_reads()
            s.write_statement(call)

        bases = [a.base for a in args[:2] if isinstance(a, AsmAddressMode)]
        return Instruction(mnemonic=mnemonic, args=args, meta=meta, inputs=bases + slots(args[1], size), clobbers=[],
                           outputs=slots(args[0], size), eval_fn=eval_copy, is_store=True)

    arch.parse = classmethod(parse)

    # m2c takes the slots under the lowest address it sees computed from $sp as outgoing arguments; the address of
    # a copied structure is such an address too.
    from m2c import translate
    original_info = translate.get_stack_info

    def get_stack_info(*args):
        info = original_info(*args)
        for node in args[-1].nodes:
            for instr in (node.block.instructions if hasattr(node, 'block') else ()):
                if instr.mnemonic == COPY:
                    for arg in instr.args[:2]:
                        for slot in slots(arg, 4):
                            info.subroutine_arg_top = min(info.subroutine_arg_top, slot.offset)
        return info

    translate.get_stack_info = get_stack_info


def list_vu0(count):
    """Print the most common COP2 runs that vu0.h does not cover, with the functions that hold them."""
    import collections
    import struct
    import rabbitizer
    sys.path[:0] = [str(Path(__file__).resolve().parents[1]), str(Path(__file__).resolve().parent)]
    import verify
    import whirl_paths
    elf = verify.Elf32(str(whirl_paths.SLUS))
    _, sec = elf.section('.text')
    data, base = elf.contents(sec), sec['addr']
    words = struct.unpack_from('<%dI' % ((0x228F30 - base) // 4), data)
    make = lambda w, pc: rabbitizer.Instruction(w, vram=pc, category=rabbitizer.InstrCategory.R5900)
    insns = [(base + 4 * i, w, make(w, base + 4 * i)) for i, w in enumerate(words)]
    targets = {x[2].getBranchVramGeneric() for x in insns if x[2].isBranch()}
    rest = vu0_calls(insns, targets, {})
    runs, last = [], None
    for i in rest:
        near = last is not None and (i - last == 1 or i - last == 2 and insns[last + 1][2].getOpcodeName() in ('mfc1', 'jr', 'b'))
        if near:
            runs[-1].append(i)
        else:
            runs.append([i])
        last = i
    groups = collections.defaultdict(list)
    for run in runs:
        code = '; '.join(' '.join(insns[k][2].disassemble().split()) for k in range(run[0], run[-1] + 1))
        groups[re.sub(r'\$(?:[astv]\d|s8|sp|fp|t\d)\b|\$f\d+\b', '%', code)].append(insns[run[0]][0])
    print('%d COP2 instructions outside vu0.h, in %d runs of %d forms' % (len(rest), len(runs), len(groups)))
    for code, at in sorted(groups.items(), key=lambda g: -len(g[1]))[:count]:
        print('%d x %s\n    %s' % (len(at), ' '.join('%X' % a for a in at[:6]), code))


def main():
    if sys.argv[1:2] == ['--vu0']:
        return list_vu0(int(sys.argv[2]) if len(sys.argv) > 2 else 20)
    patch()
    from m2c.main import main as m2c_main
    sys.argv[0] = 'm2c'
    return m2c_main()


if __name__ == '__main__':
    sys.exit(main())
