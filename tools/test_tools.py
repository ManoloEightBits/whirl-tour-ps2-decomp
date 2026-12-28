#!/usr/bin/env python3
"""Lightweight unit and CLI smoke tests for repository tools.

Usage:
  tools/py tools/test_tools.py
"""
import contextlib
import io
import subprocess
import random
import sys
import tempfile
import unittest
from unittest import mock
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tools' / 'analysis'))

import verify  # noqa: E402
import add_funcs  # noqa: E402
import auto_variants  # noqa: E402
import cpp_permute  # noqa: E402
import diff_func  # noqa: E402
import draft_rules  # noqa: E402
import legal_c  # noqa: E402
import try_returns
import helper_variants  # noqa: E402
import loop_forms  # noqa: E402
import m2c_ee  # noqa: E402
import m2c_sweep  # noqa: E402
import near_causes  # noqa: E402
import audit_symbols  # noqa: E402


class ToolsUnitTests(unittest.TestCase):
    def test_add_funcs_compile_errors_catches_cpp_and_cc1plus(self):
        self.assertEqual(add_funcs.compile_errors('3885 functions match: 0 problems'), [])
        self.assertTrue(add_funcs.compile_errors('verify.VerifyError: cpp.exe failed (exit 33):\nmissing.h'))
        self.assertTrue(add_funcs.compile_errors('cc1plus.exe failed (exit 33):\nsyntax error'))

    def test_add_funcs_address_regex_6_and_8_digits(self):
        for name in ('PopBack1B64D0', 'func_0020C888', 'vaFormat0020C888', 'data_0027C0C0'):
            self.assertIsNotNone(add_funcs.ADDRESS.search(name), name)

    def test_auto_variants_generates_unique_rewrites(self):
        body = (
            '    if (x == 0)\n'
            '    {\n'
            '        return 0;\n'
            '    }\n'
            '    a = 1;\n'
            '    b = 2;\n'
            '    i++;\n'
            '    return 1;\n'
        )
        variants = auto_variants.generate_variants(body, max_variants=20)
        self.assertGreaterEqual(len(variants), 3)
        texts = [t.strip() for _, t in variants]
        self.assertEqual(len(texts), len(set(texts)))

    def test_cop2_slots(self):
        jump = '\tsqc2 $vf4, 0x0($4)\n #NO_APP\n\tj\t$31\n'
        lines = [l.split()[0] for l in verify.cop2_slots(jump).splitlines() if not l.strip().startswith(('.', '#'))]
        self.assertEqual(lines, ['j', 'sqc2'])
        label = '\tsqc2 $vf4, 0x0($4)\n$L2:\n\tj\t$31\n'
        self.assertEqual(verify.cop2_slots(label), label)

    def test_runtime_slots(self):
        body = lambda text: [l.split()[0] for l in verify.runtime_slots(text).splitlines() if not l.strip().startswith(('.', '#'))]
        self.assertEqual(body('\tsw\t$2,0($3)\n\t#.set\tnovolatile\n\tj\t$31\n'), ['j', 'sw'])
        for kept in ('\tmtc1\t$3,$f0\n\tj\t$31\n', '\tli\t$2,0x12345\n\tj\t$31\n', '\tsw\t$2,0($3)\n$L2:\n\tj\t$31\n',
                     '\tld\t$31,0($sp)\n\tj\t$31\n', '\t.set\tnoreorder\n\tjal\tf\n\tsw\t$2,0($3)\n\t.set\treorder\n\tj\t$31\n'):
            self.assertEqual(verify.runtime_slots(kept), kept)

        # A symbol's low half, a call through a pointer, a conditional branch and a short constant.
        self.assertEqual(body('\tsw\t$2,%lo(x)($3)\n\tjal\tf\n'), ['jal', 'sw'])
        self.assertEqual(body('\tlw\t$4,%lo(x)($3)\n\tjal\t$31,$2\n'), ['jal', 'lw'])
        self.assertEqual(body('\tsw\t$2,0($3)\n\tbne\t$2,$0,$L4\n'), ['bne', 'sw'])
        self.assertEqual(body('\tli\t$4,1\n\tjal\tf\n'), ['jal', 'li'])
        # Not if the jump reads the register, or if GCC ordered what comes before.
        for kept in ('\tlw\t$2,0($3)\n\tbne\t$2,$0,$L4\n', '\tlw\t$2,0($3)\n\tjal\t$31,$2\n',
                     '\t.set\tnoreorder\n\tjal\tf\n\tnop\n\t.set\treorder\n\tlw\t$4,%lo(x)($3)\n\tjal\tg\n'):
            self.assertEqual(verify.runtime_slots(kept), kept)

    def test_double_constants(self):
        out = verify.double_constants('\tli.d\t$4,8.99999976158142089844e-1\n\tli.d\t$5,1.00000000000000000000e0\n')
        self.assertIn('ld\t$4,%lo($LID0)($1)', out)
        self.assertIn('li.d\t$5', out)
        self.assertTrue(out.endswith('.word\t0xc0000000,0x3feccccc\n'))

    def test_try_returns_flips(self):
        src = 'extern "C" void foo(int);\nint bar(int);\n\nvoid baz(int x)\n{\n    foo(x);\n    if (bar(x))\n        foo(2);\n}\n'
        self.assertEqual(try_returns.flips(src, 'baz__Fi'), [('foo', 'int')])
        self.assertIn('extern "C" int foo(int);', try_returns.change(src, [('foo', 'int')]))

    def test_vu0_header_is_readable(self):
        names = [name for name, _, _ in m2c_ee.vu0_sequences()]
        self.assertIn('VuCopy', names)
        self.assertGreaterEqual(len(names), 13)

    def test_diff_func_span(self):
        src = 'void foo123456(int x)\n{\n    return;\n}\n'
        start, ob, cb = diff_func.function_span(src, 'foo123456__Fi')
        self.assertEqual(start, 0)
        self.assertIn('return;', src[ob + 1:cb])
        # a call inside an `if (...)` that opens a block is not a second definition
        src += 'void bar()\n{\n    if (foo123456(1) == 0)\n    {\n    }\n}\n'
        self.assertEqual(diff_func.function_span(src, 'foo123456__Fi'), (start, ob, cb))

    def test_m2c_sweep_skip_list(self):
        skip = m2c_sweep.load_skip_list()
        self.assertIn(0x001D1020, skip)

    def test_audit_symbols_generic_regex(self):
        self.assertTrue(audit_symbols.GENERIC_RE.match('func_00100B78__Fv'))
        self.assertTrue(audit_symbols.GENERIC_RE.match('data_0027C0C0'))
        self.assertFalse(audit_symbols.GENERIC_RE.match('__14FEChooseScreenP7FEOwner'))
        self.assertFalse(audit_symbols.GENERIC_RE.match('UpdateFrontEnd110B60__FPv'))

    def test_symbols_sorted_and_nonempty(self):
        syms = verify.load_symbols()
        self.assertGreater(len(syms), 5000)

    def test_sqrt_no_nops(self):
        """0x0015F1D8: no nop between the li.s and the sqrt.s that reads its register, also across a label."""
        text = '\tli.s\t$f12,1.0e7\n$L249:\n\tsqrt.s\t$f12,$f12\n'
        out = verify.mtc1_pair_nops(verify.sqrt_no_nops(text))
        self.assertIn('.word\t0x460c0304', out)
        self.assertNotIn('nop\t', out)
        plain = '\tli.s\t$f3,1.0e7\n\tmul.s\t$f0,$f1,$f2\n\tsqrt.s\t$f0,$f0\n'
        self.assertEqual(verify.sqrt_no_nops(plain), plain)

    def test_mtc1_pair_nop_goes_after_the_alignment_of_a_loop(self):
        out = verify.mtc1_pair_nops('\tli.s\t$f3,-3.5e0\n\t.p2align 3\n$L428:\n\tc.lt.s\t$f1,$f2\n')
        lines = [l.split('#')[0].strip() for l in out.splitlines()]
        self.assertEqual(lines[1:4], ['.p2align 3', 'nop', '$L428:'])
        other = verify.mtc1_pair_nops('\tli.s\t$f3,-3.5e0\n\t.p2align 3\n$L428:\n\tc.lt.s\t$f0,$f1\n')
        self.assertNotIn('nop', other)

    def test_permuter_cut_counts_braces(self):
        """A block that closes in the first column does not end the function, and a function that calls itself is declared."""
        text = 'int f(int a)\n{\n{\n    a++;\n}\n    return a;\n}\n\nvoid g(int b)\n{\n    g(b - 1);\n}\n'
        head, func, _ = cpp_permute.cut_source(text, 'g__Fi')
        self.assertEqual(head.split(), 'int f(int a); void g(int b);'.split())
        self.assertIn('g(b - 1);', func)

    def test_permuter_counts_lost_work(self):
        call, store, stack, add = 0x0C040000, 0xAC820000, 0xAFA20000, 0x46010000
        self.assertEqual(cpp_permute.missing([call, store, add], [call, store, add]), 0)
        self.assertEqual(cpp_permute.missing([store], [call, store, add, stack]), 2)

    def test_permuter_new_rewrites(self):
        rng = random.Random(1)
        body = ['    s8 *out = a->m;', '    for (int i = 0; i < 3; i++)', '    {', '        *out++ = i;', '    }']
        self.assertIn('((s8 *)(a->m))[tmp1++] = i;', cpp_permute.m_index(body, rng)[3])
        body = ['    u8 *p = (u8 *)a + 8;', '    while (n--)', '    {', '        p[n] = 0;', '    }']
        self.assertEqual(cpp_permute.m_sink(body, rng)[3], '        p = (u8 *)a + 8;')

    def test_permuter_keeps_the_better_result(self):
        with tempfile.TemporaryDirectory() as folder, mock.patch.object(cpp_permute, 'OUT', Path(folder)), \
                contextlib.redirect_stdout(io.StringIO()):
            res = dict(addr=0x100000, sym='f', file='a.cpp', nwords=9, tries=1, errors=0, old='x', first=8, best=3, first_score=8)
            done = []
            for score, body in ((3, 'good'), (5, 'worse')):
                cpp_permute.note(dict(res, score=score, body=body), done)
            self.assertEqual(cpp_permute.stored(0x100000)['body'], 'good')
            self.assertEqual([r['new'] for r in done], [True, False])
            cpp_permute.note(dict(res, score=5, body='other', old='y'), done)
            self.assertEqual(cpp_permute.stored(0x100000)['body'], 'other')

    def test_permuter_accepts_the_same_name_in_two_blocks(self):
        body = ['    {', '        f32 t = a();', '        b(t);', '    }', '    {', '        f32 t;', '        t = c();', '        b(t);', '    }']
        self.assertTrue(cpp_permute.scoped(body))
        self.assertFalse(cpp_permute.scoped(['    b(t);', '    f32 t = a();']))
        self.assertFalse(cpp_permute.scoped(['    f32 t;', '    b(t);', '    t = a();']))

    def test_compare_nop_goes_before_a_label(self):
        text = '\tc.lt.s\t$f0,$f2\n$L5:\n\t.set\tnoreorder\n\tbc1tl\t$L9\n'
        lines = [l.split('#')[0].strip() for l in verify.compare_label_nops(text).splitlines()]
        self.assertEqual(lines[:3], ['c.lt.s\t$f0,$f2', 'nop', '$L5:'])
        plain = '\tc.lt.s\t$f0,$f2\n\tbc1t\t$L9\n$L5:\n\tnop\n'
        self.assertEqual(verify.compare_label_nops(plain), plain)

    def test_li64_steps_follow_the_retail_assembler(self):
        self.assertEqual(verify.li64_steps(0xfffffcffffffffff),
                         [('addiu', -769), ('dsll', 16), ('ori', 0xffff), ('dsll', 16), ('ori', 0xffff)])
        self.assertEqual(verify.li64_steps(0xffff0000), [('ori', 0xffff), ('dsll', 16)])
        self.assertEqual(verify.li64_steps(0xffffffff), [('ori', 0xffff), ('dsll', 16), ('ori', 0xffff)])

    def test_code_after_a_function_is_its_own_unless_another_starts_there(self):
        self.assertTrue(verify.cut_short(b'\x07\x00\x82\x30', 0x100004, {0x100000}))
        self.assertFalse(verify.cut_short(b'\x07\x00\x82\x30', 0x100004, {0x100000, 0x100004}))
        self.assertFalse(verify.cut_short(b'\0\0\0\0', 0x100004, set()))

    def test_helper_variants_split_and_rename(self):
        self.assertEqual(helper_variants.split_bodies('    a;\n---\n    b;\n    c;\n'), ['    a;', '    b;\n    c;'])
        self.assertEqual(helper_variants.rename('Near(x) + NearBy(y)', 'Near', 2), 'Near_2(x) + NearBy(y)')

    def test_variant_copies_use_the_compiler_of_their_block(self):
        self.assertEqual(verify.compiler_for(Path('src/game/blocks/Block_00250000_variant_3.cpp')), verify.RUNTIME_COMPILER)
        self.assertEqual(verify.compiler_for(Path('src/game/blocks/Block_00250000.cpp')), verify.RUNTIME_COMPILER)

    def test_c_files_use_the_c_compiler_with_exceptions(self):
        c, cpp = Path('src/game/blocks/Block_00229AF8.c'), Path('src/game/blocks/Block_00228F30.cpp')
        self.assertEqual((verify.front_end(c), verify.front_end(cpp)), ('cc1.exe', 'cc1plus.exe'))
        self.assertIn('-fexceptions', verify.cflags_for(c))
        self.assertNotIn('-lang-c++', verify.cppflags_for(c))
        self.assertEqual(verify.block_start(0x229CD8), 0x229AF8)
        self.assertIn(verify.ROOT / c, verify.source_files())

    def test_near_causes_lines_up_a_shifted_function(self):
        game = [0x27BDFFF0, 0x00000000, 0x24020001, 0x24030002, 0x03E00008, 0x27BD0010]  # a nop at ...4: the start of a loop
        found = near_causes.compare(0x100000, game[:1] + game[2:], {}, game)
        self.assertEqual((found['distance'], dict(found['causes'])), (1, {'loop+': 1}))
        cut = near_causes.compare(0x100000, game[:3], {}, game)
        self.assertEqual(cut['distance'], 3)  # what is missing counts

    def test_legal_c_repairs_the_reported_lines(self):
        self.assertEqual(legal_c.typed_loads('    *var_a1 = (f32) (x * y);'), '    *(f32 *)var_a1 = (f32) (x * y);')
        self.assertEqual(legal_c.typed_loads('    if (**(s32 *)((i * 4) + p) != q)'), '    if (**(s32 **)((i * 4) + p) != q)')
        self.assertEqual(legal_c.called_tables('    v = *(a + &T)(b);'), '    v = (*(s32 (**)())(a + &T))(b);')
        fixed, _ = legal_c.repair('void f(void)\n{\n    *NULL = 0;\n}\n', 'x.c:3: invalid use of void expression', 0)
        self.assertIn('*(s32 *)0 = 0;', fixed)

    def test_draft_rule_narrowed(self):
        self.assertEqual(list(draft_rules.narrowed('a = ((s64) (x << 0x18) >> 0x20) & 3;')), ['a = ((s32) (x >> 8)) & 3;'])

    def test_only_a_body_makes_a_function_written(self):
        text = ('int func_00100010(int); // 0x00100010\n\nint func_00100020(int a)\n{\n    if (func_00100010(a))\n    {\n'
                '        return 1;\n    }\n    return func_00100030(a);\n}\nvoid Obj1::Get100040() { x = 0; }\n')
        self.assertEqual(m2c_sweep.defined_names(text), ['func_00100020', 'Get100040'])

    def test_loop_forms(self):
        text = ('void f(s32 *arg0)\n{\n    s32 *var_v1;\n\n    var_v1 = arg0;\nloop_1:\n    *var_v1 = 0;\n    var_v1 += 4;\n'
                '    if (*var_v1 != 0)\n    {\n        goto loop_1;\n    }\n}')
        forms = list(loop_forms.loop_forms(text))
        self.assertTrue(forms and all('goto' not in f for f in forms))
        self.assertIn('var_v1 = (s32 *)((u8 *)var_v1 + 4);', forms[0])
        self.assertIn('var_v1 += 4;', loop_forms.plain_steps(forms[0]))

    def test_cli_help_smoke(self):
        scripts = [
            'tools/check_all.py',
            'tools/analysis/find_twins.py',
            'tools/analysis/auto_variants.py',
            'tools/analysis/audit_symbols.py',
            'tools/analysis/finish_batch.py',
            'tools/analysis/diff_func.py',
            'tools/analysis/rank_nonmatching.py',
            'tools/analysis/near_causes.py',
            'tools/analysis/draft_rules.py',
        ]
        for rel in scripts:
            p = subprocess.run([sys.executable, rel, '--help'], cwd=ROOT, text=True, capture_output=True)
            self.assertEqual(p.returncode, 0, '%s --help failed: %s' % (rel, p.stderr))


class StoredResults(unittest.TestCase):
    """cpp_permute.py refresh: a stored search follows the functions renamed in src/, and nothing else."""

    def test_renamed(self):
        names = cpp_permute.renamed('    func_0010(a, 0x10);\n    func_0010(b, 1);', '    Update10(a, 0x10);\n    Update10(b, 1);')
        self.assertEqual(names, {'func_0010': 'Update10'})
        self.assertEqual(cpp_permute.with_names('tmp1 = func_0010x + func_0010(b, 1);', names), 'tmp1 = func_0010x + Update10(b, 1);')

    def test_other_changes(self):
        self.assertIsNone(cpp_permute.renamed('f(a, 1);', 'f(a, 2);'))
        self.assertIsNone(cpp_permute.renamed('f(a);', 'f(a); g();'))
        self.assertIsNone(cpp_permute.renamed('f(a); f(b);', 'g(a); h(b);'))
        self.assertIsNone(cpp_permute.renamed('x = a + b;', 'x = a + a;'))
        self.assertIsNone(cpp_permute.renamed('x = a - b;', 'x = b - a;'))
        self.assertEqual(cpp_permute.renamed('f(a);', 'f(a);'), {})


if __name__ == '__main__':
    unittest.main()
