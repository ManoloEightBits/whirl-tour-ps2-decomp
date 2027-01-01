# Matching notes

Source patterns that ee-gcc 2.95.3 (`-O2 -G0 -fno-exceptions -ffast-math`) needs before the output matches the game.
Each one is used by a function that matches in `src/`.

## The retail compiler

The game's code is built with `ee-gcc2.95.3-107` (since 2026-12-16; -114 before). Both are in `decompme/compilers`; -107 and 2.95.2-274
come inside `ps2_compilers.tar.xz`. What each stock build does:

| Construct | Game | -273a (`-frtti`) | -274 | -107 | -114 |
|---|---|---|---|---|---|
| Copy of a 16-byte structure aligned to 16 (`0x00117EA0`) | `lq`, `sq` together | same | same | same | split, `sq` moves |
| Global read in a loop that stores through a pointer (`0x00112A78`) | read again | read once | read once | same | same |
| `0x00151A50` | | differs | differs | same | same |
| `arr[n++] = x`, `n` a `u8`/`u16` field (`0x00127438`) | `lbu`, `andi` | same | `move` | `move` | `move` |

- The 4,426 functions that match with -114 also match with -107, with no exception, and so do three methods of `MotionCtrl`
  (`SetVec40117EA0`, `SetVec10IfChanged117F68`, `SetVec20IfChanged117FE8`) that -114 cannot give. No parked function gets worse.
- **The `andi` (closed 2026-12-16): the retail compiler has no `leasi`.** In `arr[n++]` with a `u8` or `u16` counter the game keeps the
  zero extension after the load; every 2.95.3 build turns it into a `move`. The pass `regmove` removes the extension when it finds the
  increment of the same register, and it only recognizes that increment through `leasi`, an instruction pattern that SN added in
  2.95.2-274. Proof: with only that pattern disabled in a local copy of -107 (never in the repository) all 4,429 functions still matched,
  and of 325 parked functions measured exactly the four with the `andi` changed, three of them to a match. So the retail build is a
  2.95.3 without `leasi`, and none of the public ones is.
- **What we do about it:** the 16 KB blocks that hold such code (`0x00124000`, `0x00160000`, `0x00180000`, `0x001B4000`; `NO_LEASI_BLOCKS` in
  `tools/verify.py`) are built with `ee-gcc2.95.2-273a -frtti`, which has no `leasi` and gives the same code for everything else in them.
  It is a substitute for a build we do not have, not a sign that the game used two compilers. If a new function shows the `andi`, add
  its block to the list and run `check_all.py`.
- A `volatile` field also gives the `andi`. Do not use it: the counters are ordinary ones.
- To test a snippet: `scratch_cc.py w.cpp --compiler ee-gcc2.95.3-107 --vs ADDR` (`--cflag=-frtti` for classes with -273a).

## Assembler

The retail assembler is not among the available packages. All three `ps2eeas.exe` builds (2.95.2-273a,
2.95.3-114, 2.95.3-136) give the same results; the three `as.exe` builds break three functions. The
retail one differs from them in one known way: the `nop` it inserts after `mtc1` (and after the
`li.s` macro, which ends in `mtc1`). It checks the even/odd FP register *pair*, like classic GNU as
does, and not only the register itself. After `mtc1 $at,$f3`, a `mul.s $f0,$f0,$f2` gets a `nop`
because `$f2` is `$f3`'s partner. In game and IVP code this rule explains 246 of the 247 such nops
before an instruction that does not read the written register.

`verify.assemble()` reproduces it with `mtc1_pair_nops()`: it writes `<file>.as.s` with an explicit
`nop` for the partner case (the exact-register case stays with ps2eeas), skipping `.set noreorder`
regions, and assembles that. This is what moved `KeyPickup::Update` out of `NON_MATCHING`. If a
function differs from the game only by a `nop` right after an `mtc1`, look here first.

A third difference (2026-12-20): when a label sits between the `mtc1` and the instruction that reads its register,
as at the join of a clamp (`li.s $f2,1.0` / `$L6:` / `c.lt.s $f2,$f4`), the retail assembler puts the `nop` *before*
the label, so the branch to `$L6` skips it; ps2eeas puts it after the label. `mtc1_pair_nops()` writes that `nop`
too, but only when the instruction after the label reads the register or its partner (a `nop` before every label
that follows an `mtc1` breaks 11 matched functions). It moved `func_0019A2E8` and `FEScreen::VirtSlot2` out of
`NON_MATCHING`. Symptom: a `bc1f`/`bc1t` whose target is one word short of the game's.
The label of a loop comes after a `.p2align 3`: the retail assembler aligns first and then puts the `nop`, so the label ends at `...4` or `...C`
(`0x00177134`). Until 2026-12-22 the alignment made `mtc1_pair_nops()` forget the `mtc1`; the fix moved `func_00177050` out of `NON_MATCHING`.

A fourth difference (2026-12-25): the retail assembler does not see that `sqrt.s $f12,$f12` reads `$f12`, so there is no `nop` after the `li.s $f12` before
it, nor before a label between them. `sqrt_no_nops()` writes that `sqrt.s` as a word. The binary has one such pair, `0x0015F1D8`, and none with
the `nop`; it matched `CastRayFromPose15F158`.

In the runtime region (2026-12-23) the retail assembler fills the slot of a `jr`, `jal`, `b` or `j` that GCC left to it with the instruction before the jump, as
GNU as does; our build of its `as` writes a `nop`, with any option. GCC leaves the slot after a `volatile` access, an unaligned store and inline code.
`mtc1` never moves. `runtime_slots()` in `verify.py` does it. No matched function speaks against it, and the `as` of ee-gcc2.96, which swaps by itself,
gives the same functions (`compare_assemblers.py`; it is not used because it omits a `nop` after `mfc1` in `0x00248F68`). Six functions matched with it:
`0x002456C8`, `0x002457B8`, `0x00245798`, `0x00245AC8`, `0x00246850`, `0x002543A0`.

The same happens between `c.lt.s` and its `bc1f`/`bc1t`: when a label comes between them the retail assembler puts the `nop` before the label (8 branches in game and
physics code land on such a `bc1`, none on its `nop`); `compare_label_nops()` writes it (2026-12-22, found in `0x00174C88`).

There is a second difference (2026-12-16): after `mfc1 $2,$f0` the retail assembler puts a `nop` before an instruction
that reads `$2`. GCC leaves the comment `#nop` in that place and ps2eeas ignores it. In game and physics code no `mfc1` is
followed directly by a reader of its register, except the `qmtc2` of hand-written code. `mfc_nops()` writes these
`nop`s. A jump or branch right after the `mfc1`, with the reader in its delay slot, gets none, and neither does the
runtime (GNU as). `mfc0 $2,$9` (the cycle counter) follows the same rule: 12 with the `nop`, none without.

Another difference (2026-12-22): the retail assembler moves the last `sqc2` of inline VU0 code into the delay slot of the
jump after it (`jr`, `b`, `jal`), and ps2eeas leaves a `nop`. In game and physics code 95 jumps have an `sqc2` in the slot; where
an `sqc2` is followed by a jump with a `nop`, a label sits between them (one exception, `0x001EB10C`, not explained). No other COP2
instruction is ever in a slot. `cop2_slots()` does it.

And constants of 64 bits (2026-12-22): cc1 leaves `dli $2,0xfffffcffffffffff` to the assembler. The retail one always builds it from the
upper half down with `dsll 16` / `ori` pairs (one run of up to 16 bits with zeros below as `ori` + `dsll n`), while ps2eeas has shorter
shift forms for masks. `li64_steps()` has the rule; it gives the game's instructions for all 353 constants of game and physics code
(`check_wide_constants.py`). Symptom: the write of a bitfield above bit 31 differs only in how its mask is loaded. It moved
`0x001CAE70` and `0x0019F2B8` out of `NON_MATCHING` with no change of source.

And doubles (2026-12-22): the retail assembler loads a double whose lower half is not zero from `.rodata` (`lui $at` + `ld`), as GNU `as` does,
where ps2eeas builds it with four instructions. Game and physics code have one, `0x001DA854`. `double_constants()` does it.

## The return type of a callee moves the code before the call (2026-12-22)

Two stores, two loads or two registers swapped shortly before a call, and no order of the statements changes it: look at the declaration
of the function called next. The scheduler breaks ties by how many later instructions depend on each one, and a call declared
`int` or as a pointer writes `$v0` even when nobody uses the result, which ends those chains. `try_returns.py` tries it on every parked
function: on its first run it matched eight (`0x00218ED8`, `0x001F37D8`, `0x001F3708`, `0x0012D1C0`, `0x001A0778`, `0x002544A8`, `0x00254528`,
`0x002545A8`), two of them after hundreds of other rewrites; `0x001DA410` needed it too. Try it before anything else. To see the tie, run
cc1plus with `-dS` (it writes the `.sched` dump).

## Register allocation

When the instructions are right but the register numbers differ, the cause is usually the order in
which the global allocator picks pseudo-registers. It sorts them by

    priority = floor_log2(refs) * refs / live_length

with the highest priority first. Temporaries that live inside one basic block are handled earlier by
local-alloc and usually take `$v0`. Ties go to the lower pseudo number. A pseudo used more often in a
shorter range wins, so a pointer that is null-checked, loaded through and stored through (4 refs) usually
beats a value that is loaded, tested and used once (3 refs).

To see the real numbers, use `tools/analysis/scratch_cc.py --regs` (see [TOOLS.md](TOOLS.md)). It compiles with
`-dl -dg` and prints, for each pseudo-register, the weighted refs, live length, priority, allocation
order and final hard register, from GCC's own dumps:

```
$ python3 tools/analysis/scratch_cc.py t.cpp --func looped --regs
  pseudo  refs  live  alloc   priority  order hard    notes
  118        6     7  global     1.714  2     $a0     user var, pointer
  120        6     4  global     3.000  1     $v1
```

Compare the result with the game using `scratch_cc.py --vs <addr>`. Then try variants in the real
file with `diff_func.py <file.cpp> <symbol> --variants <json>`. That command only replaces text in the
`.cpp`, so to try different inline helpers, put them in the replaced text instead of the header.

## Patterns

- **`do { } while (0)` around a body.** Refs inside a loop count double, which reorders priorities. In
  `DD_Event_Listener::Slot3` the flags value goes from 3 refs over 4 insns (priority 0.75)
  to 6 refs over 4 insns (3.0). The actor pointer goes from 4 refs over 7 insns (1.143) to 6 refs over
  7 insns (1.714). The flags now win, so they get `$v1` and the actor gets `$a0`, as in the game. The loop
  also emits a lone `nop` before `jr $ra`. This is probably a macro in the original.
  `while (p) { ...; break; }` gives the same code. See `DD_ActorInfo` in `src/game/CollisionListeners.h`.
  Outside function boundaries, `find_pattern.py '(?!jr)\S+.*; sw; nop; jr \$ra; nop'` finds this
  `sw; nop; jr $ra; nop` sequence 4 times: `0x00117360` (this function), `0x001AFD28`, `0x001BD2F8` and
  `0x001C43A0`. The last one ends a jump-table `switch`. The other three are candidates for the same kind
  of construct. Without the `(?!jr)` element there are 11 hits; the extra 7 are a `sw` in the previous
  function's delay slot, followed by an alignment `nop`.
- **Splitting `p->x |= k` into `u32 f = p->x; ... f |= k; p->x = f;`** raises the priority of `f`, but the
  `ori` then writes back into the same register as `f`. Use this only when the game's code does the same.
- **Physics vector inlines are element-wise.** For example, `v[0] = -p->v[0]; v[1] = -p->v[1]; ...` (`SetNegated` of the
  vector in `CollisionListeners.h`), with no temporaries. Called on itself (`n.SetNegated(&n)`), this gives the game's
  load/neg/store order for `v[0]`, then loads `v[1]`/`v[2]` together, because GCC cannot prove that the two base registers do
  not alias. The member address (`this + off`) is folded into the `v[0]` access only. `v[1]` and `v[2]` go through
  a register that holds the address. See `ScootCL::Slot3`.
- **Loads that the game does early.** If the game loads a value before some stores, and our code loads it
  after them, read it into a local at the point where the game loads it. GCC will not move a load above a
  store it cannot prove is independent. See `mine`/`other` in `ScootCL::Slot3`.
- **`asm("");` as a scheduling barrier.** It stops GCC from mixing a flag update into a block of float
  copies (`MBCL::Slot1`, `ScootCL::Slot1`). It emits no instruction.
- **An inline function that also exists out of line.** Game code inlines `IVP_Listener_Collision(int)`
  (`MBCL` passes 3, `ScootCL` 7, `MarActCL` 1), but the IVP library also has an out-of-line copy at
  `0x001F6F10`. The header defines the constructor inline, except when `IVP_LISTENER_COLLISION_OUT_OF_LINE`
  is defined. `IVP_Listener_Collision.cpp` defines that macro and emits the copy.
- **`min.s` / `max.s` come from the GNU g++ operators `<?` and `>?`.** GCC 2.95 never turns
  `a < b ? a : b` on floats into MIN (IEEE rules forbid it), so a clamp that compiles to `min.s`/`max.s`
  was written as `(x + t <? 1.0f) >? 0.0f`. A `?:` macro around a function call instead compiles to a
  branch that calls the function twice: `LunActCL` has `MIN(len(), 1.0f)` as `((a) <= (b) ? (a) : (b))`
  (`c.le.s`; with `<` it would be `c.lt.s`). See `LunActCL::Slot1`.
- **Inline members are emitted in the key-function TU.** The TU that defines a class's first non-inline
  virtual function (and so emits its vtable) also emits out-of-line copies of the class's inline member
  functions. If the game has no such copy, the original did not have the inline member: for example,
  `DD_Collision_Listener` uses its implicit constructor, which needs the base's `int flags = 1` default.
  If two classes' key functions share our file but not the game's TU, GCC may also inline one class's
  `__tf` into the other's: keep separate game TUs in separate files (`IVP_Listener_Collision.cpp`).
- **A function that is both inlined and present out of line is an inline member.** `Pickup::Collect11B7B8`
  contains the whole body of `Pickup::EnableDestructionNodes11CD80(1)`, which also exists on its own at `0x0011CD80`:
  defining it inline in the class gives both (the out-of-line copy comes from the key-function TU).
- **An inline helper can change the schedule of a call's arguments.** In `Pickup::Collect11B7B8`,
  `new UnkEffect(mDef70->field_0x9C, &mPos44, ...)` written in place lets GCC move the `mDef70` reload
  after the copy of the new object into `$a0`, so it gets `$v0` instead of the game's `$v1`. The same
  code in a `static inline` function taking the pickup matches (`SpawnCollectEffect`). A `static inline`
  free function leaves no out-of-line copy, unlike an inline member.
- **A value that the game reloads, but ours keeps in a register, means GCC knew less.** In
  `AI_PedestrianCL::Slot1` the game reloads `n->v[1]` after the stores to a local `up`
  vector, because CSE could not rule out that they alias. Written in place, CSE keeps the value; moved
  into a `static inline` helper that receives `n` as a parameter (`FixNormal`), the reload appears.
- **Which FP register a temporary gets depends on what is live at the time.** In the same function,
  `up.k[0]` lands in `$f1` only if it is read *before* the `if` that uses it, so that its life overlaps
  the compared value in `$f0`. The delay-slot filler then moves the load to the same place either way.
- **The same `do { } while (0)` around a vector copy.** In `func_00116B00`, copying a `Vec4f` into a
  `Vec3f` field by field interleaves loads and stores, and moves the call's `$a0` setup out of the
  `bc1f` delay slot. Wrapped in `do { } while (0)` (as in `AI_PedestrianCL`), the three loads come before
  the three stores, as in the game. `diff_func.py --variants` found it among four candidates.
- **`-ffast-math` is part of the build.** Without it `sqrtf()` gets a NaN check and a call to `sqrtf`,
  and `t < 1.0f ? t : 1.0f` a compare and branch; the game has a bare `sqrt.s` (184 of them) and `min.s`
  (`player_hit_boss`, `AI_Pedestrian::SetField138Ratio`). With it, write plain `sqrtf()` and the ternary,
  no `asm`. It also lets GCC invert float compares, so the source form matters: `player_hit_boss` needs
  `if (sqrtf(...) > 5.0f) return;` (`c.lt.s` + `bc1t`); `if (sqrtf(...) <= 5.0f) { ... }` gives
  `c.le.s` + `bc1f`. Every function matched before the switch still matched after it.
- **And around two stores before a call.** In `Scooter::TakeDamage`, wrapping the two stores through
  `mState208` keeps the float argument in `$f12` until the call (copied to `$f13` there) and `this` in
  `$a1`; without it GCC moves the argument to `$f13` at entry and hoists the constants, 27 of 42
  instructions off. `asm("");` barriers got to 3 but kept a store out of the `jal` delay slot, so
  try `do { } while (0)` before reaching for a barrier.
- **Text set-up in the front-end screens goes through macros.** The game's code for setting a
  `TextObj`'s position, scale, colour and string matches only when some of those statements are
  wrapped in `do { } while (0)` (the loop notes stop the first scheduling pass from hoisting the
  constants above earlier statements and calls) and the colour reads the text pointer once into a
  local before its arguments. `FEScreen.h` has them as `TEXT_SET_POS`/`SCALE`/`COLOR`/`RGBA`/`STRING`;
  which ones a function uses differs: `FEScreen::VirtSlot3` needs POS, SCALE and COLOR,
  `FELevelScreen::VirtSlot3` RGBA and STRING with plain `Set` calls. Search the combinations with
  `diff_func.py --bodies` (each statement plain or wrapped).
- **`case 0:` next to `default:` changes a small switch's comparisons.** With cases 1 and 2 and a
  `default`, GCC tests `== 1` then `== 2`; the game's `FEOptionsScreen::InitMenu16C6D8` tests `== 1`,
  `< 2`, `== 2`, which is what `case 0: default:` gives (a tree over 0..2). Look for it when a switch's
  dispatch has a `slti` between the equality tests.
- **Integer arguments after float ones still go in `$a1..`.** The EE ABI fills integer and float argument
  registers separately, so a call whose `$a1` is set last (often in the delay slot), after all the float
  registers, may have the integer as its last parameter: `FESlider(f32 x9, void *)` gets the game's
  order, `FESlider(void *, f32 x9)` sets `$a1` first.
- **Locals get stack slots in declaration order, from `$sp` upwards.** In `func_00116B00`, the game passes
  `sp+0x10` and `sp+0x00` to `GetObjectTransformNow1F3F30(obj, &rot, &pos)`. Declaring `pos` before `rot` gives that.
- **Static helpers with an out-of-line copy that nothing in the TU calls are inline members.**
  `DD_Event_Listener.cpp` has four entry-loop helpers (`0x001173B8`..`0x00117648`) that are inlined into
  the listeners and also exist on their own. Two have no callers at all, and another TU calls the third
  (`0x0018CB38`). Declared as static members of `DD_Collision_Listener` in the header and defined with
  `inline` in the `.cpp` (before their callers), GCC inlines them in this TU and also emits the copies,
  because the class's key function is here. Other TUs, which see only the declaration, call the copies.
- **An inline function with an out-of-line copy nobody calls, in a class without a vtable: `#pragma
  interface`.** `GameCtx`'s destructor is expanded in `DestroyGameCtx154C58` and also exists on its own at
  `0x00154B68` with no caller. Without a key function, g++ emits such a copy only under `#pragma interface`
  in the header and `#pragma implementation` (no name, or the header's base name, not its path) in the
  `.cpp`, and then for every inline member of the class: keep members the game has no copy of out of the
  class (`GameCtx::Get` became a static function in `FEScreens.cpp`).
- **`switch` case bodies come out in source order.** The jump table gives each case's address, so their
  order in the game is the order of the `case` labels in the original source. In
  `PickupDef::ParseDef11AD28` the `/fountains` case (token 6) comes before `fountain` (token 5).
- **An unused return value can decide a register.** In the same function, a value loaded right after a
  call to `UnkParser::ReadString1C2C78` gets `$v1` in the game and `$v0` in ours while the function is
  declared `void`. Declared as returning `int` (the result is still ignored), the call sets `$v0`, the
  load gets `$v1`, and a scheduling tie in the prologue also goes the game's way.
- **Zeroing loops: write them the natural way first.** `for (j = 0; j < 5; j++) a[j] = 0;` compiles to
  a counter going down from 4 (`bgez`) and a pointer going *down* from `&a[4]`, because GCC reverses the
  loop. A hand-reversed `for (j = 4; j >= 0; j--)` gives the same loop but places the counter's
  initialization differently (one swapped pair in `ParseDef11AD28`).
- **A chain of compares in source order is an `if`/`else if` chain, not a `switch`.** `Pickup::Update`
  tests its state against 0, then 2, then 3. A `switch` with those cases compiles to a decision tree
  (`== 2`, then `< 3`, ...); `if (s == 0) ... else if (s == 2) ... else if (s == 3)` gives the game's code.
- **A member's address kept in a saved register means a pointer variable.** In `Pickup::Update` the game
  keeps `&mPos44` in `$s1` across three calls and reads `y`/`z` through it (`x` through `this`).
  `Vec3f *p = &mPos44;` used for both the copy into it and the later reads gives that; accessing
  `mPos44` directly folds every address into `this` and frees the register.
- **One store after an `if`/`else` can come from two assignments.** Where the game sets `$v0` to 3 or 4
  and stores it once, `if (c) { ...; mState60 = 3; } else mState60 = 4;` matches; a temporary
  (`int state = 3; ... mState60 = state;`) gets `$v1` and a different schedule.
- **`base ... with only non-default constructor in class without a constructor`.** GCC 2.95 gives this
  error when a derived class declares no constructor at all. Declare the real one, even if its body is
  not decompiled yet (see `MBCL` and `ScootCL`).
- **Data members declared before the first virtual function** go before `_vptr`. `IVP_Listener_Collision`
  has `int` at `+0x00`, so its `_vptr` is at `+0x04` (`sw $v0, 0x4($a0)` in the constructor).
- **`splat` / `inspect_tu` false split after `beql` / `bnel`.** When a function uses a branch-likely
  instruction to jump over an early `jr $ra` (for example, `FEChooseScreen::VirtSlot5` at `0x001131F0` and
  `FECharacterScreen::VirtSlot5` at `0x0016A060`), `splat` and `inspect_tu` treat the `jr $ra` inside the
  taken path as the end of the function and list the fall-through target (`0x00113214` / `0x0016A084`) as a
  separate function whose m2c output reads from an "unset register `$v1`". They are a single function:
  `if (mClosing != 0) return mCloseTimer-- <= 0; if (mState38 == 3) { mClosing = 1; mCloseTimer = 5; } return 0;`.
- **Two `lui 0x26` base registers for the same global pointer in a loop.** When a loop accesses two fields
  of the same global struct (`gGameCtx262250`) and the game keeps two separate `lui 0x26` upper-address
  registers live across the loop (`FEPlaylistScreen::InitTracks112A78`), reading `gGameCtx262250` through
  an inline static getter (`GameCtxFE::Get()->...`) causes GCC to allocate the second base register instead
  of CSE-merging both accesses into one.
- **Unsigned loop counter (`u32 i`) for pointer-comparison loops (`sltu` + `bnel`).** When a loop over an
  array of structs increments a pointer by the element size and compares it against the end address with
  `sltu` and `bnel` (storing into `0x0($v1)` in the branch delay slot, as in `FELoadStateScreen::FELoadStateScreen`),
  writing the loop counter as `for (u32 i = 0; i < 8; i++)` produces that exact pointer-comparison loop,
  whereas `int i` produces a countdown counter (`addiu $v1, $v1, -1; bgez`).
- **Contiguous `case 0: .. case 5: break;` before the active `case 6:` in a `switch`.** When the game tests
  `val < 0`, then `val < 6`, then `val == 6` before running a single case body (`FELoadStateScreen::VirtSlot3`),
  the `switch` had empty `case 0:` through `case 5: break;` labels before `case 6:`.
- **Same function called with and without an optional argument across TUs.** `FEMenu::Action16B9C8` and
  `Action16B980` are called with no argument in `FEScreen::MenuAction16B9C8/16B980` (`nop` in the `jal`
  delay slot, not setting `$a1`) and with an item index `int idx` in `FEMonsterScreen` and `FELevelScreen`.
  A default argument `int idx = 0` breaks `FEScreen` because it emits `daddu $a1, $zero, $zero`. Declaring
  both `void Action16B9C8();` and `void Action16B9C8(int idx);` and mapping both mangled names to the same
  address in `config/symbols.txt` matches both callers.
- **Bitmask test on `int` vs `u32` hoists `lui` into the preceding `beqz` delay slot.** Testing high-bit
  button masks such as `btns & (int)0xA0000000` with `int btns` (`FEPlaylistScreen::VirtSlot2`) lets GCC
  hoist `lui $v0, 0xA000` into the delay slot of the preceding `else if` branch.
- **Reusing the same `int i;` declaration across two loops in one function** (`FECharacterScreen::~FECharacterScreen`)
  swaps the saved registers assigned to the loop counter (`$s0`) and array pointer (`$s1`) compared to
  declaring `for (int i = ...)` in each loop separately.
- **Clearing a low bit on a `u32` member (`mFlags &= ~8`)** emits `lui $v0, 0xFFFF; ori $v0, $v0, 0xFFF7`,
  whereas the game's `addiu $v1, $zero, -9; and $v0, $v0, $v1` (`Scooter::func_0017E4A0`) comes from a
  signed 32-bit operation (`*(int *)&mFlags &= ~8` or `int mFlags`).
- **Passing a `Vec3f` by value vs by pointer** (`MBCtrl::SetVel08`, `MBCtrl::SetPos14`): when a 12-byte
  setter copies the argument with `ldl`/`ldr` + `lw` through a stack slot (`sdl`/`sdr` + `sw`), the
  parameter is `Vec3f v` passed by value rather than `const Vec3f *v`.
- **Copying three float arguments into a local `Vec3f` before using them** (`Scooter::AddToCoreVec9017F898`):
  when a function taking `(f32 x, f32 y, f32 z)` spills `$f12..$f14` to `0x0($sp)..0x8($sp)` and reloads
  `$f13`/`$f14` into `$f1`, it assigned them to a local `Vec3f v; v.x = x; v.y = y; v.z = z;` first.
- **Two independent stores come out in reverse source order.** `func_001562E8` stores 1 to `0x11C` and
  then to `0x5A8` of `gGameCtx262250` (the second in the `jr` delay slot); the source writes `mField5A8`
  first. With nothing ordering them, the scheduler swaps two stores through the same base, so when only
  the order of a pair of stores differs, swap them in the source.
- **A `switch` that only returns constants is one function, not several.** The function list splits
  `GetVersusTime154EA8` after each `jr $ra`, so its eleven cases show up as 16-byte "functions" returning
  20.0f, 30.0f... Look up the jump table (`dump_data.py`): when its entries point into those pieces, write
  the whole `switch` at the first address (here `default:` shares `case 0:`'s body, which comes first).
  `rebuild.py` cuts by address range, so one C++ function may cover several pieces.
- **Reading an m2c draft: byte offsets, dropped parameters, `int` for pointers.** m2c's pointer arithmetic
  is in bytes: `s32 *p; ... p + 4` in a draft is `p + 4` bytes (a field at `+0x4`), and `var += 0x44` in a
  loop is a 0x44-byte stride, so write a struct, not `int *` arithmetic. Parameters the body never names
  are left out (`void f(s32 arg1)` uses `$a1`; a function that only forwards `$a0` to its callee shows
  `callee(0x1F)` for `callee(a0, 0x1F)`), so check which argument registers the game sets before the
  `jal`. Strings, buffers and allocations come out as `s32`; the callee's real types often show from the
  call site (`sscanf(mValue3030, "%f", x)`).
- **Sentinel-terminated linked-list loop (`while ((next = cur->mNext) != 0)`).** In `UnkObj1974D8`
  traversal helpers (`func_00197710`, `func_00197798`, `func_00197840`, `func_00197B18`), writing
  `while ((next = cur->mNext) != 0) { ... cur = next; }` keeps `cur` in `$a0` and `next` in `$s0`,
  emitting the exact `daddu $a0, $s0, $zero` in the branch delay slot. A plain `for` or separate load
  inside the body changes the register assignment or adds a reload.
- **Compound `*= / +=` reuse of one accumulator variable.** In `func_001962D8`, computing an allocation
  size as `size *= arg1; size += arg3 * 0x14; size += arg2 * 2;` keeps `size` in `$s0` across a `switch`
  and subsequent `if` call, whereas a single combined expression spills or chooses a different register.
- **Stack local declaration order sets reverse stack offsets.** `ee-gcc 2.95.3` allocates stack locals
  in reverse declaration order (`f32 sp4; f32 spC; f32 sp8;` places `sp8` at `sp+0x8` and `spC` at
  `sp+0xC`). Reorder local declarations when only stack offsets (`sp+8` vs `sp+C`) differ.
- **Bridging mismatched caller signatures via `extern "C" <mangled_name>`.** When an existing TU
  declares a callee with a different signature or arity than another caller's register usage expects
  (e.g. `Action1B6958__10UnkAnim1B8i` called with 0 args in `func_0015F200`, or `func_00141028__FUiff` /
  `Method141A38__9UnkEffecti` in `Block_00140000.cpp`), declaring `extern "C" <mangled_name>(...)`
  in the caller's TU lets that call site emit the exact argument registers without breaking the other TU.
- **Padding before a branch target: a `nop` at `...4` or `...C` right before a label at `...0` or `...8`.** GCC writes
  `.p2align 3` before the first label of a loop, also of a loop that runs once. Two cases (2026-12-16):
  - After an unconditional branch (`b` + delay slot, the start of an `else`): a `do { } while (0)` around the statement of the
    `if` branch gives it. `0x001BCAC0`, `0x001BCBB8`, `0x00197AB8` and `0x00197510` match that way; `try_wraps.py --each` tries
    it on every statement.
  - In a path that falls through: only a loop whose condition GCC drops after its first pass does it, for example
    `do { x(); } while (Never())` with `static inline int Never() { return 0; }`, or an `int again = 0` as the condition.
    A `do { } while (0);` with nothing inside does it too when it is the first or last statement of a loop's body (2026-12-23):
    a macro that expands to nothing. `0x0018D600`, `0x001E7C08` and `0x001DF588` match that way. Between other statements it
    leaves nothing. `cpp_permute.py run --loops` tries it everywhere; `near_causes.py --cause loop` lists the candidates.
- **Reverse-index assignment (`[2]`, `[1]`, `[0]`) for `0, 2, 1` store scheduling.** In IVP 3-float/3-int
  setters (`IVP_Constraint_Local_Slot15_0021F260`, `IVP_Constraint_Local_Slot21_0021F460`), writing `arr[2] = v; arr[1] = v; arr[0] = v;` emits stores
  in `0, 2, 1` offset order (`0x0, 0x8, 0x4`), whereas `0, 1, 2` or `0, 2, 1` in source schedules `1, 0, 2`.
- **`IVP_*` cache-check helper pattern.** Loading `int limit = obj->mSub14->mField11C; UnkCache1FDA70 *c = obj->mCache40; if (c->mField00 < limit) UpdatePositionCache1FD848(c, c);`
  keeps `limit` and `c` in the exact registers expected by `IVP_*` cache-checkers (`func_001FDA70`,
  `func_001FDAF8`, `func_00201F60`, `func_0021A140`, `func_00223198`).
- **A jump-table `switch` that ends with a store and then `nop; jr $ra; nop`.** The game has a lone `nop`
  before the final `jr $ra` after the last case's store (`UnkVal1C40F0::SetFloat1C40F0`, `OrBits1C4370`).
  Wrapping the stores of the cases in `do { ... } while (0);` produces it (so does `while (1) { ...; break; }`),
  and every case label 0..13 has to be written out (empty ones return) so GCC builds the table.
- **Two stores in the order the game has them, not the order you would read.** When the diff shows only two
  adjacent stores swapped (`Start18B6D8`: the game stores `+0x558` then `+0x554`, `Request191050`: `+0x34`
  then `+0x3C`), write them in the other order in the source. GCC reverses a pair of independent stores.
- **`if (cond) { ... }` that sets a flag and a second `if (flag)`** (`int ok; if (a == 0x32) { ...; ok = 1; }
  else ok = 0; if (ok != 0) { ... }`) is what the game's `bne`/`daddu $v0, $zero` pair needs; a single `if`
  compiles to `bnel` instead.
- **An array element at `base + idx * stride + offset` where the game adds the offset after the multiply**
  (`Request191050`: `mult`, then `addiu 0x80`): index through a byte pointer, `u8 *p = (u8 *)this + (idx * 0x1A00 + 0x80);`
  `*(int *)(p + 4)`; an array member `mSlots80[idx].mState04` folds the `0x80` into the `lw` offset instead.
- **`__tf` of a class whose ancestors are inlined, or that has several bases.** The game's `__tf` has the
  ancestors' `if (__ti == 0)` registrations inline when each ancestor's virtual destructor is defined out of
  line in the same translation unit *before* the class that derives from it (a `jal __tfBase` is what you get
  when the destructor is only declared; the stub of `IVP_Actuator_Two_Point` declares
  `IVP_Controller_Dependent` and defines `IVP_Actuator`). The bases of `class D : public A, public B` are tested in the order
  of the game's table, which is the declaration order; a first base that is bigger than a vtable pointer
  needs a `char mPad[..]` so the second base starts at the table's offset (the flags word of its entry is
  `0x40000000 | offset`). `tools/gen_rtti_chains.py` does this for every class it can.
- **Two stubs define the same base class.** `rebuild.py` links the first copy of a function that several
  objects define and makes the others local; a table of type_info pointers (`__rtti_class` base list) is
  confirmed against the game word by word.
- **A temporary holding a constant (`int zero = 0; if (n > zero)`) changes the register allocation.** Found
  with decomp-permuter on `UnkTable12E600::Find12E600`: the loop count and counter swapped `$a2`/`$v1` until
  the test used a local that is 0 instead of the literal. Try it when only two registers are exchanged.
- **A base that is not public makes the game call `__rtti_class` instead of `__rtti_si`.** The flags word of
  the entry in the base table is `0x40000000` for `public`, `0x80000000` for `protected`, `0xC0000000` for
  `private`, plus `0x20000000` for a virtual base (a public non-virtual single base has no table: `__rtti_si`).
  `IVP_Attacher_To_Cores<Z>` derives from `IVP_Listener_Set_Active<IVP_Core>` with `protected`. A template
  instance's `__tf` is `__tf` + the mangled `t<len><name>1Z<arg>` and is the same function as an ordinary
  class's: write a template in the stub and the compiler names it (`src/rtti/IVP_Attacher_To_Cores_Buoyancy.cpp`).
- **The game copies `$a0` into `$v1` at entry and the m2c draft calls a callee with no arguments: the callee
  takes the object.** m2c drops an argument that is still in `$a0` at the `jal` (`func_00209EB8`: `p->n--;
  callee(p)`, `IVP_ov_tree_hash_Slot2_002113A8`: `p->vptr = &table; callee(p)`). Declare the callee with the object pointer
  (and fix its `symbols.txt` mangling); GCC then keeps the pointer in a second register, as the game does.
  Not enough for the float-argument twins `0x0021C148` family (`Method21A910(float)`), which still differ.
- **A body that is another function's code, with `-1` and the loaded value in swapped registers: the game inlined that function.** The 19
  `SOUND_*` command wrappers (`0x001A8F00`..`0x001ABCE8`: `StartCommand(n); EndCommand();`) differed in 5 words
  (`-1` in `$v1` instead of `$v0`) with the if/else written out, in six comparison forms. Defining
  `inline void StartCmdInl(s16)` with the original's early `return` in the error branch and calling it matched all 19 at once.
  When m2c shows an if/else that repeats a matched function's body, try calling an inline copy of that function.
- **A mask `& ~3` that compiles to `lui`/`ori` where the game has `addiu $v0, $zero, -4`: the field is signed.** `func_002282B0` matched
  with `int mField04` (an `unsigned int` makes the mask 0xFFFFFFFC). A hash-chain lookup (`HashTableFind1B9978`) matched once the result was a
  local set to 0 before the loop and left through `break`, not a `return` inside it.
- **Families of functions with one shape are worth a generator.** The sound library's ~85 command functions are all
  `StartCmdInl(id); SOUND_PUSH(argN)...; SOUND_EndCommand();` (`src/game/SoundCmd.h`, `tools/analysis/sound_cmds.py`). The queue write that
  matches is `data_0027A240[data_002795B0++] = arg` (a separate load, store and increment of the counter does not); an argument m2c
  types `s16` is a plain `int` (the `sh` truncates), one it types `u16`, or pushes as `arg & 0xFFFF`, is `unsigned short`.
  Found by grouping drafts after normalising addresses and constants (`TODO.md`: families).
- **A function the caller calls with no arguments may still read `$a0`/`$a1`.** The callers (`HashFindByKey201FD8`, `func_0018D990`) are thunks
  that leave their own arguments in place, so m2c names the read `arg1` and the symbol says `Fv`. `Crc2020F8(int, char **)` (CRC-32 of
  the string at `*arg1`) keeps `func_002020F8__Fv` as an alias in `symbols.txt` for those callers. A mismatch of `lui`/`ori` against
  `addiu -4` was the field's signedness (see above).
- **`do { ... } while (0)` around a whole method body changes the order of the prologue saves.** Found with
  decomp-permuter on `UnkHolder1D9900::Push1D9900`: the game stores `$ra` before `$s0`, and ours stored `$s0`
  first until the body was wrapped. Try it when only the order of `sq` saves differs.
- **`do { } while (0)` around a setter whose stores differ in a `c - 1` temporary.** `func_0020DD90` (stores `[0]`, then `$a2` decremented in place) only matched with the wrap; `try_wraps.py -j 4` over the 147 `NON_MATCHING` blocks (about 10 min) found this one and no other.
- **`do { } while (0)` around one statement anywhere in the body (`try_wraps.py --each`, 2026-12-16).** A sweep of the 481 parked functions matched
  9 at once: the wrapped statement was the branch of an `if`, one assignment (`0x00197998`, `0x001BCCE8`, `0x0018E470`) or a call
  (`glPopMatrix()` in `0x00193100`). Pairs of statements on the 35 nearest ones matched none. Run it on every new parked function.
- **How far `do { } while (0)` around the whole body goes.** `tools/analysis/try_wraps.py` tried it (and around
  the first, last and all-but-last statement) on the 43 `NON_MATCHING` functions that have one function per
  block: none became exact, `glRotatef` went from 57 to 9 differing words and `func_001BB4A0` from 22 to 14, and
  the others did not change. It fixed `Push1D9900` only because the difference there was the order of the
  prologue saves; try it first when that is what the diff shows, not as a general cure.
- **A run of independent stores comes out with the last one first.** Seen in a dozen small functions of the
  physics blocks (`IVP_OO_Watcher_Slot3_001D1F50`, `Set1D8D30`, `func_001F3DF8`, `func_00220A08`, `Clear1F52D0`): a source
  order X, Y, Z is emitted as Z, X, Y. So to get the game's order G = (g0, g1, ..., gn), write
  (g1, ..., gn, g0): the game's first store goes to the end of the source. For two stores it is the swap
  noted above. A store of a parameter (not a constant) keeps its place, and the rule applies to the group of
  constant stores after it (`func_001F3DF8`).
- **m2c drops a pass-through `this`.** When the game's call leaves `$a0` as it was, the draft shows the callee
  with one argument fewer (`SphereTreeQuery1D3590(t->mField178, t)` was `(this, t->mField178, t)`). The callee's mangled
  symbol (`__FiPv` against `__FPviT0`) and an `lw $a1`/`$a2` in the diff, where we have `$a0`/`$a1`, give it
  away. The same happens with a local buffer: the frame size in the prologue (`addiu $sp, $sp, -0x70`) minus the
  saved registers is the buffer's size (`char sp0[0x50]`, `char sp40[0x30]`).


## Patterns from the first fan-out (2026-11-30)

- **Two compilers.** The runtime region (`0x00228F30..0x00256267`) was built with `ee-gcc2.9-991111-01`: it saves
  `$ra` with `sd` where -107 uses `sq`. `verify.compiler_for(source)` and `verify.cflags_for(source)` go by the file
  name (`Block_<first address>.cpp`; the runtime part of block 0x228000 is `Block_00228F30.cpp`).
- **Store order.** The scheduler reorders stores; `store_perms.py` tries every order of a run (up to 6; wrap
  other lines in `{ }` to shorten a longer run). Ascending field order gave the game's order for `0x0010BC90`
  and `0x00106A20`. `asm("");` between two stores keeps their source order (`0x001BB128`).
- **Whole-body wrapper.** `do { } while (0)` around the entire body fixed a swapped `$v0`/`$v1` in a
  double-pointer load (`0x00180520`, `0x0022B458`); around the zero stores of an FP prologue it moves the
  `mul.s` above the `sq` saves (`0x001B49F8`); around a final `|=` it gave an extra nop (`0x00144FC0`).
- **Local before an addition.** `int a = x * 0xC + 0x28; return y + a;` fixes the register order that
  `y + (x * 0xC + 0x28)` gets wrong (`0x001BEAB0`).
- **`bnel` from an if/else flag.** `if (t == K) { ...; ok = 1; } else ok = 0; if (ok != 0) { ... }` gives the
  game's `bnel`; the inverted `t != K` gives a plain `bne` (`0x0018B648`).
- **Range check.** Nested `if (s > 0) { if (s < 5) }` stops GCC folding `s > 0 && s < 5` into one range test.
- **Loops.** `for (i = 0; i < n; i++) buf[i]` and a `u8 i` counter (the `& 0xFF` in a draft marks a `u8`)
  matched where m2c's pointer do-while did not. An `f32` loop with `addiu 8` is an 8-byte struct stride, not
  `p += 8` on `f32 *`; m2c counts `p + 4` on `s32 *` in bytes.
- **Reload after a call.** `GameCtx *g = gGameCtx262250;` after the call reproduces the game's reload.
  `strcpy(a->names[a->count++], s)` puts the count store in the `jal` delay slot.
- **Stack frame.** A struct local padded to 0x20 bytes gives frame 0x30 with `$ra` at 0x20.
- **`noreturn`.** A callee declared `__attribute__((noreturn))` puts `ld $ra` in the `bnez` delay slot.
- **m2c arguments.** m2c drops pass-through argument registers: `callee(K)` with K in `$a1`/`$a3`/`$t0` means
  the function takes the earlier arguments and forwards them (15+ runtime wrappers). Do not trust its
  argument counts for wrappers. A `__Fi` placeholder symbol can be defined as `(int arg0)` with a cast.
- **Hardware registers.** An access to a `0x1000xxxx` register with the address in `lui`/`ori` is `volatile`, also when the `lw`/`sw` is in the
  slot of `jr`: the assembler puts it there (next section). A writer whose value is built in `$v0` returns it (`0x00245798`).
- **Tool pitfalls.** `diff_func --bodies` takes only the text between the braces. `add_funcs.py` adds an alias
  symbol when a declaration differs from an existing one.

## Patterns from the second fan-out (2026-11-30)

- **Virtual delete.** A local class with 4 dummy virtuals (vptr at +4) or 6 (vptr at +0) before
  `virtual ~X();` makes `delete p` emit the game's `lh adj / lw fn / a1=3 / a2=obj` call; the slot offset is
  8 x (dummies + 1) (`0x0014BBB0`, `0x00148ED0`, `0x001190B8`).
- **Operand order.** `arg0 + (arg1 << 2) + 8` gives `addu $a0, $a0, $a1`; `arg1 * 4` swaps the operands. A
  local before an addition (`int a = x * K + C; return y + a;`) fixed four more (`0x00190BA8`, `0x00196618`,
  `0x001B29A0`, `0x001B9260`). `data[idx++] = v` matches where `data[idx] = v; idx += 1;` does not.
- **Post-increment return.** `unsigned short f(S *s) { return s->u16++; }` gives the game's `andi` plus `sh` in
  the delay slot (`0x001AF578`). An `int` return type for `t == 0xFF ? -1 : t` gave `xori`/`movz`; `u8` did not.
- **`asm("");` as a barrier** after a group of zero stores keeps the game's store order (`0x001B9350`,
  `0x0018B968`); a trailing one fixed the frame setup of `0x002415E8`.
- **Global address.** `unsigned *p = &g;` before an if/else puts the `lui` in the `beq` delay slot
  (`0x001A4DD8`). A `volatile int *` to `0x1000xxxx` gives the game's `lui`/`ori` addressing.
- **Forwarded calls.** A callee whose first argument is not set up takes `$a0` as it is
  (`SetStreamVolume1ACF28(arg0, 1, 1.0f)`); a call with one float argument is `f(0.0f)`; a pass-through wrapper needs a
  one-argument parameter, not `(void)` (`0x0014F180`). A short read and written back around a call is
  `lhu`/`sh`. Reload after a store: `do { p->f->x = ...; } while (0)` around the one store (`0x00142C78`).
- **Flag chains.** An if-chain ending in `if (f & 0x40) return a; return b;` matched; the nested form did not.
  A plain `while` matched where the goto form of the loop failed (`0x00250EE8`); one `||` chain with `== 0`
  matched `0x0023BD30`.
- **64-bit stores.** A 64-bit store next to a `sw` needs the source order reversed; `s64` is `long`, not
  `long long` (which gets 16-byte alignment and `sq`). `(x << 32) >> 32` is folded away by the compiler.
- **Runtime `ldsd` prologues (`sd $s0, 0($sp)` / `sd $ra, 16($sp)`):** `ee-gcc2.95.3-136` emits `sq` for `$s0` and
  puts `$ra` at the bottom, `-107` and `-114` use `sq`, and `-fopt-stack` gives `sd` in 8-byte slots. **`ee-gcc2.9-991111-01`**
  (native Linux binary from `decompme/compilers`) gives the game's 16-byte `sd`/`ld` layout, in all 12 blocks.
- **`jal` or `j` at the end of a runtime function.** With `-fno-exceptions`, `991111-01` turns a call at the end of a
  `void` function into `j`, and keeps `jal` + `ld $ra` when the value is returned: `int f() { return g(3); }`. So a
  one-call wrapper with `jal` returns something (`realloc`, `signal`, `atof`, `0x0024F1F8`) and one with `j` is
  `void` (`0x00229EF0`, `0x0024C840`). `return_call.py` makes the change in a batch.
- **The C++ support library has exceptions on.** The destructors of the `exception` and `type_info` classes are
  `void` and still have `jal`: they are in `Block_0022ABF0.cpp` and `Block_0022CF58.cpp`, which `RUNTIME_EH_RANGES`
  (`tools/verify.py`) builds without `-fno-exceptions`. Do not use that mode elsewhere: it puts an unwind label
  after `sd $ra`, so the assembler cannot move it into the delay slot of the next `jal`, and no function with that
  layout ever matched with it (`runtime_classify.py --exceptions` lists them).
- **Swapped `$v0`/`$v1` around a global after a call (runtime).** Declare the called functions as `int` even when the
  result is ignored: `0x00243818`, `0x00243768` and `0x002413F0` differed in 4-5 words only because of `void`
  callees. m2c declares unknown callees as `int`, so its draft matching when the C++ does not is the hint.
- **The opposite also happens.** `0x0024BF18` needs `void func_0024C778()`, and `0x0023BF70` matched when
  `DIntr`/`EIntr` became `int`. Try both on the callees before looking at anything else.
- **`lui $sN, %hi(global)` before the `jal` whose result goes to that global.** The address of the target is computed
  first when the right side is a conversion, not a plain call: declare the callee with the other signedness. The bit
  reader `MpegGetBits2507D0` returns `u32` and the globals are `int`; declared
  `int`, the `lui` comes after the call and the function saves one register less (`0x00250B38` and `0x002510E8`
  differed in almost every word, and matched with only that change).
- **The assembler of the runtime is GNU `as`.** Signs of it in the game: `lui $at` + `ld $aN, %lo($at)` for a `double`
  constant (`li.d`), where ps2eeas emits `ori`/`dsll` chains. A division by a constant (`dpdiv` with `10.0`) says
  there is no `-ffast-math`, which would multiply by the inverse (`0x0023AB38`).
- **A `volatile` store is never moved into a delay slot.** When the game has the last register write of a group in
  the slot of the next `jal`, write that one store without `volatile` and keep the others
  (`0x0024BAC0`, `0x0024C778`).
- **Two loads, then two stores.** Copies `p->a = q->x; p->b = q->y;` whose loads come together in the game need both
  values in locals first (`0x0023B6B8`, `0x0023B8C0`, `0x0023BAB0`); the order of the locals gives the registers, so try it
  reversed too.
- **`printf(fmt, f(x))` with `fmt` loaded after the inner call.** Put the result of `f` in a local (`0x0023AB38`).
- **Loops under an `if`.** `if (n >= 0) { while (n > 60) ... } else { while (n < 0) ... }` (the case that the game has
  last goes in the `else`) matched `0x00254A90`. A test that the game makes twice is written twice:
  `if (x < 0.1) { while (x < 0.1) ... }` (`0x0023AB38`). Walk a list with `while (q->next != 0) q = q->next;`, without a
  second variable for the next node (`0x0023BD70`, `0x0023BE08`).
- **C++ support library.** Placement `new` declared `throw()` adds the null check of the address that the game has in
  its type descriptor functions; `strcpy(p, "")` is a `lbu`/`sb` pair that reads the `""` literal.
- **Many independent stores.** With eight stores or fewer, try every order in the background instead of guessing:
  `0x00252708` matched with 6 of 20,160 orders, all of them starting with the base pointer.
- **`return 0` first.** `if (f() != 1) return 0; *(volatile int *)REG = 8; return 1;` matched `0x00245758` and
  `0x00245A88`; with `if (f() == 1) { ...; return 1; } return 0;` `991111-01` adds a second epilogue.
- **PS2 hardware registers & `libmpeg` callbacks (`991111-01`).** MMIO registers (`0x10002010`, `0x1000B000`,
  etc.) need `volatile`: polling bit 8 in `func_00251FE8` emits `srl` + `andi 1` with
  `while ((*(volatile unsigned int *)0x1000B000 >> 8) & 1) {}`. Callback data passed to `MpegRunCallback24BFE8`
  is a 24-byte (`int[6]`) stack struct, which yields a `-0x30` frame instead of `-0x20`.
- **Stack structs passed by address (semaphore params and the like).** Write the slots as one `int sp[N]` and pass
  `&sp[0]`; the frame is `N` rounded up with the saved registers (`int sp[6]` -> `-0x40` with `$s0`, `int sp[16]` ->
  `-0x50`), where six separate scalars give a bigger one. The order of the stores in the source can be the reverse of
  m2c's: `sp[5] = 0; sp[2] = 1; sp[1] = 1;` matched `0x0023C778` / `0x0023C260`, and `sp[1]; sp[2]; sp[9]; sp[10]`
  matched `0x00240B48`, where m2c's order did not. `m2c_sweep.py` retries the array form on its own (note
  `stack as s32 sp[N]`); vary N and the store order by hand from there.
- **Symbols.** When a function's declaration differs from its symbol (a `__FPv` placeholder against the real
  signature), keep both names in `config/symbols.txt`; a caller declared with the old one is otherwise kept as
  assembly by `rebuild.py` ("has no address in config/symbols.txt").
- **`s64` fields show up as misplaced `sd`.** `0x00251E28` stayed at 28 of 112 words through 20 store orders; two fields
  of the same structure are written with `sd` in `0x0024BB60`, and making them `s64` was the whole fix. Look at every function
  that writes the structure before sweeping orders.
- **An array of structures indexed in each section.** When the game computes `i * size` once and adds
  `%lo(global)` again in each part of the function, index the global (`data_X.mBlocks[i].f`) with a structure that has
  real fields; a cast of the global or a local pointer gives another layout (`0x0024E088`: 81 of 93 words to 0).
- **`lui $a0, 0x8000` + `jal` + `nop`.** The parameter is `u32`: `0x80000000` converted to `int` is one instruction that
  fits the delay slot, as unsigned the compiler counts it as two (`sceSifGetReg`, seen in `0x00241170`).
- **Address of a global ready before a branch, stored after it.** `g = cond ? a : b;`, not an `if`/`else` with two stores
  (`0x0024CB28`).
- **`diff_func.py` and `scratch_cc.py` do not check which symbol a relocation names.** Stores of the same value to
  several globals can be reported as a match in the wrong order (`0x0024CB28`: 0 differences there, 4 in `verify.py`).
  Only `verify.py` (and the relink for local symbols) settles it.

## Patterns from the third round (2026-11-30)

- **Constants built with `lui`/`ori`.** A store of `0xFFFFFFFF` that the game builds with `lui`/`ori` needs a
  `u32` field and a `u32` parameter; with `int` it is a single `addiu` (`0x001A05C0`, `0x001A0898`, `0x001A08E0`).
- **64-bit types.** `long long` compiles to `lq`/`sq`; use `s64`/`u64` (`long`) for `ld`/`sd`.
- **Masked store before calls.** `do { x = x & mask; } while (0)` around the lone masked store fixes the
  prologue schedule (`0x0017FF40`, `0x00180130`).
- **Range tests.** `r != 0`, `r >= 0` and `r < 3` as separate nested `if`s stop GCC merging them into one
  range test (`0x0018D208`).
- **16-bit register writes.** A store the game compiles as `lhu`/`sh` needs the parameter typed `int`, not
  `short` (`0x001965B8`). A stack frame of an int pair followed by a char buffer is one local struct.
- **Merging two agents' work.** A branch that renames classes and a branch that adds code written with the old
  names merge textually but do not compile: re-apply the rename list (`rename_syms.py`) to the new code, and
  keep an alias symbol in `config/symbols.txt` for a callee whose declaration still carries the old mangled
  name (`rebuild.py` keeps the caller as assembly otherwise).

## Patterns from the physics round (2026-11-30, `0x001C62D0..0x00228F2F`)

- **Virtual delete.** A vtable `delete` slot at 8 x (N + 1) means N dummy virtuals before `~X`. When the object
  has data before the vptr, put the dummies and `~X` in a base class and the fields in a derived one
  (`0x001C6538`); a local class works for the call sites that only do `delete p`.
- **Destructor tail calls.** A tail call to a base destructor needs the callee declared with the argument and
  called with `arg0` (it removes an extra `daddu $v1, $a0`: `0x001D68A0` and siblings). A callee whose symbol has
  a no-argument mangling can be declared `extern "C" f(...)`. A virtual that forwards `$a1` is called as
  `o->Slot2(arg1)` (`0x001D17B8`).
- **Small vectors.** `{u16 cap, u16 count, int *data}` with push-back through a grow call matches as written
  (10 functions); a small-vector member reaches its first field through `this` and the others through a
  sub-object pointer: use a local sub-object pointer and a cast store to `(char *)a + off` for the first field.
  An inlined vector destructor passes size and data through one pointer while the capacity half-word is
  stored through the owner.
- **Masks and types.** `-4` and `~3` masks need a signed `int` field (`u32` gives `lui`/`ori`). A `u8` read into
  an `int` local before a `< 8` test gives `slt` instead of `sltu`.
- **Operand order.** `int x = i * K + C; return a + x;` and `(char *)a + *a` give the game's order; a swap loop
  with a byte-offset induction variable (`off + (int)p`) too. A function that returns `this` needs an if/else,
  not an early `return arg0`; an inverted early `if (p == 0) return 0;` gives the game's `beqz`/`bnez`.
- **Loops and stores.** An empty `for (i = 1; i >= 0; i--)` reproduces a game loop that does nothing;
  `store_perms.py --wraps` solves sets of zero stores.
- **Left open.** An unexplained `$a0`-to-`$v0` copy at entry shared by `0x0021C148` and `0x0021C3E0`. (The prologue swap of
  `sq $ra` with a register move in `0x001DC2D8` and `0x001DC7A0` was a missing return value; see the 2026-12-20 section below.)

## Physics classes (2026-11-30)

- **Header as the TU's interface.** A class header starts with `#pragma interface` when the game emits the
  vtable and type info in another translation unit; the key function's TU (the first non-inline, non-pure
  virtual: `IVP_Listener_Hull::Slot4` is empty and is the key function) emits them.
- **Constructors and destructors.** A natural `_$_` destructor named in `config/probes*.txt` is checked by
  `verify.py` once it is defined in `src/game`; an empty placeholder fails, so keep placeholders under
  `#ifdef NON_MATCHING`. Constructors and deleting destructors that collide with the `src/rtti` stubs are kept as
  `Init<addr>` / `Dtor<addr>` methods that store the vtable through `VptrAt()` (`IVPUtil.h`).
- **Base classes with data before the vptr** (`IVP_Listener_Hull` has a word at 0x00, vptr at 0x04;
  `IVP_VHash` three words) are declared with the words as members; a base constructor that is declared
  (`IVP_VHash(int size = 0)`) needs a default so derived classes without constructors compile.
- **Merging two declarations of a class.** Two agents declared the minimal bases they needed
  (`IVP_Listener_Hull`, `IVP_SurfaceManager`, `IVP_VHash`) differently; keep the richer one (with the fields and
  typed slots the matched code needs) and make the other branch's headers include it.

## Patterns from GameCtx and the tricks (2026-12-16)

- **`cvt.w.s`, `mfc1`, `dsll32`, `dsra32`: use `FloatToInt()` (`common/ftoi.h`).** Some 50 functions of the game extend the
  converted value from 32 to 64 bits although it is used as an `int`. `(int)f` never does that; the game has a macro with inline
  assembly that keeps the result in a `long`. It is `volatile`: nothing moves across it, and two equal conversions stay two
  (`0x001432A0`). It is a macro and not a function: in `a.b = FloatToInt(x)` the address is computed first (`glAlphaFunc`).
- **`IntToFloat()` is the same in the other direction (`mtc1`, `cvt.s.w` on one register).** A cast gives the same
  instructions, so only the order tells them apart: the value comes from a plain `lw` followed by `mtc1` (a cast loads it with
  `lwc1`), and the conversions are in the order of the source (`CalcHoldBonus125718`, `GetComboScore1860F0`, `0x00151628`).
- **`mfc0 $v0, $9` (with `dsll32`, `dsra32` when the value is used): `GetCpuCount()` (`common/cpu_count.h`)**, the cycle counter. The
  game also reads it and drops the value (`0x00100B78`), probably timing code that was compiled out.
- **`li $a1, 13` before `move $a0, $v0` in `f(g(), 13)`:** `f` returns an `int` that is not used. With a `void` prototype the two
  are swapped (`ChangeThreadPriority` in `0x001009B8`, `ArrayGrow1BB1B0` in `0x0012E0E0`). The same wrong prototype also changes which
  register the arguments or a later loop test use: `printf` in `0x001E6C38`, the constructors called in `0x001803C8`, `0x001D3AE8` and
  `0x001D16B8`, `0x001A7018` in `0x00141420`. `try_wraps.py --returns` looks for it and `--mismatches` lists the declarations that
  disagree with their definition. The other way round, `0x001AC2F8` needs two functions that return an `int` declared `void`.
- **An argument too many.** `0x001C1CC0` passed `$a3` along only because `0x00253648` was declared with four parameters and has three.
  If a stored value stays in an argument register and the callee does not read it, drop the parameter.
- **`dt * 8.0f` multiplied on its own:** with `-ffast-math` GCC regroups `(a - b) * (dt * 8.0f)`; a local
  `f32 k = dt * 8.0f;` keeps the product (`0x00151628`).
- **Linear tests where GCC should make a tree: the `switch` is on an unsigned value.** For the cases 0 to 3 an `int` gives
  `== 1`, `< 2`...; with `switch ((u32)token)` the case 0 is already bounded below and the tests are `== 1`, `== 0`, `== 2`,
  `== 3` (`ParseTricks124750`).
- **Which addresses leave the loop depends on how many instructions the loop has.** GCC moves invariants out while
  `threshold * life >= instructions`, and the threshold drops by 3 with each one. In a loop with twelve calls `f(text, "...")`
  a direct call moved ten strings and the same call through a `static inline` function moved all twelve, as the game does
  (`GetTrickSequenceText1244D0`). `scratch_cc.py FILE --cflag=-dL` leaves the decisions in `build/scratch/<name>.ii.loop`.
- **An inline accessor can also decide whether the exit block of a search stays in the loop.** With
  `static inline int GroupSequence(group, i)` GCC moves `{ *p = x; placed = 1; break; }` in front of the loop and then
  takes the loads out of it; with the access written in place it does neither (`UnlockTrick124A28`).
- **`p[i + 2]` with a pointer folds the 2 into the offset (`lw 8($v0)`); `s->array[i + 2]` computes `i + 2`**
  (`ParseTrickSequence124280`).
- **`if (name == 0) list = Find("default"); else list = Find(name);`** gives one call and the string loaded in `$a0`; a ternary
  or a changed parameter loads it through `$v0` (`UnkTrickState::UnkTrickState`).
- **Loop variables.** `for (int i ...)` in each loop and one shared `int i;` are not the same code: `SaveGame153E10` needs
  one variable per loop and `UnlockScooterGlobal` one shared by two of them.
- **`do { pad->flags |= 2; } while (0);` as the body of a counted loop** keeps the store before the decrement of the counter
  (`SetPadFlags154E00`).
- **`memcpy(dst, src, sizeof(array))` with the real array types** gives the `ldl`/`ldr` blocks with their `lwl` and `lb` tails, and
  from 64 bytes the loop with the alignment test (the saved game functions of `GameCtx` and `Tricks`).

## Addresses moved out of a loop (2026-12-16)

A parser loop calls `f(parser, "key", buf)` many times. GCC moves the high half (`lui`) of some strings in front of the loop, and
which ones depends on the source. `loop.c` moves an address while

    threshold * savings * life >= instructions in the loop

and the threshold drops by 3 with each one moved. `life` counts the instructions between the first and the last use of the register,
also those that later passes delete, and the notes. So:

- **A string that goes through an inline function lives longer** (4 or 5 instead of 3), and more of them are moved. If the game has more
  `lui` in front of the loop than ours, pass the buffer through a small string class (`UnkString80` in `game/Parser.h`, with
  `operator char *()` and `operator==`) and the call through a `static inline` (`NextKeyword`). `ParseAISound161AE8`, `func_00161F38` and
  `ParseObjDef126760` need both.
- When the saved registers run out, the first addresses moved are spilled and come back as a `lui $v0` before each use. That looks like
  an address that never left the loop, but the order of the others shows it.
- `scratch_cc.py FILE --cflag=-dL` leaves the decisions in `build/scratch/<name>.ii.loop`.

## Patterns from the object, sound and suspension code (2026-12-16)

- **`do { } while (0)` is a barrier for the scheduler.** It leaves a loop note at its end, and the next instruction waits for everything
  before it. It is the right form only when the game has that barrier: in `UnkObjDef::Init` it moved the copies at the end of the block,
  and the stores in plain order match. Before adding one, try the plain orders of the stores (`store_perms.py`).
- **Small methods have a copy of their own in the binary and are inlined in the parser.** `ParseObjDef126760` is the inline methods of
  `UnkObjDef`; their separate copies (`0x00127058..0x00127458`) show the exact order of the stores. Solve the copies first.
- **Float maximum.** `max.s` is `>?` or a ternary; a compare with branches that evaluates the larger side twice is the macro
  `#define MAX(a, b) ((a) > (b) ? (a) : (b))` on expressions. GCC spreads the compare over the branches of an inner ternary
  only when the expression has no calls nor inline functions (`RAY_LENGTH` in `TestNextGroundRay160308`).
- **Absolute value.** `c.le.s`, `bc1t`, `mov.s`, `neg.s` is `if (x >= 0.0f) r = x; else r = -x;` with a new variable. The ternary gives `abs.s`.
- **A vector on the stack written through a register that holds its address:** the pointer came out of an inline function
  (`AddressOf(&v)` in `Block_00160000.cpp`).
- **`case 0:` and `case 1:` with equal bodies written twice** give another compare tree than `case 0: case 1:`
  (`UnkConstraintDef::Set`).
- **"Add an element" functions return the index:** `int i = n++; Elem *e = &arr[i]; ...; return i;` (`0x001B6C60`, `0x001B7720`).
- **A missing `case` can hide behind identical code.** `ActionDesc_ParseXML` matched 100% without `case 3: break;`: only an entry of the
  jump table changes, and that is data. `rebuild.py` reports it as "uses data from its own object file that the game's copy doesn't
  confirm". It happened again in `LoadLevelData12BBB0`: 19 keywords that do nothing went to `default:`. Compare the table with `dump_data.py` and the keyword table of the parser.

## Permuter sweep patterns (2026-12-15)

- **Workflow for `permute_func.py`:** keep `base.c` in strict C89 (declarations at top of block, single-line
  function signatures so `pycparser`/extractors find them, unmangled callee declarations unless the symbol is
  mangled in `config/symbols.txt`). On a 16-core host, 6 parallel runs with `-j 2 --stop-on-zero` saturate
  CPU cleanly; rotation at ~5,000 iterations (if no improvement in the last 1,000) avoids burning hours on
  structural diffs (`InitFlockDef163840` matched at 654 iters, `AllocTable20D7F0` at 197, `func_001DA360` at 1,515,
  `ListAppendList1BD2B0` at 5,323).
- **Prologue / mask scheduling via `do { ... } while (0)` + `static inline`:** `IVP_VHash::AllocTable20D7F0`
  (`0x0020D7F0`) fixed its `sq $s0` / `lui 0xFF00` prologue order with `do { self = this; mMask00 = 1; } while (0);
  mMask00 = size - mMask00;` plus a `static inline` wrapper around `AllocZeroed20A080(size, 8)`.
- **List-head splice scheduling (`ListAppendList1BD2B0`):** wrapping the non-empty branch in `do { ... } while (0)` and
  accessing `arg0->mTail08` through a `static inline` helper (`GetTail1BD2B0`) fixed `$a3`/`$v0` and the
  epilogue `nop`.
- **Reverse pointer-array loop register (`$a0` vs `$s1`):** in `func_001DA360`, initializing a local
  `new_var = *(u16 *)(vec + 2) - 1; for (int i = new_var; i >= 0; i--)` and re-binding `new_var = vec` inside
  the loop body fixed the register allocation.
- **Unwrapped store reordering:** `InitFlockDef163840` only needed `arg0->mNumModels80 = 0;` moved earlier in the
  constructor store sequence (no `new_var` needed in the clean C++ source).
- **`ldl`/`ldr` + `sdl`/`sdr` is a structure assignment.** `*(Vec3f *)d = *(Vec3f *)s;` (any structure of 32-bit fields) gives
  one block of up to 32 bytes: the `ldl`/`ldr` pairs, an `lw` for the last 4 bytes, then the stores in the same order.
  From 68 bytes it is a loop of 32-byte blocks, once with `ldl`/`sdl` and once with `ld`/`sd`, chosen by `(src | dst) & 7`.
  Drafts show it as `M2C_COPY<bytes>(dst, src)`.
- **`rsqrt.s $fd, $fs, $ft`** is `a / sqrtf(b)` with `-ffast-math`. `sqrtf` must be declared `extern "C"` (a C++ declaration is a call).
- **An 8-byte structure copied through memory instead of a register is a class with a copy constructor.** `C(const C &o) { *this = o; }`
  makes GCC return it through a hidden pointer (`$a0`, with `this` in `$a1`, and the pointer returned in `$v0`) and pass it by the
  address of a copy on the stack. The physics time (`PhysTime1DD7C8`) is one: `0x001DBC20`, `0x001F39A0`, `0x001DD8E8`.
- **`a >? 0.0f` gives `max.s $f1, $f1, $f2`** with the first operand as destination (`AI_Boss::TakeDamage`).

## Patterns from the `regs` drafts (2026-12-20)

- **A member array gives `base + index`; a byte offset gives `index + base`.** When the game adds the scaled index to the base
  (`addu $v0, $v0(base), $v1(index)`, the sum in the base's register), declare the array as a member and index it:
  `arg0->mSlots14[i]` (`0x0020F068`) or `(*(Tbl **)(p + 0x40))->mObjs70[i]` (`0x001EF680`). `*(T *)((char *)p + 0x14 + i * 4)`,
  a local for the table and `((T **)(p + 0x14))[i]` all give the index first. Read the member again each time (`if (a[i] == 0)
  { a[i] = ...; f(a[i]); } return a[i];`): a local pointer to the slot gives other registers.
- **A local pointer to the element gives the same order for a structure copy.** `T *e = &base[idx]; *e = *src;` matches
  `0x0010C0B8`, where `base[idx] = *src` swaps `$v0`/`$v1`.
- **Frame bigger than the code needs: an unused local array, not an `asm`.** `f32 unused[4];` gives the 16 bytes of locals the
  game reserves in `UnkObj1EB958::Sum1EB958` (`0x001EB958`); an `asm("" : "=m"(sp))` that uses the array also gives the frame but
  moves a load out of the delay slot of the first call.
- **An inline member with an uncalled out-of-line copy (`0x00114C88`).** `FEMovSub198::Destroy114C88` is expanded in
  `~FEMovScreen` and also stands alone at `0x00114C88`, with no caller and no pointer to it in the data. Compiled out of line it
  matches at once; the class went to its own header with `#pragma interface` (`FEMovSub198.h`) and `FEScreens.cpp` starts with
  `#pragma implementation "FEMovSub198.h"`, as for `GameCtx`.
- **A wrapper that sets only `$a3` forwards three arguments.** `0x00240270` is `daddu $a3, $sp, $zero; jal`: it passes its own
  three arguments through and the address of a local as the fourth, so the callee (`func_0023FCA0`) takes four parameters. Check
  the callee's draft for the parameter count before declaring it `()`.

## Patterns from the near-match parked functions (2026-12-20)

- **The callee's signature decides the caller's code.** Three parked functions matched by fixing the declaration of what they
  call, not their body:
  - *Parameter order.* `CalcHoldBonus125718` matched as `(int, f32)`, but its callers load the float first; declared
    `(f32 time, int points)` (the callee's code is the same, `$a0` and `$f12` either way) `UpdateBestHold185FD8` matches and
    `func_00186178` still does.
  - *A float argument that is a constant.* `0x00135AE8` keeps the `0.0f` of a compare in `$f12` because the call after it
    passes `0.0f` (`SplitWholeAndFraction1BDE60(o, 0.0f)`); declaring the callee `(int)` puts the zero in `$f1`.
  - *A missing pointer argument.* `func_00187160` reads `$a0` fields; declared `()`, its callers move `this` to `$s1` after the
    first save, declared `(void *)` and called with the object they match (`0x001875A0`, `0x00187650`).
  Before trying variants on a prologue or argument-register difference, check the callee's draft (`inspect_tu.py --func` shows
  the `$a0` fields and floats it reads).
- **`return f(new-object, ...)` for a factory.** A function that only allocates and constructs saves `$ra` before the last
  argument copy when it returns the constructor's result (`void *f(...) { return ctor(__builtin_new(N), ...); }`); as `void`
  the copy comes first (`0x001DC2D8`, `0x001DC7A0`, like `0x001DC1E0`..`0x001DC718`).
- **The function's own result.** `ScratchpadArenaAlloc1BF688` was parked as `void` with the sum in the wrong register: it returns
  the old cursor, which keeps `$v0` busy. An unexplained `$v0`/`$v1` swap at the end of a function can be a missing return value.
- **Indexing forms.** `t[i]` with an `int i` (`NextToken20CFF0`) and `arg0->mArr[i]` read again in each statement
  (`0x0012CBD8`, `RemovePlayer12F2D8`) matched where a moving `char *p` or a `base` local did not; a pointer to the element
  (`UnkElem *e = &arr[i]`) gave `base + offset` in `Destroy1FDE50`. Try both directions before parking.
- **Store order inside one branch.** The constructor of `SoundEffect` matched with the zero stores in source order x, y, z through
  a `dst` pointer, after the parked x, z, y; generate the six orders with a small loop and `diff_func.py --bodies`.
- **`do { } while (0)` around a whole body of stores** changes the first registers (`MatrixFromRows1A5258`).
- **Parked as `do { } while (0)` but now plain.** `0x00228B58` matched without the wrapper it had been parked with: retry the
  plain body of an old parked function, since the compiler or the headers may have changed since.

## Signatures read from the game's code (`callee_sigs.py`, 2026-12-20)

`tools/py tools/analysis/callee_sigs.py` compares every parked function and each call in it with the argument registers the
code reads in the game. These were its findings that held:

- **A parameter passed on.** When the game does not set `$aN` before a call and the callee reads it, the caller has that
  parameter and hands it over unchanged: `func_0014F298(mgr, src, def)` passes `def` to `func_001520D8`,
  `ParseSound143AB8(parser, sound, name)` reads `"name"` into the caller's buffer, `func_001E2760(arg0, arg1)` and
  `func_001E1B98(arg0, arg1)` pass `arg1` on, `DrawQuad19B0A8(idx, texture)` binds the caller's texture (it had been written
  with an asm-label one-argument `glBindTexture`), `LoadSpadFile1BAF30(path)` and `func_001BE758(path)` give the path to the file
  opener `FileOpen1BFF40`. The analysis follows the calls (two levels), so a register only passed through still counts.
- **An unused first parameter.** A body that reads `$a1` and never `$a0` has an unused first argument: with it missing, every
  argument is one register off (`func_0015F078`, `func_00237D08`, whose parameters were already named `arg1..`).
- **`$a0` copied to `$v0` at entry, then a call with `$a0` untouched.** The callee takes the object: `WakeAnchorUnit21A910` was
  declared `()` (with an `extern "C" __Fv` definition that took a pointer); passed the object, `SetScaledACAndWake21C148` and
  `SetScaledD0AndWake21C3E0` match and so do its other callers.
- **Float parameters first.** `DrawNumber138458(f32, f32, f32, f32, int, int)`: with the ints first, the caller evaluated the
  arguments in the other order (`func_00187A28`).

Not from signatures, found on the way:

- **`x != 0 && x < 5` on an unsigned field** becomes `x - 1 < 4`; nested `if (x != 0) { if (x < 5) ... }` keeps two tests
  (`func_00187A28`).
- **A whole-struct copy** `*dst = *src` of four `u128` rows schedules the four `lq` before the `sq`; four row copies through
  locals interleave them (`func_00209130`).
- **A 2-bit field read as `((*(u64 *)(p + 0x50) >> 40) & 3) == 1`** shifts then masks, as the game does; a bit-field member
  compares under a mask instead (`func_001E2760`), and a `char *g = data_...` base kept the table address in `$s0`.

In the sweep (`m2c_sweep.py`, same day): m2c names parameters after their registers but declares only those the
body reads (`f(void *arg1)` compiles with `arg1` in `$a0`), and guesses a callee's parameters from the registers the
caller set before the call (it misses an argument passed on, and counts registers set for later use). The sweep now
declares the skipped parameters and, when a callee's code reads other arguments, reruns m2c with the callee's exact
prototype as `--context` and keeps the better draft. Against the sweep before: 63 drafts better, none worse, 7 new raw
matches (`strcmp`/`strcpy` had been guessed with one argument). Found this way: `0x00228F88`, `0x001B7DB0`,
`PushViewMatrices198BE8`, `DrawTexturedQuad13F720`, `DrawBlendedSquareAndModel105F18` (it takes the object its one-call wrapper `Action105F18` passes on; that
wrapper is a callback in `AI_Pedestrian::VirtSlot4`), and `func_002222A8`, whose stores match when written in ascending
offset order (the scheduler then emits them in the game's order; `do { } while (0)` barriers made it worse).

False positives: a register read before it is written inside the callee, such as a fresh local filled byte by byte
(`ByteSwap32_209FD8` reads `$t0`), looks like an argument; the scan is linear, so a read on a path the branches skip counts too.

## Inline VU0 code (2026-12-22)

- The vector code of the physics is `include/common/vu0.h`: one `asm volatile` per operation, with fixed `$vf` registers and only
  pointers and floats as operands. An address like `arg0 + 0xB0` is computed before the block (`addiu`), never written as the
  offset of the `lqc2`.
- `VuSetZero(d)` is a lone `sqc2 $vf0`: it writes 0, 0, 0, 1.
- An empty loop that counts 2 or 1 down to -1 (`addiu $v1, $zero, 0x2`, `addiu $v1, $v1, -0x1`, `bne`) before a matrix on the stack is used
  is the constructor of its array of rows: declare a `VuMat`. The loop stands where the variable is declared, so the
  statements before it in the assembly go before the declaration. A lone vector is a `VuVec` and leaves no trace.
- `lq`/`sq` copies next to VU0 code are plain 128-bit copies, another type than the `lqc2` one. Write them first as a
  copy of `struct { f32 x, y, z, w; } __attribute__((aligned(16)))`: GCC then keeps the loads after it in place (`0x00117B30`,
  `0x00221970`, `0x00228BC8`). With `int __attribute__((mode(TI)))` it moves them before the `sq`; some functions need that form.
- For `v += p` on three floats, compute the three sums first and store them after (`f32 x = v.x + p[0]; ... v.x = x;`): it matched
  `0x001D37C8`, where `+=` field by field did not.
- Which of the two forms a sum or product of three floats needs depends on where the result goes. Into a local vector, write the
  fields one by one (`v.x = a[0] * k[0]; ...`, `0x001D9500`); into memory behind a pointer, use three temporaries first (`0x001D8690`,
  `0x001F02D8`). When the game loads the middle component first, only `y` has its operand in a local (`0x001D3DF0`, `0x001E2468`).
- Name the address the game computes at the top (`char *rot = arg0 + 0xA0;`, `0x00224C00`), and pass an address that is computed again to
  a `Vu*` function through a local pointer while the fields are used on the variable (`VuVec *out = &a;`, `0x001D88F0`).
- A row loop is `VuVec m[3]; for (int i = 0; i < 3; i++) VuRowsMulVec(arg1, &m[i], &m[i]);` and three `VuCopy` (`0x002067A0`).
- A cache refresh that loads the object field before the cached value is `if (*env > **cache) f(*cache, *cache);` with the cache read
  again each time instead of a local (`0x001D41A8`, `0x0021A460`, `0x00224C00`).
- The same code twice with other registers is often one inline function called twice (`0x001E3AE0`, `0x001EEF10` / `0x001ED228`).
- `(int)(*(u64 *)p >> 2) & 3` is the `ld`, `dsll 30`, `dsra32 0`, `andi 3` test of a flag.
- A float copied to another local before the test (`f32 dt = t; if (dt != 0.0f)`) gives `mov.s` after the `c.eq.s` and a branch that is not
  likely (`0x001D8D40`).
- Two loads of a product in the wrong order: put the one the game loads first in a local and write the other first in the product
  (`f32 mass = *(f32 *)(arg1 + 0x4C); ... f[0] * mass`, `0x001FB6C0`).
- A vector member set to (1, 0, 0) through a local pointer wants the three stores as floats in x, y, z order, with the neighbouring
  words zeroed before them in address order (`0x001D9788`); its caller-side copy `0x001D9A48` matched with the same body.
- Zeroing three words as `x`, `z`, `y` in three statements matched where every chained assignment failed (`0x002271F0`).
- `&base->k[i]` on a struct member array adds base first (`addu $v0, $a0, $v0`); on a plain pointer the index comes first
  (`0x001EECA8`, `0x00209E08`).
- Vectors that only a test uses are locals of its inline function, not of the caller: the game then computes their addresses late, at the
  `VuCross`, instead of before the loop (`0x001D3590`). A vector whose stack slot two such helpers share is passed in by the caller.
- **Lists read through inline methods.** `lhu` of a count through one register and the elements through a copy of it (`addiu $v1, $s1, 0xC0`,
  `lhu $v0, 2($v1)` ... `daddu $s2, $v1, $zero`) is a member list used through small methods, `((List *)(arg0 + 0xC0))->len()` and
  `->at(i)`, each time from the owner and without a local pointer to the list. First seen in `0x0021B728` and `0x001D3590`, it is systematic in the
  physics: 34 parked functions matched with it or with the forms below. `try_lists.py` makes the rewrite. What goes with it:
  - The owner may be one local `char *sub` while the list is still reached as `((List *)(sub + 0x28))->len()` (`0x00211800`, `0x001E2668`).
  - The code that frees the buffer is an inline `release(void **inlineBuf)` of the list, called once per destructor level, so it can appear twice
    in a row (`0x001F84D8`, `0x001F7BB0`). An append is an inline `add(x)` of the list (`0x001F7B18`).
  - Call the elements through a class with the right number of virtual functions, not through the vtable by hand: `lh 0x8` is the first one, `0x10`,
    `0x18` and `0x20` the next three. The element left in `$a2` is a temporary, not an argument (`0x00204670`, `0x001D68C8`).
  - Removal is inline too, in layers: `removeAll()` calls `removeAt(i)`, which shifts the tail down. Each layer copies `this`, so the game shows a
    chain of copies (`$v1`, `$a2`, `$t0`): write one method per copy (`0x001F1E40`). `v->removeAt(v->find(x))` in `0x0020F308`.
  - `elems[len] = x; len++;` as two statements reloads the count; `elems[len++] = x` does not. The game has the first form.
  - Methods of a struct declared inside a function get their own symbols and `verify.py` rejects them: declare the struct at file level.
- A 2-bit field tested as `dsll 32-k`, `dsra32 0`, `andi 3` is `(int)(x >> k) & 3` on the `u64`, not a bit-field member (`0x001F7B18`, `0x001F6BE0`). With two of them, each
  goes to its own `int` local, mask included, before `if ((a | c) == 0)` (`0x001E4770`).
- `if (!(flags & 1)) continue;` gives `xori` + `bnel` (`0x001DCC40`).
- The same lookup, with its temporary key, done before a loop and inside it: one inline function gave 73 to 75 of 79 instructions, and the body written
  out twice in its own block matched, two fields set through `tmp.mSub04` and the third through a pointer to it (`0x001F5378`, `0x001F55F8`,
  `0x001F5738`).
- Only the frame is 0x10 larger and every stack offset moves with it: an unused `int unused[2];` (`0x001F6BE0`).
- An address that goes into an output argument is computed before the operation that comes first: declare the pointer before it
  (`VuVec *at0 = &mAt[0];` above the `VuDotRowsAdd`, `0x00212C00`). There, reading the arguments instead of the members just written
  from them also freed the right registers.
- Two tests that jump to common code after them, with an early return in between and a `nop` before that code: `do { if (a) break; if (b)
  break; ... return 2; } while (0);` (`0x001D7D10`). `goto` leaves out the `nop`, and `if (!(a || b))` inverts the comparisons.
- Two dot products that the game interleaves need both in locals before the first `VuScale` (`0x001DF2D0`).
- When a sum of squares is computed before two dot products and used after them, give it a local first (`f32 len = ...;`,
  `0x002134C8`). In that function the loop limit 0.0 and the constant 1.0 also needed locals on both sides of `int i = 2;`.
- An allocation that calls out in the fall-through and takes the fast path with `bnel`: test the failure first
  (`if (next >= end) return f(); cur = next;`, `0x001D7520`).
- A table struct copied to the stack (`Order206328 order = data_002ACAA8;`) with the indices `j = arg2 + 1, k = arg2 + 2` declared after
  the copy; matrix elements through `set(i, j, v)` and `setColumn(j, v)` methods (`0x00206110`, `0x00205EB0`, `0x00206328`).
- A value set in both branches of an `if` instead of before it (`0x002064C0`); a loop pointer advanced in the `for` increment
  (`i--, tri += 0x10`, `0x00212640`).
- `arg0 + 0x10` written out at each use where a local costs a saved register (`0x001FD848`), or a local assigned just before the group that
  uses it (`0x00219198`).
- `x *= x; y *= y; z *= z;` on the temporaries keeps each square in the register of its difference.
- Constants and pointers the game sets up before a loop, where GCC leaves ours inside it, are locals declared before the loop
  (`f32 zero = 0.0f; f32 scale = 0.05f; int most = 20;`, `0x001E3050`; also `0x001EE408`).
- A copy that comes after a load it does not depend on (`lwc1`, `lw`, `mov.s`): declare the copy after the statement of that load
  (`f32 speed = ...; char *a = ...; f32 none = speed;`, `0x001E3050`).
- `addiu $rN, base, off` for one array of an object and offsets 0 and -0x20 from it for two: name the second array once
  (`f32 *inert = (f32 *)(core + 0x40);`) and index the first through it, `inert[i - 8]` (`0x00221618`).
- `c.lt.s` with `bc1tl` over the whole body is `if (a < b) continue;`; `if (a >= b) { ... }` gives `c.le.s` (`0x00221618`).
- A vector pointer that only the accumulating `Vu*` calls and a later loop use, while the other calls take `&sum`, is a local of its own
  (`VuVec *acc = &sum;`, `0x001EF7C8`). There `sqrtf` had to be the builtin: an inline `asm` one is scheduled differently.
- An accessor called twice on the same object is one inline method with the refresh inside (`Cache21F680(hull)`, `0x0021F680`).
- A virtual call through a table of `{delta, pad, fn}` whose object stays in `$a1` takes only `this`: a second argument adds a move
  (`0x001DDE90`).
- Loops over a parent chain read the first link in the `for` header and the next one in its increment (`0x001D8058`); reading the
  field in a `while` condition did not match.
- `int one = 1;` before a call and `if (made == one)` after it for a constant loaded before the call (`0x001C98C8`).
- Constructors that store vtables by hand: the base struct's constructor stores the base table, then the member list's, then a middle
  struct stores the derived table, then the class with the member arrays, whose empty loop comes last (`0x002179C0`, `0x002176A8`).
  In such a class two members' pointers are read into locals before the first call (`0x00217C00`).
- A small time struct passed by value to an inline function gives its copy on the stack (`0x001D71F8`); a 64-byte copy is the
  assignment of a struct of four aligned vectors (`0x001D8058`).
- A narrow bit test before arithmetic (`andi 0xFF`, `andi 3`, `addiu -1`, `subu`) is a `u8` local, then an `int` with the `- 1`, then the
  subtraction (`0x001ECCB8`).
- When the game's loads wait for the stores to a local vector, fill the vector through inline methods that take pointers (`at.Set(p)`,
  `d.Sub(&at, q)` with three temporaries inside); the same statements written out never matched (`0x001D2DD8`, `0x00221C30`).
- Loops that walk edges are `while (1) { ...; if (e == stop) break; e = next; }`; `for (;;)` and `do/while` did not match (`0x00215BF0`).
- Pass the arrays and `i` to an inline helper and index inside it; `&a[i]` as the argument gives another pointer order (`0x001E3340`).
- Take the addresses of all the points before the first subtraction (`0x00216568`). `f32 *to = at(i); VuCopy(to, at(row[i]));` fixes the
  order of two pointer steps, and grouped `lq`/`sq` of a matrix are one struct assignment (`0x00205870`).
- An extra `daddu` copy of an address is a second pointer to it: `char *m = world;` (`0x001FA958`), `void *to = inert;` before an `if`
  (`0x001F2820`).
- Two saved registers swapped: `f32 most = a; most += b;` instead of `a + b` (`0x001CBED0`), a pointer declared before the inner loop
  (`char **near = &edge[i];`, `0x00215F98`), or a variable shared by two blocks and declared outside them (`0x00212FB0`).
- `movz` with a constant 1 kept in a register is an inline `if (flag) return 1; return 0;` (`0x001FC9F8`).
- `bc1tl` over a `return`: `if (x > eps) goto far; return 2; far:` (`0x00215F98`). `if (s >= 0.0f) { ...; continue; } return f();` gives
  `c.le.s`, and `!(s >= 0.0f)` inverts it (`0x00214958`).
- `(int)(flags >> 40) & 3` avoids the sign extension that reading a 64-bit bitfield adds (`0x00215F98`).
- A virtual method whose result nobody uses may still return `int`: it changes the registers of the call (`0x00221C30`).
- 8-byte times copied into locals of the inline helper (pointer arguments) keep their stack slot from being reused (`0x001F4B80`).
- Locals that nothing uses still take room: a frame bigger than the variables explain needs them (`0x001ED000`, `0x0021BAF0`).
- **Only the numbers of the spill slots differ:** their order comes from a hash table whose size depends on how many internal
  instructions the function has, so rewriting the variables involved does nothing. `body_variants.py --pad 40` measures how many are
  missing (`0x001CB910` needed 11 to 14). A sum in steps adds two where the one-line form adds none (`most = a; most += b;`,
  `angle = speed; angle *= since;`), a dot product in three steps adds six; most helpers and extra locals add nothing.
- A table passed as a parameter of the inline helper (`NextAround(e, table)`) makes GCC build its whole address in the loop (`lui` and `addiu`
  into one register) instead of keeping the upper half (`0x001CD0A0`).
- One inline helper for "the point of a hull" used for every point address fixes the slot order and the `addu` registers (`0x001CCA40`).
- `int kind = 0x11; p->mField28 = kind;` and `int one = 1; int j = one - i;` shift the scratch registers (`0x001CD0A0`, `0x001CCA40`).
- An array of pointers filled through a moving pointer (`*p++ = &a; *p = &b;`), with a local pointer to the struct passed in the loop, was the
  last piece of `0x001CCA40`.
- A float argument that is loaded first in a call may not be the last parameter: floats and integers take their registers separately, so
  the declaration can hold it anywhere (`func_0020E7F8`: third).
- A `mtc1` of a constant hoisted out of a loop with calls, into a saved float register: the constant is a local set some statements before its use
  (`f32 none = 0.0f;`, `f32 wait = 10.0f;` before the call). Written in place, it stays in the loop (`0x00223DC8`).
- A pointer copied at the entry of an inner loop (`daddu $s1, $v0, $zero`) that no local pointer reproduces: the loop reaches the same address from
  another base (`q + 0x20` where the code before it has `obj + 0x64`) and the compiler finds out late that they are equal (`0x00223DC8`).
- A store right after an `if`/`else` that comes before the next load, not after it: it is written in both branches and GCC joins the
  two copies (`0x00223DC8`).
- A function that returns its first argument and whose epilogue moves `$s1` to `$v0` after the last stores is a constructor: written as
  `Pool142260::Pool142260()` the return value no longer takes `$v0` early (`0x00142260`).
- A list walk that keeps the node and the next one in two registers: `while (next != 0) { ...; n = next; next = next->mNext00; }`, with the
  body written out and not in an inline method (`0x00182CF0`).
- A `while` that jumps to its test at the bottom, where GCC would copy the test above the loop: use the `void *` arguments directly with casts
  instead of typed local copies (`0x001B8A38`).
- A stack frame 32 bytes too big for the local that is used: the local is the whole struct and only its first field is set (`0x001B8A38`).
- `bnel` with the "is set" branch last: write the test as `== 0` with the default case first (`0x0010EF48`).
- `min.s`/`max.s` of a value read through a pointer: `a <? b`, `a >? b` with inline getters (`0x0018BE68`).
- A callback whose float argument is loaded before the integers: the float is the first parameter of its type (`0x001AF3F8`).
- A `nop` at the end of a block, or a store that must wait, near the last statements: `do { } while (0)` around the last store or call
  (`0x001B4390`, `0x00136A68`).

## Patterns that the C++ permuter found (2026-12-22)

- A backward loop over a vector member that takes the address again inside the loop: `for (int i = v->mCount - 1; i >= 0; i--) {
  Vec *w = &arg0->mVec; w->mData[i]...` (`0x001E20B8`, `0x001E19D8`). The same with one `int` that holds first the count and then the
  address: `0x001E2060`.
- `do { } while (0)` around one read-modify-write of a flag word keeps its load after the stores before it (`0x0017E0F8`).
- The value read last can need its own local while the others stay in the expression (`0x002289A8`: `f32 by = b->y;`).
- A return value kept in a boolean before the test (`int failed = entry == 0; if (!failed)`) keeps the test after a call that
  GCC would otherwise join with an earlier one (`0x001986D8`).

## Patterns from the scooter code (2026-12-22)

- **Read the field again in every use; no local.** `AddTrickToCombo174198` went from 75 differing words to 0 by writing `arg1->mField18` in the shift, the two
  compares and the store. GCC joins the reads itself and leaves the copy the game has (`lw $v0` / `daddu $a2, $v0`), which a local never gives.
  The same for the state in `func_001756B8`: `mState208->mState00 == 5 || mState208->mState00 == 7 || ...`. Symptom: a `daddu` that copies a value just loaded.
- **The same store in the delay slot of several `bnel`/`beql` is one store in the source**, at the join: the branches steal it from their target.
- **An inline search returns `int`, not `s8`,** even when it reads `s8` elements (`FindEnteredTrick`): with `s8` each result has an extra copy.
- **No `sll`/`sra` 24 before a call means that the callee takes `int`** (`SetTrickKindFlags1733A0`).
- **A float register set before a call whose callee ignores it is still a parameter** (`func_00174348(Scooter *, f32)`): the callee matches either way,
  its callers only with it.
- **A draft can be wrong and not only different.** The parked `UpdateDrawnUpAndMatrix174630` leaned the scooter in state 5; the game does it in 7 and 5
  (`beq` to the start of the branch body). Check where each `beq` lands before trying register variants.
- **A small function that is also expanded elsewhere is the copy of an inline method.** `0x0017F510` (22 instructions) is the start of `0x00175AD0`; the
  small one is the cheap place to find the source form.
- **A store that is overwritten at once (`swc1 $f2`, `neg.s $f2`, `swc1 $f2` to the same address) comes from two inline calls** on the local,
  `CopyVec(&v, up); NegateVec(&v);`. The same statements written in the body lose the first store (`0x0017F510`).
- **All the components computed and only then stored: the inline is `SetVec(d, x, y, z)`,** with the expressions as arguments (`SetVecSub`,
  `SetVecCross`). `d->x = ...; d->y = ...;` stores each one as it is ready. With it `0x00175358` went from 107 differing lines to 30.
- **A row of `addiu $v0, base, off` / `sw $v0, slot($sp)` before a loop does not need pointer locals.** GCC keeps the addresses itself. In `0x00176768`
  locals gave 95 differing lines; the plain expressions, with the loops in an inline (`StopTrail`), led to the match.
- **Remove the weights when the structure is right.** While `0x00176768` had the wrong structure, nested `do { } while (0)` around the uses of an argument
  improved the score; the final body needs one, around the easing. If a body needs several, look for a missing inline first.
- **A field that is stored and read again right after a join was stored once in each branch,** and the compiler merged the two stores: with one store
  after the `if` GCC uses the value it already has (`0x00174888`).
- **Two flag changes in one store (`ori 1`, then `and -3` shared with another branch)** can need two wrapped statements,
  `do { f |= 1; } while (0); do { f &= ~2; } while (0);`, in an inline, although the same code out of line (`0x0017E0F8`) matches with a single one.
- **A field loaded in the delay slot of an early return, before the code that needs it, is a local read before the test**
  (`int cur = s->mField210; if (!(s->mFlags18 & 0x40)) return;` in `0x00175DF0`), and an inline that uses it takes the value as a parameter. With the
  inline reading the field itself the local is dead and GCC loads it later (15 differing lines, 2 with the parameter).
- **An address computed after a store is a pointer declared after it.** `Vec3f *pos = &s->mPos78;` below the flag update closed the last 2 lines of
  `0x00175DF0`; at the top of the block the `addiu` comes out before the load of the flags.
- **The components of a vector passed as `-*(f32 *)(s + 0xD4)`... lose the pointer the game keeps** (`addiu $s6, $s2, 0xD4`, `0x4($s6)`): write an inline that
  takes the vector (`SetVecNeg(&dir, v)`). In `0x00176AA8` this one line also fixed the spill of `$a0`: 84 differing lines to 12.
- **`x = (a - b) + x`, not `x += a - b`,** when the game adds the old value last (`add.s $f0, $f0, $f2`, `0x00176AA8`).
- **`addu` with the index first (`addu $v0, $v0, $v1`) in `keys[i * stride]`:** a function that returns the address of the row (`PathRow`), dereferenced by the caller.
- **Flags changed with a mask: `int`, not `u32`.** On a `u32` field `& ~2` loads `0xFFFFFFFD` with `lui`/`ori` instead of `addiu -3`.
- **The declared return type of a callee changes the order of the argument moves, even if the result is not used.** `0x00175AD0` stayed at 2 of 200 after
  500 forms of the call; declaring `CastScooterRay1734C0` as `int` instead of `void` (another caller tests its result) matched it. When only two argument moves
  are swapped, look for a caller that uses `$v0`, or run `try_returns.py`.
- **A local vector written through a pointer in `$v0` and read again from memory** (`swc1 $f2, 0x10($sp)`, `swc1 $f0, 0x4($v0)`, then `lwc1` of the same places):
  the address went through an inline that returns it (`Vec3f *d = IdP(&v); CopyVec(d, up); NegateVec(d);`, `0x00178D10`). With `&v` GCC reuses the values. The same
  inline on a member (`IdP(up)->y`) keeps `addiu $v0, $s1, 0xD4` / `0x4($v0)` instead of folding the offset.
- **Everything right but the stack slots of the spilled addresses, in two groups that trade places: the number of RTL instructions is off by a few.** The GCSE
  pass numbers those addresses in the order of a hash table whose size depends on the instruction count of the function. To measure it, add N lines of
  `__asm__ volatile("");` at the end of the body and try N = 0..40 with `diff_func.py --bodies`; if some N matches, take them out and look for an expression of the
  same meaning with more or fewer steps. In `0x001785D0` it was `SetVecSub(&acc, a, b); SetVecTimes(&acc, &acc, 10.0f);` instead of one inline that does both.
  The probe never stays in the source.
- **A limit where the value is loaded before the limit** (`lwc1 $f0, 0x4($a0)`, `lw $v0, 0x1C0`, `lwc1 $f1, 0xF4($v0)`): the load of the value in its own
  `do { } while (0)` and the result in another local (`if (v < -max) r = -max; else if (v > max) r = max; else r = v;`). Changing `v` itself leaves a copy (`0x0017A0A0`).
- **`-x` computed after a store that comes before it in the source:** the store goes in `do { } while (0)`, or the scheduler moves the `neg.s` up (`0x0017A0A0`).
- **A comparison that loads the left value first and then computes a long right side:** put the left value in a local on the line before
  (`speed = s->mSpeed; if (speed > top * 0.9f)`, `0x00179320`). The same with a constant loaded before the field: `f32 min = 5.0f;`.
- **A factor that is 1 or a field, and the value it divides loaded again after it:** an inline function with two `return` (`if (t > 0) return f; return 1.0f;`).
  With a local that starts at 1 GCC keeps the value in its register (`BalanceFactor`, `0x0017BC88`; `0x0017A0A0` matches with both).
- **`addiu $v0, $s5, 0x84` and then `daddu $s0, $v0, $zero`** (a pointer computed once and kept in a second register for later blocks): a local for the pointer in
  the first uses and the whole expression again in a later one, there through an inline that takes the pointer (`AbsY((Vec3f *)(...))`); with the local
  everywhere there is no copy (`0x00177BB8`). In `0x00174C88` the expression is repeated everywhere.
- **`v < f(s) ? v : f(s)` where `f` is an inline with branches:** the ternary inverts the compare; `if (v < f(s)) a = v; else a = f(s);` keeps `c.lt.s` (`0x00174C88`).
- **A product in both arms of an `if`** (`mul.s` before the join and again after it): write the whole product in each arm, `x = turn * (a * v)` (`0x00174C88`).
- **`sw $v0, 0x220` before `sw $v0, 0x218` for the same constant:** a chain, `s->m218 = s->m220 = -1` (`0x00177BB8`).
- **`andi 0x1FF`, `dsll32`, `dsra32` on a doubleword (or `lwu` of its upper half) before a call:** the value is a `u64` bit field passed as `int`; declare the
  register as a struct of bit fields (`GsFrame`, `GsDisplay` in `Block_00198000.cpp`). Masks and shifts by hand give another address form (`glClear`, `0x0019C678`).
- **`addiu $t9, $a1, 0x10` and `ld 8($t9)`** (the second field of a row through a pointer to the row): `(table + 1)->mHigh`; `table[1].mHigh` folds to one offset
  (`0x0019C2E8`).
- **A global doubleword loaded before the constant it is combined with** (`ld`, then `ori`/`dsll` of the mask): through a local pointer, `p->mBit32 = 1` (`0x0019DC20`).
- **Both arms of an `if` end in different stores and the join goes on without reading the pointer again:** more words than the different one were written in each arm
  and GCC merged the equal tail (`0x0019F738`: the color and the word after it).
- **Loop that waits for a hardware bit with one copy of the test:** `do { } while (REG & BIT);`, not `while` (`0x0019C7B0`).
- **`lwc1 $f0` then `mov.s $f4, $f0` some instructions later** (a value read early and copied into a variable that later branches change): two locals, the read
  before the stores and the copy after them: `f32 none = v.x; CopyVec(...); f32 lean = none;` (`0x0017C960`).
- **`$f20` holds a constant across two `new` calls:** a local set before both (`f32 life = 30.0f;`); as a literal argument it is loaded twice (`0x0017C960`).
- **`mul.s fd, t, b` against `mul.s fd, b, t` in `a - b * t`** also changes the registers of the whole block before it: try `t * b` in the inline
  (`SetVecSubTimesOf`) as well as `b * t` (`SetVecSubScaled`) (`0x0017C960`).
- **`c.lt.s`, `bc1t` around a clamp to `-max`** (not `c.le.s`, `bc1f`): `r = -max; if (v < -max) ; else { ... }`; `>=` turns the compare around (`0x0017BC88`).
- **A maximum whose left side is computed twice** (a speed limit with its factors): `a() > fabsf(v) ? a() : fabsf(v)`, as a macro does; a local for `fabsf(v)` moves the `abs.s` up (`0x0017A910`).
- **The first load of a loop (`lw $v0, 0($s0)`) after the saved addresses, not before:** a separate iterator, `for (int *it = list; *it != 0; it++)`, when
  `list` was set in both branches of an `if` (`0x001785D0`).
- **`lq` and `sq` next to each other for a row of a matrix:** a struct copy of a type of four floats aligned to 16 (`Quad19D588`), not a `mode(TI)` value (`0x0019D588`).
- **A field of a global read through its own `lui`** while the other fields share one: declare the field as a separate symbol (`data_002B362C`); the shared `lui` moves
  out of the loop otherwise.
- **Order of the operands of `or` with an offset:** the type of the local (`int offset` cast to `u32` in the expression, not a `u32` local) decides it (`0x0019D588`).
- **The order of `+=` on neighboring fields** is the order of the source: when only which register holds each one differs, permute the lines (`0x001A0098`).
- **`lwc1 0($a1)`, `addiu $a1, $a1, 4` between the components of a color or vector:** `*params++`, not `params[i]` (`0x001A4B68`).
- **`dsll` in a word built from bytes:** the parts are cast to 64 bits before the shift; with `int` parts it is `sll` (`0x001A4B68`).
- **The type of an address passed to two inline functions** (`int`, `s64`) changes the registers of the whole block, not only the conversions: cross the type of
  the local with the one of each parameter (`file_variants.py`; `0x0019E558` went from 59 lines to 21, with two instructions too many).
- **`beq K1`, `slti < K1+1`, `bnez default` in a switch with two visible cases:** there is a third, lower case that shares the body of `default`; write its label
  too (`case 0:` before `default:` in `0x001A3410`). Its value may come from a caller (`0x30818000` in `0x001A0DD0`).
- **Constants of a loop: hoisted in one arm of an `if` and built in place in the other.** Those hoisted went through the parameter of an inline function
  (`Pair(0x17000000, 0x6C048000)`), which gives them a longer life; a literal stays in the loop. In `glEnd` this took the diff from 231 lines to 155, and the types of
  the parameters (64 bits) to 71.
- **`mfc1` without a conversion before 64-bit shifts:** the bits of a float read through a union in a register; no inline assembly is needed.
- **`*p++ = x` in every arm, against `*p = x` and one `p++` after the `if`:** only the registers of the other locals change (`0x001A0DD0`).
- **A function that is also expanded inside another:** keep both copies, the inline one and the plain one. The plain one as a call to the inline does not always
  match (`0x001A0908`).
- **The number of the argument registers read says which `gl*` function it is:** `glCopyTexSubImage2D` takes width and height from `$t2` and `$t3`, `glCopyTexImage2D`
  would take them from `$t1` and `$t2`.
- **`base + (i << 6) + big offset`, with `i` loaded first, for an element of an array far inside a structure:** `(base + (i << 6))` cast to the structure and then
  element 0 (`glTexGenfv`); `CHAIN->arr[i]` adds the offset to the base first.
- **Old parked functions with a `do { } while (0)` around one statement:** drop it and compile again with the current types before anything else. `glBindTexture`
  went from 59 instructions to a match, and `glFrustum` from 52 with one group per row of the matrix.
- **`swc1` of one zero register against `sw $zero`:** the zero is a variable (`f32 zero = 0.0f`) when the stores mix with other floats (`0x001A1210`).

## Patterns from the pass over the parked functions (2026-12-23)

53 old parked functions matched in one pass. Their notes spoke of registers and scheduling; the cause was nearly always the shape of the source.

- **A plain `for (i...) arr[i]`** instead of the pointers and offsets of a draft: GCC does the strength reduction itself (`0x001B6D30`, `0x001B6830`, `0x0013C000`). The
  opposite sign is `lw` of the end test on every turn.
- **Loop that reads and writes the same two fields of memory:** write it on the fields, without locals (`while (p[1] > 1.0f) { p[0] += 1.0f; p[1] -= 1.0f; }`).
- **`daddu` copies of one address before each store** (`addu $v0`, `daddu $v1, $v0, $zero`): `array[index].field` written out in every statement, on a structure
  that has the array as a member, not one pointer to the element (`0x001917C8`, `0x001D53C8`).
- **Constant offset inside the `lwc1`/`sw` and the index added alone:** the same structure with an array member (`0x001CA7D8`, `0x001D5368`).
- **`x += cond ? a : -a;`** where an `if`/`else` with two `+=` gives one more branch or `nop` (`0x0017FBF8`, `0x0017FA90`).
- **Two masks applied one after the other** (`lui`/`ori`/`and` twice) that GCC joins in one: the first statement alone in `do { } while (0)` (`0x0017FA90`), or, on a doubleword, two `&=` on
  the field (`0x001CB4E0`).
- **Else branch of a list removal with `$v0` and `$v1` swapped:** a local for the value before the store (`next = n->mNext; parent->mHead = next;`, `0x001CA8C8`).
- **`mtc1` and `swc1` of a word that was built with shifts:** an inline that returns the bits as a float through a union (`0x001C1450`).
- **The vector pointer computed again (`addiu $a2, $s0, 0x5C`) in each part of a function:** one inline or one local per part, not one for all (`0x001D9968`).
- **A countdown loop with an empty body** (`addiu -1`, `bne`) at the start: the constructor of a small local array; it is reproduced by `for (int i = 2; i != -1; i--) ;`
  before the first call (`0x002088C8`).
- **Table of a switch longer than its cases:** a low case with an empty body is missing (`case 0: break;`, `0x001C4130`).
- **`a - (b + K)` against `(a - K) - b`:** the cast decides, `a2 - (u32)(v1 + 0x1F)` (`0x001BAE08`).
- **An argument register that is never set before a call:** the call has fewer or more arguments than the prototype says; the value was left there by the caller.
- **Last component of a vector copied in another order than the loads:** permute the three loads and the three stores apart (`0x0014D950`, 3 of 36 match).
- **Structure that grows by 0x10 of stack for a value already in a local:** it was passed by value to an inline (`UnkTime`, `0x001CA988`).

## What the near functions were missing (2026-12-23, third round by cause)

16 parked functions that hundreds of random rewrites had not solved matched after reading their differing lines. None of them
was a register problem in the end, although several notes said so:

- **An inline helper returns the value of the test.** `if (a > m || LengthSquared(v) > m) return 1; return 0;` reuses the pointer
  to `v` and shares the `li v0,1`; the products written in the function do not (`0x00224D50`). The same with a comparison of two
  vectors by reference (`0x0018BAB8`): the helper's second argument is what keeps `x` on the object and `y`, `z` on a pointer.
  Write the helper as `static inline` at file scope: a static method of a local struct is also emitted on its own, and
  `verify.py` reports it as missing in `symbols.txt`.
- **`a = b = x`.** Two fields that get the same value next to each other in time but not in address: `obj->mField0C =
  obj->mField08 = f08;` (`0x001BF138`).
- **A swap goes pair by pair**: `k = e->mKey; e->mKey = key; key = k;` and then the next field, not all the reads first (`0x0020DF80`).
- **The pointer to the last byte**: stores at `-3($v1)..0($v1)` come from `u8 *dst = base + 3` with `dst[i * 4 - 3]` (`0x00180880`).
- **`p = &x[n]; n++; *p = v; count = n;`** when the game increments the index in its own register (`0x00237F20`).
- **The same call in both branches.** `if (bit) n += sprintf(p + n, "1"); else n += sprintf(p + n, "0");` is merged by the compiler but
  leaves one more branch than a string chosen before one call (`0x00158E30`).
- **`x -= d` on the field itself** instead of a local that is stored later; our local was even stored before it had a value (`0x001AFD38`).
- **An error path that is a copy of another `return 0`** stays apart when it is the `if (r < 0) { ...; return 0; }` in the middle (`0x00244788`).
- **`lui`/`ori` for -1** means `return 0xFFFFFFFFU` from a function that returns `u32` (`0x001A86D0`).
- **The `default` of a `switch` reads what another case reads**, before it reports the error (`0x00251338`). The old body read an address
  with no meaning: a constant or symbol that makes no sense is a wrong body, not a relocation to live with.
- **`dsll 30` and `dsra32 0`** read a 32-bit field that starts at bit 2 of a 64-bit word: `long long mKind : 32`, then `& 3` in an `int` local
  (`0x001F0720`).
- **The macros `TEXT_SET_POS` / `TEXT_SET_SCALE` end in `do { } while (0)`**; where the game mixes the stores with what follows, call `Set`
  or store the three fields without it (`0x0013ABD8`, `0x00134EB0`).
- **`int j = 11; u8 *p = ...; for (; j >= 0; j--)`**: the order of the counter and the pointer before a loop is the order of the two
  `addiu` (`0x001C1B50`). In a loop, taking the pointer to the inner vector first brought `0x00128AF8` from 16 lines to 6.

Trying orders of statements (`cpp_permute.py run --orders`) brought `0x0011D640` from 16 words to 8, and has matched nothing yet (that function matched later by writing it with structures).

## What the near functions were missing (2026-12-23, fourth round by cause)

23 more, matched the same way. Again no register problem; what the game's code showed and the source that gives it:

- **The address of a list computed again on every use** (`addiu $a0, $s0, 0x34` inside the loop): inline `Count()` / `At(i)` of the list,
  with the list written each time and no local pointer to it (`0x001E13F8`, `0x001E1EE8`, `0x001EB340`).
- **A 16-byte copy (`lq`/`sq`) that the game stores before the next load**: copy a `struct { f32 x, y, z, w; }` with 16-byte alignment, not a
  `mode(TI)` integer (`0x00222490`, `0x00222510`).
- **`mtc1` + `swc1` to store an integer**: the word is written as a float, `((f32 *)p)[i] = *(f32 *)&r` (`0x001C1510`, which was already
  matched under another name).
- **`a <? b` and clamps**: `x < 0.0f ? 0.0f : x <? 1.0f` in one expression, not `if`/`else` over a local (`0x00187DF8`).
- **The base of a table added last** (`row * 12 + col * 4`, then the address), with the additions shared by several branches: each branch
  returns `*(f32 *)((row * 12 + col * 4) + (char *)table)`; `table[row][col]` adds the base earlier (`0x00152B58`).
- **`p += i; x = *p;`** when the sum lands in the register of the pointer, `x = p[i]` when it lands in a new one (`0x001A99A8`).
- **A loop limit read from memory every time** (`i < *count`) even if the game reads it once: the copy to a register comes from GCC
  (`0x001B2A48`).
- **A callee with no argument**: `lw $a0` missing before the call, or a register the game never fills, means the prototype is wrong (`0x00239E80`).
- **A return of -1 as `lui`/`ori`** can also be a pointer: `signal_r` returns the old handler, `(void *)0xFFFFFFFF` on error.
- **The buffer of a packet reached from its text**: `char *s = text; ...; char *pkt = s - 8;` keeps both in registers (`0x00240140`).
- **`else return error;` at the end of the chain of `if`s inside**, not one test before (`0x00240668`).
- **`do { break; } while (0)` inside a `switch` leaves the `do`, not the `switch`**, and falls into the next `case`. `0x0018AEA8` and
  `0x001FD050` were parked like that, 22 and 2 words away: wrong bodies, whatever their distance said. A `return 0;` followed by more
  statements is the same kind of mistake (`0x001A99A8` had one).
- **Two `case`s with the same instructions that the game keeps apart** hold different source: GCC joins equal ones. One stores the integer
  0 and the other `0.0f`; both are `sw $zero` (`0x001FD050`).
- **One store at the end of a `switch` reached from many branches** is GCC joining `x = 6;`, `x = 5;`... written in each branch with
  `if`/`else`; a common variable or `?:` gives other code (`0x0018AEA8`).
- **Two statements on the same field** (`f &= 0xFFFFFF; f |= 0x10000000;`) order the constants differently from one expression (`0x00136628`).

## Rules for m2c's drafts (2026-12-23)

Measured with `draft_rules.py test`, on every draft each rule changes (drafts that never compiled left out):

| Rule | Closer | Match | Same | Further | Use |
|---|---:|---:|---:|---:|---|
| `typed_steps`: `p += 4;` on an `s32 *` counts bytes | 69 | 0 | 76 | 0 | on every draft (`m2c_sweep.py`) |
| `goto_loops`: `goto loop_N;` back as a loop | 285 | 3 | 44 | 60 | one more form |
| `goto_loops` + `guarded_do` + `indexes` | 356 | 3 | 106 | 105 | one more form; the best are saved in `<sweep>/forms/` |
| `empty_macro`: `do { } while (0);` at an end of a loop | 54 | 1 | 341 | 22 | one more form |
| `narrowed`: `((s64) (X << 24) >> 32)` as `(s32) (X >> 8)` | 51 | 2 | 23 | 20 | one more form |
| word tables: `*((i * 4) + &D_X)` read as a word | 5 | 0 | 4 | 5 | dropped |
| far globals in `.data`, against `$gp` | 0 | 0 | 330 | 0 | dropped: the build has no small data already |
| `guarded_do`: `if (C) { do ... while (C); }` as `while (C)` | 65 | 0 | 95 | 63 | only with `goto_loops` |
| `indexes`: a stepping pointer as an index | 47 | 0 | 15 | 124 | only with `goto_loops` |

They are m2c's C; most need C++ types before they can go into `src/`. What the functions solved with them, or by hand in the same round, had:

- **A step added in a loop was a product.** `first += step;` in the assembly is `f(i * step)` in the source (`0x00164B40`): GCC
  reduces the product itself, and the registers only come out right from the product.
- **The same end in two branches is one condition.** `if (A) n = 0; else if (B) {...} else n = 0;` was `if (A || !B) n = 0; else {...}` (`0x002106D8`).
- **An `extern int x;` read past its first word** has to be an array (`extern int x[];`): the address then stays in one register for
  each loop (`0x00252A48`, 5 instructions away with every other form).
- **`while (f() != 0)` against `while (1) { if (f() == 0) break; ... }`** put the test in different places (`0x001C4D20`, 60 words away with the first; `0x0024B4C8`).
- **Stores of one constant** come out in an order of their own: moving one at a time closes them (`0x001E5BE0`: two moves).
- **One instruction out of place looks like a function far away** word by word: `0x001771D8` was listed at 84 and is about 3 to 7 away.
- **Variants of runtime blocks tried before this date say nothing**: `file_variants.py` (and `fn_variants.py`) built the copies of
  `Block_00228F30.cpp` and later with the game's compiler and not the runtime's (`sq` for `sd` in the prologue). `cpp_permute.py` was right.
- **A range test that is not folded** (`bltz`, `slti 2`, `slti 7` one after the other) is a `switch` with every value listed, `default:`
  first (`0x0018B7E8`, `0x0018B818`, `0x0018B848`).
- **A 2-bit field of a 64-bit word that comes out with an extra `andi 0xFF`**: write the shift, `((int)(v >> 40) & 3)`, not a bitfield
  (`0x001CA7B0`). For `field ^= 1` the bitfield is right (`0x001D0A48`).
- **Floats printed with `%g`**: a `double` variable for each one before the call, when the frame has a slot more (`0x002069C0`).
- **A walk through an array by index with the sum the other way round** (`addu base, index`): take the address first, `p = &a[i]` in the body, and read `p->next` in the step (`0x0020B378`).
- **Three `lq` and three `sq`** are one assignment of a structure of three `VuVec` (`0x001D5268`).
- **`*NULL = 0`** in a draft is the library's own stop: `*(int *)0 = 0;`.

## Big functions from a draft (2026-12-23, sixth round)

Six functions of 1,000 to 2,500 B matched in two to six tries each. What the first version lacked:

- **Look for a matched sibling first.** `0x00199DB8` is `DrawParticleNode193100` with other corners; `0x0012B000` is `func_0012B9C8` with sixteen elements, and the block
  repeated in it is the body of `AddLevelTableEntry12CBD8`, written once as an inline function. It matched at the first try.
- **An address computed once, copied, and used again after calls** (`addiu $v1, $s0, 0x174` / `daddu $s1, $v1, $zero`): an inline getter called at each
  use, not a local pointer (`0x0015AE18`).
- **A vector operation that loads everything and then stores**: an inline function with a local for each component (`0x00199DB8`, `0x0015AE18`).
- **Stores of a group that do not mix with their neighbours**: a macro, `do { } while (0)`, around exactly those stores; the statement before it stays outside
  (`0x0013A118`, and `& ~4u` there for the `lui`/`ori` mask).
- **`mov.s $f12` out of place among the integer arguments** of a call is the order of the parameters: integers and floats use different registers, so a wrong
  order links and almost matches. `SoundEffect`'s constructor takes the radius before the position (`0x001399F8`).
- **A result in `$v1` where ours uses `$v0`** after a call whose value is ignored: that callee returns something (`func_00126540` is `int`, `0x001399F8`).
- **`addu index, base` in the game and `addu base, index` in ours**: the address written as a sum of integers, `(count - 1) * stride * 4 + (int)track + 0x10`.
- **A limit whose constant is loaded once, compared and copied** (`mov.s $f12, $f1` after `c.lt.s`): `f32 s; if (t < 1.0f) s = t; else s = 1.0f;`, not `?:` and not
  `s = 1.0f; if (t < s) s = t;` (`0x0015B608`, and the 20.0 limit of `0x00104F10`).
- **`addiu` of a matrix's address right before its first store**: declare the row pointer inside the `do { } while (0)` that holds the stores (`0x00105438`).
- **A load placed between `div` and `mfhi` of a `rand() % n`**: one statement each for `n = rand()`, the pointer, `n = n % 101 - 50`, the other factor and the
  product (`0x0015BC68`).
- **`& ~1` as `lw`/`sw` next to an `lbu` test of the same flag**: a signed one-bit field for the store and a byte read for the test (`0x0015F8C8`).
- **Load, change and store of each component in turn** where ours loads all three first: `volatile` on both sides was the only form found (`0x0015FC78`).
- **A frame with overlapping locals** gives their sizes: the slots of a `case` are used again by the next, the smallest free one that fits (`0x0012B000`).
- **Two masks of one word, both loaded before the first `and`**: two plain statements, `flags &= ~a; flags &= ~b;`, with no `do { } while (0)` between them (`0x001091C0`).
- **Counters of several loops in `$s0` and `$s2` by turns**: which loops share one `int i` and which declare their own decides it. Try the scopes before anything
  else (`0x00131A30`, `0x001ADEB0`).
- **`sw` / `sw` / `nop` after setting two fields** in several places of a function: a macro with `do { } while (0)`, not an inline function (`0x00131A30`).
- **Two calls in the arguments of a call against a value kept**: `a < best ? best : a` with the call written twice (`0x00131A30`).
- **`(x - a) / (b - a)` with the operands the other way round**: compute the divisor first in a local, `f32 span = b - a;` (`0x001ADEB0`, `0x001ADC38`).
- **`rem * 4 * stride` that GCC regroups** as `rem * (stride * 4)`: a local for `rem * 4` (`0x001AE198`).
- **A result built in a register (`$v1 = 0` ... `1`) and then tested** after a chain of comparisons: an inline function that returns the `&&` (`0x001ADC38`).
- **Tables of a function copied to the stack before use**: a structure with all of them, copied in one assignment from the data in the binary (`0x00129370`).
- **`add.s $f0, $f0, $f4` in the game and `add.s $f4, $f4, $f0` in ours**: the order of the sum in the source, `base + step * v` and not `step * v + base`
  (`0x00195170`).
- **The constant of a matrix's last element loaded between the reads of the others**: the four stores in one `do { } while (0)`, `w` last (`0x0018CD68`).
- **`c.lt.s` with a `mov.s` on each branch** where ours gives `max.s`: an inline function with `if (a < b) return b; return a;`, not `?:` nor `>?=` (`0x0018C9E0`).
- **A copy whose x is addressed from the object and y, z from a pointer**: an inline copy called with `&obj->mPos`, not with a local pointer (`0x0018D308`).

## Functions with a matched sibling (tenth round, 2026-12-23)

`find_twins.py --near` gives the pairs. Copy the body of the sibling, change what the instructions show, and only then look at the rest:

- **A `nop` after the last store of a function pointer, at the end:** `do { } while (0)` around that store (`0x001890E0`, `0x0018ABF8`).
- **A divisor kept in a local** (`f32 segs = 20.0f`) so that the division is not folded (`0x00181998`).
- **A constant loaded again instead of reused** (`addiu $v0, $zero, 0x10` before each `subu`): name the difference, `u32 pad = 0x10 - rem;`, in each
  branch. Written in one expression, GCC reassociates it (`0x001997D0`).
- **The test of a loop compares with a register copied inside the loop:** `int k = arg0->key;` as the first line of the body, and a `break` (`0x001BCD80`).
- **`return` of a null object kept in `$s0`:** `do { obj = 0; } while (0);` and one exit at the end (`0x0014DCF0`).
- **Three fields read before the vector they are multiplied with:** the pointer and the three reads in one `do { } while (0)` (`0x00104CC8`, `0x00105DF0`).
- **`return 0` not moved into the branch:** nest the tests, with one `return 0` at the end (`0x001D3F30`).
- **An inline function that is defined after its caller is not inlined:** put the caller below it (`0x001DC4A8`).
- **The address of an array element replaces the pointer** (`addu $a2, $a2, $v0`): advance the parameter's copy itself, `p += 0xC; p = (char *)((T *)p + i);` (`SOUND_PatchMSH`).
- **Branch targets show what is outside an `if`:** in `SOUND_SetChannelPitch1A6258` the last store runs in both cases; the parked body had it inside.
- **String literals are not compared by `diff_func.py`.** A wrong one (`"no"` for the game's `"on"` in `ReadBool1C2860`) shows up only in the relink ("kept").
  Read the strings from the game or declare them as `data_<address>`.

From the eleventh round:

- **A list address in `$v1` that is then copied to a saved register:** write the list expression again at each use,
  `((Vec *)(arg0 + 0x1C))->Count()`, not a local pointer (`0x001FA720`, `0x001F8E98`).
- **The destructor of a member array** (a loop that goes down from its end, after a test of the address): a typed pointer, `while (parts != part) { part--; ... }`,
  inside `if (parts != 0)`. The next destructor's constants then move above the loop, as in the game (`0x001D1BC8`, `0x00218048`).
- **A base with a vtable and fields after it:** the pointer goes after the fields of the class that declares the first virtual method, so put the rest in a derived struct
  (`0x001D1BC8`).
- **One field set to 0 or 1 through its own branches** (`beqz`, two stores): a written `if`/`else`; `x != 0` gives `sltu` (`0x0024A068`).
- **An argument masked before the stores that use it:** `arg4 &= 7;` as a statement (`0x0024A7C8`).
- **Differences computed from the last to the first:** they are the arguments of `Set(a->x - b->x, a->y - b->y, 0.0f)` (`0x00147280`).
- **`xori` after `slti`:** `if (index < 0) return 0; return 1;`, not `return index >= 0` (`0x00190F78`).
- **Unsigned test of a signed count** (`sltiu` 9): make the variable `u32` and clamp with `count > 8 ? 8 : count` (`0x001534B0`).
- **Arguments of an overridden method:** give them to the base class too. If only the derived one has them it takes a new vtable slot, and only
  `verify_vtables.py` says so (`IVP_Constraint_Local`).

From the twelfth round:

- **Two loops that share the index:** one `int i;` before both, not `for (u32 i...` twice, decides which register it gets (`0x001895C8`).
- **Sums of products (rotation matrices):** name the products that are used twice, in the order in which the game computes them; the order of the
  declarations fixes the registers (`0x001B3CA0`, `0x001B4130`).
- **A pointer kept in a saved register before a loop it is not used in:** declare it next to the code that uses it. The order of the definitions is the order in which
  the addresses are loaded (`0x00117728`).
- **A table read before the key is built:** the position of `int tbl = ...;` among the stores moves the load (`0x001F62B0`).
- **A range test folded into one `sltiu`:** use nested `if`s to keep `bltz` and `slti` apart (`0x0012EBF8`).
- **A search loop with its test at the top and no copy of it:** `int i = count; do { i--; } while (i >= 0 && ...);` (`0x001F99F0`).
- **An internal compiler error 378 at the end of a file:** two declarations with the same assembler name, one `extern "C"` and one mangled.
- **Jump tables are not compared by `diff_func.py`.** A keyword that the game ignores needs an empty `case`; without it the function
  "matches" and only the relink says "kept" (`0x0013AF38`).

From the thirteenth round:

- **Loops over a vector member:** `((Vec *)(obj + off))->len()` and `->at(i)` with the address written out each time, not a local pointer, give the
  `daddu $sN, $vN` copy after the test (`0x001F7668`, `0x001F77D8`, `0x001C6CA8`, `0x001F9DE8`, `0x001E4AE8`). A local for the vector is right
  when a second search follows on it (`0x001F8B88`).
- **Removing from a vector has two forms:** the count goes down before the shift, or after it. One function can use both (`0x001F8B88`).
- **Difference of two vectors:** an inline helper with `x, y, z` locals and then three stores (`0x001D8FF0`, `0x00209880`, `0x001EEC20`, `0x001EEE40`).
- **`Set` for a group of stores:** `v->Set(v->x * k, v->y * k, v->z * k, w)` computes everything before it stores (`0x001DA030`, `0x001FEAB8`).
- **Index order in `addu`:** `p->mTable[i]` (an array member of a struct) and `*(T *)(p + i * 4 + off)` add in opposite orders
  (`0x00182D98`, `0x0011AB00`, `0x001EEE40`, `0x00101250`).
- **Sizes in steps:** `total = padded * 2; bytes = total * 0xC` keeps the `sll` and the `mult`; one expression folds them (`0x00199938`, `0x00199A50`).
- **`x < 3 ? x : 0` before a call:** `if (x >= 3) x = 0;` on the parameter gives the `movn` before the call (`0x001BC2B8`).
- **A jump table that seems too big:** an empty `case 0: break;` turns the compare tree into the table (`0x001C4290`, `0x001C4238`).
- **64-bit state bits:** `((int)(state >> 2) & 3)` gives `dsll`/`dsra32` (`0x001E4AE8`, `0x001DA238`).
- **Virtual calls:** declare a class with virtual methods; reading the vtable by hand changes the registers (`0x001FC638`, `0x001EF020`, `0x001F3CB0`).

From the fourteenth round:

- **A frame 16 bytes too small:** the compiler keeps room for a local that nothing uses. `char unused[8];` (or 16) gives the size
  (`0x001F6AE8`, `0x001F6A68`, `0x001D9B50`); `try_frame.py` looks for them. When the function has a struct on the stack, the struct may just be larger.
- **`kind == 1 || kind == 2` becomes one range test.** A `switch` with both cases, or two `if`s in an inline function, may keep two compares (`0x0015C590`).
- **A range test on values read through pointers:** an inline function with the three values as `f32` parameters loads them all first (`0x002047D0`).
- **A pointer local moves the instructions that prepare a loop:** write the address in the call instead (`0x0017D310`).
- **Index order again:** `((T *)(n * 4 + (int)p))->mField` adds the product first (`0x0016F768`).
- **Counted `do { i--; } while (i != -1);` loops:** a separate variable for the last one changes the registers of all of them (`0x0021EAE8`).
- **After `cpp_permute.py apply`, take the function out of its `#ifdef`:** `verify.py` does not count a parked function, even with 0 differences.
  `rank_nonmatching.py` lists those first.

From the fifteenth round:

- **A result in `$v0` that the next instructions do not need** (`addu $v1,$v0,$a0` where ours reuses `$v0`): the function returns that value (`0x001BF530`).
- **`beql $a1,$zero` before a division, where ours keeps a zero in a register:** a loop written with a label and `goto`, with the array pointer in a local
  (`0x00130AD0`). In `0x00130760` the same form removes the zero but loses the `nop` before the loop.
- **`lwu`, `lui 0x8000`, `and`, `beqz` instead of a sign test:** on a `u64 : 32` bitfield the mask is a signed constant, `& (int)0x80000000` (`0x00152278`).
- **An index found by a loop and used once:** the inline search function that its siblings use gives the registers (`0x001F99F0`).
- **A byte read back after a call:** test `buf[i]` again instead of keeping it in a `char` (`0x0023A7F8`).
- **Three groups of stores that do not mix:** each is a `do { } while (0)` block (`0x001049B0`, 28 to 17).
- **Read the whole line of `sibling.py diff`:** the counts are at its end, and `ours 11 instructions, game 11` alone does not mean a match.

From the sixteenth round:

- **The same subtraction computed on both sides of a loop guard** (`addiu $v1,$s0,-11` twice): write the guard as `if (*p) { base = ...; do ... while } else { base = ...; }`
  (`0x002409D8`).
- **`lbu` of the first byte before the loop, then a `bnel` back:** the copy is a `for` with the assignment inside an `if (... == 0) break;`, not a `do` (`0x0023F200`).
- **A buffer that several stores fill (RPC packet):** one local pointer to a struct, not offsets from the array (`0x0023F200`, 36 lines to 0).
- **`ld` for the result after a call:** the function returns `s64` (`0x0023EFC8`).
- **Two hardware registers read in a row, first value in the wrong register:** swap the two declarations (`0x0024F010`). Two event buffers at different
  stack offsets are two arrays of the function, not one per block.
- **The end of a local buffer copied to a register before a loop:** write `buf + 308` in both tests, without a pointer variable (`0x00234C60`).
- **Check the order of the hardware register writes after `cpp_permute.py`:** it moved three of them in `0x00252218` to get closer, and that is not what the game does.
- **Never run two searches on functions of the same file at once:** each writes the file back, and the first result is lost (`0x0024F010`; `verify.py` caught it).

From the seventeenth round:

- **RPC packet, store of a constant and of an address:** the game order of `addiu $v0,$zero,4` and `daddu $a0` tells which field is written first; size before result
  pointer in `0x0023E750`, `0x0023ED38` and `0x0023DEA0`. That order also changed the registers of the whole function.
- **`lwl`/`lwr` only for the last word of a copied block, with a test of `& 7` before the loop:** assign a struct of `char[N]`, not of `int`, and not `memcpy` (`0x0023FEA8`).
- **`&global` in a register before the first call:** a local pointer declared at the top, used for the calls, while the store uses the global (`sceCdMmode`).
- **`lw` of a global left out of the `jal` slot, with a `nop` in it:** the global is `volatile` (semaphore ids, counters that an interrupt changes: `0x0023A510`).
- **`slt -1,x` and `movn` for "negative or zero":** `int status = 0; if (r < 0) status = r; return status;`. `r < 0 ? r : 0` becomes a minimum (`0x0023E2F0`).
- **A parameter that is not needed any more is reused as the counter:** `size` in both branches of `0x0023A510` gives the two saved registers (42 lines to 10).
- **An address added to a field:** `field + (int)pointer` and `pointer + field` load in a different order (`0x0023A510`).

From the eighteenth round:

- **One store to a parameter array a few instructions late:** the parameter is a multi-dimensional array. With `int *v`, `v[0]` is a plain `*v` and the scheduler treats
  it differently from `v[4]`; with `int (*v)[2][2]` and a chained `v[0][0][0] = v[0][0][1] = v[1][0][0] = v[1][0][1] = 0` it matched (`0x0024F9D0`; 380 flat forms did not).
- **`andi`/`bnez` instead of `andi`/`xori`/`beqz` for a bit test repeated in the next `if`:** `if (x & 1) ; else y = 1;` (`0x0024F9D0`).
- **A word built from several bit fields:** try every order of the terms with `|` and no parentheses, plus the pairs `((a | b) | (c | d)) | e` (`0x0024F9D0`: 10 lines to 2).
- **A global cleared before the error test that returns:** `sw $zero` in the slot of a plain `bnez` runs on both paths, so the store comes first in the source.
- **`for (n = a - b; n--;)` and `while (n--)` differ:** the second duplicated the test, the first did not (`0x00247E90`, 20 lines to 8).
- **A search loop that reads the array again and stores through the full address:** the array is `volatile` (`0x0023C3B8`, a table that an interrupt changes).
- **64-bit subtraction kept (`dsubu`, `dsll32`, `dsra32`) on the way to an `int`:** a cast is narrowed to `subu`; reading the low half of a `u64` local keeps it (`0x0022E918`).

From the nineteenth round:

- **Run `try_returns.py` at the end of every round** (20 s): three parked functions matched only because a callee was declared `void`, one of them 1,136 B that had resisted
  the permuter (`0x00106F28`, 5 lines of 284 that were two registers swapped).
- **Pointers swapped through one temporary:** save the global that is overwritten first, in the order the game loads them; one variable reused for the three swaps, not three
  (`0x002514D0`, 78 lines to 0).
- **`li $s7,1` at the entry, before it is needed:** a variable that starts at 1 and gets its real value later (`int bottom = 1;`, `0x0024D5B8`, 122 lines to 91).
  A constant set in the slot of a plain `bne` and used on one path only is a variable set before the `if` (`int field = 1;`, 91 lines to 19).
- **`movz x,$zero,cond` with a 1 already in a register:** `x = cond ? 1 : 0;`; `x = cond != 0;` gives `sltu` (`0x0024D5B8`).
- **Changing the type of a global in a file changes the functions already matched there:** `cond ? (int)a : (int)b` is not `(int)(cond ? a : b)` (`0x00251418`).

From the twentieth round:

- **Software floating point (`0x00229EF8`..`0x0022BEE8`):** write it with small inline helpers that test the kind (`kind == 0 || kind == 1` gives `sltiu 2`, `== 2` and `== 4`
  give `xori`), unsigned fields, early returns, and an inline worker that returns the result struct to a wrapper that packs it. One text serves both precisions.
- **Nest the second test (`if (a) { if (b) return x; return y; }`)**, not `if (a && b) return x; if (a) return y;`: the second form tests `a` again (`0x0022BB38`).
- **`return v ? 1 : -1` merged with an identical one elsewhere:** `return !v ? -1 : 1` keeps the copy (`movn` instead of `movz`, `0x0022A7D8`).
- **Two halves of a product with their registers swapped:** store the high half first (`high = p >> 32; low = p;`, `0x0022B7E0`, 23 lines to 0).
- **`do { x = y; } while (0);` around one store** moves it before the constant of the next one (`dpmul`, last 4 lines).
- **A 128-bit store to a hardware register without `volatile`** goes in the delay slot of the loop (`0x00245998`).
- **Two functions of one named argument matched with a wrong `va_start`:** with two or three the address is 8 or 16 bytes off; the count is `__builtin_args_info(2)`.
- **Do not run `check_nonmatching_build.py` beside `check_all.py`:** the second already runs the first, both write `build/NON_MATCHING/`, and files fail at random with parse errors.

From the twenty-first round:

- **A function that saves every register and jumps through a stub that moves `$sp`** uses `__builtin_unwind_init` and `__builtin_eh_return`. This compiler has them in C only and stops
  with an internal error (`mark_jump_label`) unless `-fexceptions` is on: put it in a `.c` file in a range of `RUNTIME_EH_RANGES` (`Block_00229AF8.c`).
- **A C file calls a C++ function** by its symbol: `void f(void) __asm__("func_00228F60__Fv");`.
- **A run of hardware registers copied to a structure:** `volatile` reads in field order; the compiler moves only the stores (`0x00245818`, first try).
- **`ld` + `dsll32` + `dsra32` to get a pointer from a 64-bit slot:** read it into an `s64` local inside an inline helper, then cast (`0x002297C8`).
- **An argument register left over from an earlier path** means the callee takes one argument less, and the extra one also swaps two saved registers (`0x002297C8`).

From the twenty-second round:

- **What the runtime's assembler moves into a slot** (`runtime_slots()`, tested on the 558 matched functions of the region, none lost): also a load or store with `%lo(x)($r)` and a
  short `li`, also into `jal $31,$r`, `beq` and `bne` if they do not read the register it writes. It leaves the `nop` when the instruction before the one it would move is in a
  `.set noreorder` part (`0x00243880`).
- **A `nop` in the slot of a branch with a plain `lw` or `sw` near:** the variable is `volatile` (`0x00243418`: `data_0027E330` and `data_0027E358`).
- **Bits of a float through `mfc1 $a1` and a copy `daddu $a2,$a1`:** `do { union word; word.f = x; bits = word.u; } while (0)` for every read, and the same for the
  way back (`0x002493A0`, 59 lines to 0). A union that lives in the whole function, or a pointer cast, does not give it.
- **A field read before a store to a global that the source has first:** the field has another type than the global (a pointer, an enum); two `int` keep their order (`0x00250CB8`).
- **`global = local = call();`** computes the address of the global before the call, `local = call(); global = local;` after it (`0x00250CB8`).
- **Nested `switch` on 64-bit constants** gives the tree of `beq` and `sltu`; the masked value goes to a variable first, or the mask is applied outside the loop (`0x0024AD70`).

From the twenty-third round:

- **`throw`, `try` and `catch` in the C++ support library** (`Block_0022ABF0.cpp`): write them as such; the compiler makes the calls (`__throw`, `__start_cp_handler`,
  `__cp_push_exception`...), which have their address in `config/symbols.txt` beside the older name. Inside a `catch` the variable `__exception_info` is the current
  exception: use it instead of another call (`0x0022AF10`).
- **`throw Class();`** needs a class with inline constructor and destructor. `#pragma interface` before the classes keeps the compiler from writing their
  destructors and vtables in the file, where they would be defined twice.
- **A call at the end of a `try` with no jump over the handler:** the function called is `noreturn`.
- **A function at an address that is not a multiple of 8** can come from another compiler: `0x00237D44` has the `nop`s of the game's assembler in its short loops.
- **`do { union ... } while (0)`** (`GET_BITS_249330`, `SET_BITS_249330`) also gave the cosine kernel (`0x002484C0`), with the polynomial in one expression.

From the twenty-fourth round:

- **`func_0022DC30` with a `__tf` function, 1, an address, another `__tf` and the object** is a `dynamic_cast`: declare the classes (names from the `__ti` strings) after
  `#pragma interface` and write `dynamic_cast<const X *>(p)`; the null test and the six arguments come from the compiler (`0x0022D650`).
- **An internal compiler error at the end of a class** means that the file already declares its `_vt$...` by hand: use the `data_` name there.
- **`srl 30` compared with 1, `srl 29` with `andi 1` and a mask `0x1FFFFFFF` on one word** are bit fields (`0x0022D0F8`).
- **A loop entered in its middle, with addresses taken out of it:** `for (;;) { A; if (c) { result = x; break; } B }`. With a `goto` into a `do ... while` the order is the same but
  the compiler takes nothing out of the loop. The assignment before the `break` goes inside, which gives its variable more weight.
- **A flag set before a loop and changed in it, one register off:** give it a variable of its own just before the loop (`int allConst = toConst;`).
- **A function that ends in a call with no epilogue** calls something `noreturn`; for a pointer use a `typedef` with the attribute. What follows is another function (`0x0022AC50`).

From the twenty-fifth round:

- **The key of a track:** `(f32 *)((char *)track + (n * stride * 4 + 0x10))` for its address and `*(f32 *)((char *)(n * stride * 4 + (int)track) + 0x10)` for its
  value; an array member takes `track + 0x10` out into a register of its own (`0x001AD8E8`, `0x001304E8`).
- **A `nop` before the epilogue, or `i++` moved up among the stores of the loop,** asks for a loop note: an empty `do { } while (0)` before the return
  (`0x00101AA0`), or one around the call of the inline function (`0x001AF060`).
- **A comparison chain `== 1`, `== 0`, `== 2` with no `slti`** is a `switch` over an unsigned value: cast it to `u32`.
- **`movn` against `movz` in `x ? x : constant`:** `int v = constant; if (x) v = x;` gives `movn`, `if (x == 0) x = constant;` gives `movz`. A conditional inside a sum is
  folded into both arms: give it a variable (`0x001BDEB0`).
- **A bound copied to a second register before a loop** (`daddu $v1, $a3`): write the bound again in the condition, not a local for it (`0x001AD8E8`).
- **A flag stored late, after the next load:** `do { x |= bit; } while (0);` (`0x001AEC78`).
- **A pointer to a member array one register off:** declare it inside the loop body (`0x001304E8`).
- **A chain of `strcmp` with `bnel` where the game has `bnez`:** write the last test as `!= 0` with the final `return` after it (`0x00181B18`).

From the twenty-sixth round:

- **`do { } while (0)` around single statements stops the scheduler.** When the game keeps a run of stores in source order, with a constant loaded just before each
  one (`lw`, `lui`, `mtc1`, `nop`, `swc1`), wrap each statement or the group (`0x00113FA0`, `0x00195810`). Around `i = 0;` it keeps the zero of a loop counter from being shared
  with other zeros and hoisted to the prologue (`0x00100C68`); an empty one before a loop gives that loop's index its own order (`0x00191578`).
- **The last store of a group of equal constants comes out first:** write the group in reverse and rotate it until it fits (`0x00115908`, `0x001594C8`, `0x00152770`).
- **`x` through the object and `y`, `z` through a pointer:** an inline method of the vector, `Set(x, y, z)` for constants or `Copy(const V &)` when each load is followed by its
  store (`0x00180968`, `0x00122790`). The stack slots with the addresses of members (`&a->mSlots[0]`) follow from it.
- **A float constant 0 taken from a field:** the game loads `v.y`, just set to zero, into `$f20` and passes it later as `0.0f`: `f32 zero = v->y;` (`0x00122790`).
- **Loop counters:** one `for (int i ...)` per loop against one shared variable decides the registers and whether `i * 5` is strength reduced (`0x00152770`, `0x00153AD8`).
  A pointer advanced in the `for` (`to++, i++`) together with `[i]` accesses gives two parallel registers (`0x00158AC8`).
- **Clamp with `min.s`:** `d >= -1.0f ? (d < 1.0f ? d : 1.0f) : -1.0f` (`0x00158AC8`). A clamp that tests the default (`c.lt.s $f2, $f20`, `bc1tl`):
  `f32 step = 0.0f; if (dt < K) step = dt; else if (dt > step) step = K;` (`0x00102338`).
- **A sum of sizes in the wrong order:** put the part the game adds first in a local (`int total = size2 + 0x70;`) and declare the pointer after the test of the
  allocation (`0x001B7938`).
- **An element taken as `&arr[n++]`** needs the offset first when the registers are exchanged: `int offset = n++ * sizeof(T);` and the base added after (`0x00165100`).
- **A global's address loaded before the call of `new`:** `data = new T;` with a constructor that sets the vtable (`0x00115908`).
- **`goto fail` from two inline tests, and a second pointer variable for the same slot,** give the failure block its place (`0x001BF6E8`).
- **`lw` and `mtc1` where a conversion is expected:** `IntToFloat()` of `common/ftoi.h` (`0x00197D98`).
- **A local array of pointers to strings** compiles the same but `rebuild.py` cannot confirm it: copy a `const` struct declared at the game's address (`0x00129A58`). A `case` with
  only `break;` is seen there too (`0x00152DA8`, case 4).

From the twenty-seventh round (forms the overnight search found):

- **A mask in a local:** `int mask = 0xFEFFFFFF; mFlags20 &= mask;` changes the order of the load of the constant (`0x00106D10`).
- **An empty `do { } while (0);`** before a loop, after an inlined test or at the end of a branch moves a `nop`, a register or a delay slot
  (`0x00130760`, `0x001423A0`); in two functions only an empty loop with a variable works (`0x001771D8`, `0x00135D98`).
- **One pointer variable for two uses:** the vertex read before the loop and the one read inside it are the same variable (`0x00212508`).
- **Chained zeros** (`a = b = 0;`) with the group in `do { } while (0)` where a run of stores had two saved registers exchanged (`0x001BC6A8`).
- **A value used twice, read again from memory:** `arg0[0] *= s;` with `x` already in a local (`0x0020C0D0`).
- **Reused temporaries** instead of one per swapped pair (`0x001C5C68`).

From the twenty-eighth round (the closest forms of the search, finished by hand):

- **The return type of a function whose result is not used** still decides the order before the call: `func_00117D30` returns its argument; declared `void`, the store
  before it does not go to the delay slot (`0x00118478`). `try_returns.py` must be run again after every change of a body.
- **`&a[j]` declared inside the loop** (`const f32 *plane = base + j * 4;`) with the count read from memory in the condition gives the copy of the count and the pointer set
  after the first loads (`0x001B29B0`). Three equal loops written with `p = base + i * size` need no barrier between them (`0x00142720`).
- **A constant loaded one instruction early:** put it in a local set in the `do { } while (0)` of the store before (`0x0017F0E8`).
- **One local for two products** (`x = a - t * e;` ... `x = t * d;`) when the game reuses the register of the first (`0x001E21C0`).
- **A list walked with two variables** (`do { v = next; next = v->next; } while (next != 0);`) where a plain `while` tests the link twice (`0x001E1EC0`).
- **A form that comes closer can be wrong:** for `0x001B29B0` and `0x001E1EC0` the search had moved statements so that the function did something else. Read what it does
  before going on from it.

From the twenty-ninth round (four game functions of 600 to 1,400 B):

- **A constant loaded and never used before a store** (`li $v0, 1` at the entry of `0x0019B798`) is what is left of an `if (mode == 1) x = A; else x = A;`: both
  branches are the same, so GCC merges them after it has already loaded the constant of the comparison.
- **`x = v > 0 ? (a < v ? a : v) : 1;` with `v` in its own local** gives the copy (`move $a0, $v0`) before the comparison; reusing one variable for the value and the
  result gives a `blezl` instead (`0x001474A8`). Write the minimum as `a < b ? a : b`: `<?` compares the other way round.
- **A field compared with the result of a call** (`if (act->target >= Count(list))`): read it into a local first when the game loads it before the call.
- **The state after the call in a big `switch`:** when the last call before `state = N` is declared `void`, `N` goes in `$v0` and all the cases share the final store.
- **`do { } while (cond);` for a wait loop** that the game tests only once; `while (cond) ;` tests it twice (`0x0019B798` has one of each).
- **A long run of stores of constants before a call that takes one of them** (`0x3400` in `0x0019B798`): a `do { } while (0)` around the last store leaves the constant in the
  register of the argument; without it GCC loads it again. It is worth trying before the order of the stores.

From the thirtieth round (six game functions of 460 to 800 B):

- **Bytes joined into an int step by step** (`int v = p[3] << 24; v |= p[2] << 16; ...`) instead of one expression: the order of the loads and their registers change.
  It matched `0x001C0528` and, with the same inline helper, brought `0x001C0840` out of the parked ones.
- **`same = type;` where `type` is known to be 1:** the game copies the register of the value it has just compared; a literal `1` loads a constant (`0x001C0840`).
- **One exit instead of an early `return ok;`:** with the early return GCC knows that `ok` is 0 and returns `$zero`; with `if (p != 0) { ... } return ok;` it copies the register.
- **A solver object on the stack** (`0x001734C0`): its class with inline constructor and destructor gives the vtable stores, the empty loop over the 256 entries (an array
  of a type with an empty constructor) and the last store of the base vtable. Do not write them by hand.
- **A local struct as large as what the callee reads,** not only the fields that are set: the frame of `0x00111C00` was 0x10 short.
- **`{ field = x; call(); }` in both arms of an `if`** and not once before it, when the game has the store in both (`0x00111C00`).
- **`a = b = -1;`** stores `b` first; it fixed two stores that no order of two statements next to each other did.

From the thirty-first round (six game functions of 420 to 620 B, two parked ones):

- **The return type of a parked function that extends its result (`dsll32`, `dsra32`):** try `int` where the draft says `s64`. The extension is then where the game has it,
  also in only one of the two returns (`0x00246AB8`, `0x001DDA10`). The type the callers declare is a clue.
- **`sltiu` before the cases of a parser's `switch`:** the keyword is unsigned and there are empty `case 0: case 1: break;` (`0x00184668`). Without the cast to `u32` it does not come out.
- **A value written to a field and used again afterwards** (`-m[0].x`): in a local, the game does not read it back (`0x00163698`).
- **Two arrays read with one pointer and a negative offset** (`-0x20($s0)`): the source keeps the address of an element, `void **slot = &p->mB[i];`, and GCC gives
  the other array the same pointer (`0x0013E9A8`).
- **A `nop` before a label after an inline function with two returns:** `do { } while (0)` around the line that calls it (`0x00187160`).
- **The saved registers of the float parameters are permuted:** the order of the parameters may be wrong. Integers and floats go in separate
  registers, so `(.., int, int, float, float, float)` and `(.., float, int, int, float, float)` receive the same ones and no caller shows the difference, but
  the copies at entry come in the order of the declaration and change the live ranges. Move each float among the integers, with the stores in natural order (`0x00203BD8`);
  `param_orders.py` does it for every parked function (`0x00141280`, `0x00192130`, `0x00220EF8`).
- **A constant hoisted from the loop goes before the pointer that walks an array:** the pointer is not in the source; the compiler makes it from an
  index, after the hoisted constants. Write `p->mItems[i]`. If its offset is folded into the base (`+0x16` and `0(p)` for `+0x8` and `0xE(p)`),
  read the field through an inline function that takes the element (`0x001EE648`).
- **A parked body full of `tmp1`, `gone` and `while (1) { break; }`:** forget it and write the function again from the game's instructions. Those leftovers
  got a wrong shape a few words closer, and some bodies no longer mean the same (a variable read before it is set). Ten functions of 2 to 22
  differences matched that way in one pass (`0x00229408`, `0x00231B48`, `0x001AAE08`); `rank_nonmatching.py --noise` lists the rest.
- **The game reads a field again and ours reuses the value (or the other way round):** `x % 4 == 0` on an unsigned byte gives the same `andi` as
  `(x & 3) == 0`, but the loaded value is not kept for later (`0x002547F8`, `0x002548E0`).
- **`dsll32`/`dsra32` by 0 on the result of a call:** the callee returns 64 bits and the caller cuts them to an `int` (`0x00231400`, `0x00231468`).
- **A vector copied through a pointer (`addiu $v0, $s0, 0xD4` and then `0(v0)`, `4(v0)`, `8(v0)`) with each load next to its store:** take a pointer to the
  source and put the first two copies each in its own `do { } while (0)`, the third bare, the fourth component wrapped again
  (`0x0015F010`, `0x0017FF90`). If the pointer comes out too early, wrap the store before it too.
- **The game adds the array offset to the index before the shift (`addiu $v0, $v0, 0x28; sll; addu $v0, $a0, $v0`) and ours folds it into the load:** read
  the element through an inline function that returns a reference, `f32 &At(f32 *a, int i)` (`0x00211120`). A pointer to a member that is kept
  in a register (`addiu $v1, $a1, 0xC`) comes from an inline getter that returns its address (`0x001B2810`).
- **A loop that clears a bit of a copy and then tests a constant 0 (`and $v1, $a0, $a1; daddu $v0, $zero, $zero; daddu $a0, $v1, $zero; bnez $v0`):** a bit-field
  in a union with the word, cleared in a second copy inside `do { } while (busy)`, with the bit read into a variable (`StopChannel246240`, five functions). The first
  test comes as `srl 8; andi 1` and not `andi 0x100` for the same reason: the bit goes to a variable before the `if`.
- **`addiu $v1, $zero, -0xD` for a mask, not `lui`/`ori`:** the word is in an `int`. If a store to another register of the device falls between the load and
  the `and`, read the word into the variable before that store (`0x00246168`).
- **`movz $s0, $v1, $s0` on a parameter:** `if (arg == 0) arg = 0x1000000;` on the parameter itself, which is then the counter; a ternary into a new variable gives `movn`.
- **A null-terminated list processed through a window of four pointers:** the source has the window: three nested `if`s and a `while` that shifts it (`0x001F9700`).
- **A function that takes `s64 arg1..arg7` and stores them one after the other:** it is variadic; use `va_start` (`printf`).
- **Three zeros stored as `x`, `z`, `y`, or `z`, `x`, `y`:** write them in natural order, `x`, `y`, `z`; GCC moves them (`0x0018EB78`, `0x0018D6C0`).
- **A stray `nop` after `lw $v0, 0x38($v1)` at the start of a stdio function:** the check of the reentrancy block is a macro in `do { } while (0)` that reads
  `fp->mReent54` each time (`0x00235A08`, as in `vfprintf`). Its flags are a `short`: `& ~0x24` comes as `addiu -0x25; and`, with `u16` as `andi 0xFFDB`.
- **The body of a retry loop is after the end of the function:** the success path is inside the loop and ends in `return`; the wait is the rest of the body (`0x0023FAD8`).
- **`addu base, index` with the operands swapped on an array inside a packet:** give the packet a struct with the array as a member (`0x0023F9E8`); for a global table,
  index the table itself and not a cast of it (`0x0024B280`).
- **Two saved registers swapped between `this` and a loop counter:** the counter is declared before `if (count) do { } while (i < count);`, not in a `for` (`0x0018D6C0`).
- **Two stores swapped, whatever the order of the statements:** among stores that are ready together GCC puts first the ones where a register dies
  (its last use), then follows the source. Work out which stores are last uses in the game's order and write the source from that: stores
  2, 3, 4, 0, 1 come from `corner[0]` to `corner[4]` in natural order, since 2, 3 and 4 are the last uses (`0x00227000`). If that leaves two registers
  swapped, `scratch_cc.py --regs` shows whether their priorities tie; there a `{ int gone = 0; do { } while (gone); }` between the calls broke it.
- **A constant loaded before the loop and kept in a saved register:** a local set before the loop; inside a macro GCC leaves it in the loop (`0x0013E9A8`).

From the thirty-second round (game functions of 480 to 1,030 B):

- **Check the prototypes a parked function calls.** `0x00119210` was parked at 46 of 79 with a callee declared with one argument less; writing that callee (`0x001B8408`)
  showed it takes `(object, dt, speed)`.
- **A saved register that is used again for another value** (`$s1`: first the test, then an argument loaded before a nested call): a local for that argument,
  `int dst = p->mField10; f(dst, ..., g(x));` (`0x00119210`).
- **The order of the constants of a struct filled before a call** follows the order of the stores: move the scalar stores before or after the vectors; in `0x0010AE68`
  the direction, the length, the flags and last the position.
- **A local struct copied whole from a table with `ldl`/`ldr` in one branch and `ld` in the other:** `Defs defs = data;` with a struct whose alignment is 4 (`0x00127460`).
- **A frame larger than ours with everything else right:** an unused `Vec3f` local (`0x0010AE68`).

From the thirty-third round (sixteen physics functions, two parked ones):

- **A small vector inside an object (`Count()`, `At(i)`, `Release()`):** call the methods on the member each time, `arg0->mVec.At(i)`. With a local `Vec *v` GCC keeps other
  registers and writes the capacity through the wrong pointer (`0x001D5878`, `0x001D7B90`, `0x001F7FC8`).
- **Several constructors with the same first half:** one `static inline` that takes the number that changes; solving it for one matches them all (`0x0021BFE8` and three more).
- **The two vtables of a class with a second base:** `void *vt = &first; second = &b; do { first = vt; } while (0);`, or plain stores in the order second, first, with the
  pointer to the second base computed before (`0x002185C0`, `0x0021AB38`).
- **The same small constant stored twice around a call:** if the game loads it twice and ours keeps it in a saved register, write one of the stores through an inline setter
  that takes `int` (`0x001D7800`).
- **A search that ends in `break` and then removes by index** is `IndexOf` with one exit; `return i` inside the loop gives other code (`0x001F6CD8`). A removal from a chained list
  may want the opposite, `return` inside the loop (`0x0020AC30`).
- **A constant of the start used again after a loop** (`$f3` alive across it): a local, `f32 base = 0.01f;` (`0x001C6EE8`).
- **One loop counter in `$t0` where ours uses `$a3`:** the two loops share one `i` declared before them (`0x001E5DA8`).
- **`missing` in `callee_sigs.py` with registers off by one through the whole function:** pass the argument and swap the order of the zeroed locals (`0x001EF1E8`).

From the thirty-fourth round (nine physics functions):

- **A time passed by value to an inline function:** pass it by reference, copy it into a local first and copy the distance into another (`0x001D13E8`).
- **Registers `$v0`/`$v1` swapped after a call whose result is not used:** the callee returns `int`, not `void` (`0x001D13E8`, `0x001E10D8`; it also brings `0x001ABE90` and `0x00116560` closer).
- **`addu base,index` with the operands swapped, or a slot computed once:** index a local copy of the base pointer (`first[slot]`) instead of `&obj->mFirst[slot]` (`0x0020A620`).
- **A constant kept in a saved register for a compare in a loop:** a local set inside the loop body, `int made = 1;`; before the loop it is not the same code (`0x001E10D8`).
  A float constant loaded once goes in a local inside the outer loop (`0x001DF0C8`).
- **`sll 16`/`sra 16` on a counter where ours shifts 24:** the counter is `short`, not `s8` (`0x0021C640`).
- **Only the stack size differs, by 0x10, with a local structure:** the structure has one field more (`0x001CE6E0`).

From the thirty-fifth round (three physics functions):

- **`p->x` read again at the top of a loop where ours loads it once more at the bottom (`bgezl`):** declare the pointed structure with its fields and index the array in it,
  `state->mCores70[i]`, instead of adding offsets to a `char *` (`0x001EE070`).
- **Two loops that hold the same kind of object in the same saved register:** one variable declared before both (`char *core;`), not one in each loop (`0x001EE070`).
- **A destructor full of virtual calls to parts of other classes:** one local class per part with the vptr at its offset and as many dummy virtuals as the slot needs, and one
  `Release(inlineBuffer)` per vector, last member first; it matched at once (`0x001DA978`).
- **`dsll32`/`dsra32` after a 2-bit field of a 64-bit word:** cast before the mask, `(int)(x >> 40) & 3`, not after (`0x001EB550`).
- **An iterator inlined in a `while`:** `for (;;)` with the index in a local, `continue` when the slot is empty and `return` last keeps the order of the game (`0x002205C0`).

From the thirty-sixth round (eight physics functions):

- **Order of the argument moves of a call whose result nobody uses (`$a2, $a1, $a0` in ours, `$a1, $a0, $a2` in the game):** the callee returns `int` and the inline
  wrapper returns it too; with `void` the moves come out in the other order (`0x001F6610`).
- **A counter decremented late, with its load at the top of the function:** split it, `int left = p->n;` first and `p->n = left - 1;` after the stores that the game does before (`0x001F6610`).
- **A pointer to a member computed in `$v1` or `$a1` and then copied to a saved register for the loop:** write the cast at each use with inline methods,
  `((Vec *)(self + 0x5C))->len()` and `((Vec *)(self + 0x5C))->at(i)`; one local pointer loses the copy, and reading the fields without the methods folds the offset (`0x001D6AC8`, `0x001FA430`).
- **An extra saved register that starts at a constant such as `0xA0` and grows by the stride:** put the constant inside the index, `p + (i * 0x10 + 0xA0)` (`0x001E0F80`).
- **Three loops that only count down from 1 to -1:** a local structure with three arrays `[2]` of a class with an empty constructor (`0x001D6AC8`).
- **`lui`/`ori` of `0xFFFFFFF0` instead of `addiu -0x10`:** write the unsigned constant, not `~0xF` (`0x001DF8A8`).
- **Normalizing a row without loading `y` and `z` again:** read `x`, `y`, `z` into locals first and store `v[0] = x * inv` (`0x00205728`).

From the thirty-seventh round (eight physics functions):

- **A long function where only registers differ (41 lines), with an early exit out of a search loop:** write the last store in both exits (`before->mNext04 = index;` with its own
  pointer inside the loop, `at->mNext04 = index;` after it) and let the compiler join them; one shared pointer changes every register after it (`0x0020AD18`).
- **`a | b` where the game loads `a` first but the result stays in the register of `b`:** put the first in a local, `int x = a;` and then `b | x` (`0x001D9DC0`).
- **Empty countdown loop that starts at `n` (`li $v0, 2`):** the array of a class with an empty constructor has `n + 1` elements; placement `new` without `throw()` leaves
  no null test (`0x001D9DC0`).
- **A value loaded before a group of stores that do not need it:** a local declared before the stores (`char *env = objA->env;`), not at its use (`0x001ED8F0`).
- **Temporaries of inlined functions share a stack slot, locals do not:** if the game uses new slots for two copied times, copy them into locals of the caller (`0x001DAE18`).
- **A time reset twice with the same values stored twice to the same slot:** an inline `SetTime(to, sum)` called twice; the sum is joined, the stores are not (`0x001D9AD8`).

From the thirty-eighth round (seven physics functions):

- **A global constant that the game loads late, after stores to other fields, and ours loads first:** read it through a local pointer in its own block,
  `{ f32 *grip = &data; ... x = *grip; }`; the type of the stores around it changes nothing (`0x001DDCE8`).
- **The index of several loops in the same register (`$a1`) and ours in different ones:** one `int i;` for all the loops of the function (`0x001D6C90`).
- **`dsll32` then `dsrl` of an argument that goes into a 64-bit field:** the parameter is `u32`; with `int` there is only the mask (`0x001D7950`).
- **The address of a second part computed before the work on the first:** two locals at the top, `a = self + 0x18; b = self + 0x34;` (`0x001C9CF8`).
- **Three stores where the first and the last hold the same constant:** a chained assignment, `a = b = 0xFFFF;`, before the one in the middle (`0x0020B198`).

From the thirty-ninth round (eight physics functions):

- **The game copies a value to another register right after a test (`bne $a1, $v0; daddu $s1, $a1, $zero`) and ours keeps one register:** the
  source asks for the value again through an inline accessor, `if (p->Obj(0) == self) return p->Obj(1); return p->Obj(0);`. A local
  variable for it joins the two registers (`0x001D5A78`, `0x001D5D50`, 17 lines to 0). The same for the address of a member: an inline function that takes
  `&obj->mSub20`, called at each use and with no local pointer (`0x00224860`, `0x001C8140`).
- **`lhu $v1` where ours has `lhu $v0` after a call:** the callee returns `int`, even if nobody uses it (`0x001D5D50`).
- **`movn`/`movz` with a 1 kept in a register:** `if (a != b) return 0; return 1;` gives `movn` and `if (a == b) return 1; return 0;` gives `movz`;
  `return a == b;` gives `sltiu` (`0x001E15A0`).
- **The address of a local array computed once before a loop, after another one:** a local pointer declared inside the loop, after the first call (`0x0020E500`).
- **`daddu $v0, $s5, $zero` only at the common exit of a function that fills `*arg0`:** it returns a structure with a copy constructor by value (`0x0020E500`).
- **Members set to zero in the order capacity, data, count:** real constructors of the vector (capacity, count, data) and of its owner with `new`; an
  `Init()` called by hand leaves two stores in another order (`0x0020F7D0`).
- **A row pointer and a vector loaded before the inner loop:** a small inline dot product (or local pointers); indexing the members gives them inside the
  test (`0x001E8FB0`).

From the fortieth round (six physics functions and two parked ones):

- **`lw owner` before `lw next` in `owner->mHead = next`, and ours the other way:** a method of the node that takes the value as a parameter and reads its own
  member into a local, `void SetHead(void *head) { Owner *owner = mOwner; owner->mHead = head; }`, called as `SetHead(mNext)` (`0x001C9B90`, 5 lines to 0 after every
  other form had failed).
- **A constant loaded again after a call (`li $v0, 8` twice) and ours keeps it in a saved register:** one of the two stores goes through an inline function with an
  `int` parameter, `SetState(unit, 8)` (`0x001D9C18`, 37 lines to 0).
- **After a `switch` the scratch register is `$v1` or `$a1` and ours is `$v0`:** `$v0` is in use: the function returns the result of the call of each case
  (`0x001CFF08`, `0x001D01E8`). A `daddu $v0, $zero, $zero; sw $zero, 0($v0)` in the default is `result = 0; *(int *)0 = 0;`.
- **`andi` of a bit-field without `dsll32`/`dsra32`:** `(int)(flags >> 40) & 3` instead of an `int` from the bit-field; also for a `switch` (`0x001C7170`, `0x001C8A20`).
- **Swapping two pointers so that the first is of some kind:** `t = a; if (a->kind != 3) { a = b; b = t; }`, with the copy before the test (`0x001C8A20`).
- **The address of a global inside a loop is not kept in a register:** read its field through a structure, not with `*(f32 *)(data + 0x11C)` (`0x001C8A20`).
- **The vtable of the base class written again at the end of a destructor, with a loop over two members:** an inline empty destructor of the base class in the file of
  the derived one (`0x001C7170`).

From the forty-first round (eight physics functions, all match):

- **A long run of zeros that differs by one store moved early:** look for the element that belongs to the next group. Here the first of six floats
  (`0x150`) was written apart from the other five; one chained assignment for the six, `a[0] = a[1] = ... = a[5] = 0.0f;`, fixed 18 lines, and a constant that
  comes out among the first stores can be written much later, before the last group (`0x001D4410`).
- **`daddu $a2, $v0, $zero` and a `nop` before an inner loop that writes with a moving pointer:** index the pointer, `to[j] = from[idx[j]];`; with `*to++` the
  copy is missing (`0x001EA5C0`).
- **`movz $v1, $a0` that keeps the first of two members when a flag is 0:** an inline function, `if (side->mSecond == 0) return side; return &sides[1];`
  (`0x001E44C0`).
- **The address of a local vector in a saved register (`addiu $s1, $sp, 0x20`) with the first store through `$sp`:** an inline `Set(&v, x, y, z)` (`0x001E44C0`).
- **`dsubu`, `dsll 30`, `dsra32` in a difference of pointers rounded to 16 bytes:** the addresses are `s64`: `s64 at = (int)p; s64 start = at & 0xFFFFFFF0ULL;
  int skip = (int)((at - start) >> 2);`. The second address reuses the variable (`at = (int)q; at &= 0xFFFFFFF0ULL;`) and the sum gets a new one,
  `int left = count + skip;`: with one variable for each address, or `count += skip` before the second, 40 to 67 lines differ (`0x001E83E8`).
- **A copy of rows where the registers of both pointers are exchanged:** compute the source pointer before the destination one, in two locals, and call the inline copy
  with them; inside, `to[k] = from[k]` (`0x001E50F0`, 47 lines to 0).
- **An argument passed on in its register to a call that seems to have none:** declare the callee with its real parameters and pass them; the code of the caller
  does not change (`0x0020A760` calls `0x0020AAE8`).

From the forty-second round (four physics functions and four parked ones):

- **An index copied to `$a2` and decremented before the loop that closes the gap, then copied back:** an inline that returns where to go on,
  `int prev = i - 1; while (i < count - 1) ...; count--; return prev;`, called as `i = Remove(vec, i)`; `Remove(vec, i--)` keeps another copy
  (`0x001F7D88`, 17 lines to 0). The usual case goes in the first branch: `if (last != other) { if (left != 0) { if (last != left) more = 1; }
  else left = last; } else ...`.
- **Two results of `sqrtf` in different registers from the game's:** one variable declared at the top and used in both branches (`0x0020B6F0`).
- **Small constants loaded in another order for a group of byte stores:** permute the stores inside the inline setter; `[0], [1], [2]` gives the game's
  `[2]` before `[1]` (`0x0021C4C8`).
- **An empty branch of an inner `switch` that jumps with a `nop`:** look at its exact target. It was the `*(int *)0 = 0` of the outer `default`, so the inner
  `switch` has that `default` too (`0x001CEA38`, 27 lines to 13).
- **`li -1` in `$v1` and ours in `$v0` around `if (a == x) a = -1; else b = -1;`:** an inline `Move(item, from, to)` called with `-1`, the same one that the
  other swap of the function uses (`0x001D1718`).

From the forty-third round (seven physics functions and one parked):

- **Float code that differs only by registers and by the place of the stores:** write one statement for each operation and permute them. Here
  `f32 vx = v->x; vx *= vx;` in place of `v->x * v->x` for one vector only, then the order of the rest (`0x001D8CA0`, 21 lines to 0 after about 350 forms).
- **A sum in `$f3` and ours in `$f1`:** one `f32 sum` declared at the top and reused by the later loops, also for the value that a rotation removes
  (`0x00222868`, 7 lines to 0). The limit reuses the maximum: `most = sqrtf(most) * eps;`.
- **`addu $v0, $s3, $v0` and ours with the operands exchanged, for `base[i]`:** an inline that returns `*(const f32 *)((int)base + (i << 2))`
  (`0x0020FA48`); indexing, `char *` arithmetic and `i * 4` all keep the other order.
- **A count stored, then read again from memory to round it up:** store the member through the owner and call a method that only rounds,
  `m.mCount04 = n; m.SetStride();`; a `SetSize(n)` reuses the value (`0x001E7670`).
- **`$t2` for `i + 1` and ours `$t1` in one of several loops:** give that loop its own `int i` and let the others share one (`0x001E7670`, 2 lines to 0).
- **A function that calls itself at the end, `if (Again(x) > 0) return F(x);`,** comes out as a jump to its start: do not write it as a loop (`0x001E7670`).
- **A saved copy of the stack pointer or of an address that the scheduler moves among the register saves:** `do { } while (0)` around the statement that follows
  it keeps the saves in order (`0x001EE940`, 18 lines to 9).
- **The four bytes of a word turned around:** two unions of a word and four bytes, copied member by member (`0x00209FD8`).

From the forty-fourth round (six physics functions and two parked):

- **`addu $v0, $a0, $v0` with the index first, or registers exchanged around an indexed load or store:** write the address as index plus base,
  `int *at = (int *)(i * 4 + (int)arg0->mActive34);`. It fixed `0x001E9568` (26 lines to 0; the store and the load of the inner index both need it) and
  `0x001E7310` (17 to 0, with one `int *at` declared at the top and shared by two loops).
- **Float registers shifted by one in the whole function:** declare the value and the maximum once at the top and reuse them in every loop
  (`f32 v; f32 most;`, `0x001E7D48`, 9 lines to 1).
- **`mul.s $f1, $f0, $f1` and ours with the operands exchanged, whatever the order in the source:** put the product in a new local and copy it back,
  `f32 p = scale[i] * v; v = p;` (`0x001E7D48`, 1 line to 0).
- **A loop that starts again from inside an inner loop:** `for (;;) { ... goto next; ... return; next:; }` instead of a label before it (`0x001E7310`).
- **A `switch` on a result whose `default` stores through address 0:** case 3 does its work and falls into case 2, which returns (`0x001CF4C0`).
- **Two points of an edge read in the wrong order:** take the pointer to the next edge before computing either point (`0x00212988`).

From the forty-fifth round (seven physics functions and two parked):

- **Several copies of the address of a member (`daddu $a1, $v0`, `$s2, $a1`, `$t7, $a1`), one before each loop:** no local pointer; call inline methods on
  the member in every place, `arg0->mContacts24.Count()`, `.At(i)` (`0x001E3F68`, 59 lines to 11).
- **A pointer that takes `$a3` where the game has `$a0`, after a first use of the same variable:** give the second use its own variable (`0x001E3F68`).
- **`arg0` saved to the stack only to copy a matrix into it:** make that one copy through the untyped parameter, `*(VuMat *)((char *)self + 0x80) = m;`
  (`0x0021C948`, 77 lines to 0).
- **An array with a count on the stack whose address stays in a saved register:** a `char` room, a pointer to it, and an inline that fills it through the pointer
  (`0x0021FA08`, 93 lines to 3).
- **`lw count` before `lb room` in a comparison, ours the other way round:** read the count into a local first (`0x0021FA08`).
- **`count` copied to another register before an inner loop:** do not keep it in a local; test `i < children->mCount02` (`0x002102D0`, 9 lines to 0).
- **A test whose failure jumps with the argument of the next call in the delay slot, not with `$v0 = 0`:** write both conditions in the loop,
  `if (a < b || !Holds(...)) { Add(); continue; } break;`, not in an inline that returns 0 (`0x002102D0`).
- **`swc1` of a zero that a register keeps, and ours `sw $zero`:** chain the stores, `a = b = 0.0f;` (`0x001F4EB0`).
- **A virtual table pointer in the middle of a class (`+0x18`):** the members before it go in a base class that declares the virtual methods (`0x001F4EB0`).

From the forty-sixth round (five physics functions and three parked):

- **`addu $v0, $m, $v0` after `(c << 2) + (r << 4)` for an element of a matrix, ours `mult` by 0x14 when row and column are the same:** an inline that
  works out the address, `*(f32 *)((int)m + ((c << 2) + (r << 4)))`, base first (`0x0020B4D0`, 70 lines to 0).
- **A pointer in a saved register all through a loop, and ours in `$v1`:** the variable is an earlier one used again (`obj` for the first item and then for each
  item; the same for the counter of two loops) (`0x001DAF78`, 69 lines to 22).
- **`sw` of a local before the constructor of the next object:** declare it before that object (`0x001DAF78`, 22 lines to 0).
- **Two branches that choose which of two values goes to which variable:** try the order of both assignments in each branch; only one of 16 matched
  (`0x00214ED8`, 66 lines to 0).
- **`or` + `bltz` for "neither is negative", ours `nor` + `bgez`:** write the test in the `if`, not in an inline that returns it (`0x00214ED8`).
- **`lui`/`ori` for a mask of `~3`, ours `addiu -4`:** write `0xFFFFFFFC` (`0x001DFA70`).
- **One `daddu` too many for a parameter that is cast:** cast the parameter at each use, without a local (`0x00226E88`, 11 lines to 0).

From the forty-seventh round (nine physics functions and one parked):

- **All the loads and operations of x, y, z first and the stores after, in another order:** the helper works out `f32 x, y, z` and then stores them; with
  `d->x = a->x - b->x;` per line ours stores each one before the next load (`0x001E0890`, 119 words to 18 lines).
- **The same few lines twice, each time with the stack address worked out again and `mov.s` of the result:** an inline function with its own local
  vector and pointers for the results; the same text in two blocks leaves 4 lines (`0x001E0890`).
- **A constant such as `0xFFFF` in a saved register, ours loaded inside the loop:** a variable set before the loop and passed to the inline methods
  (`0x001F2BE0`, 24 lines to 0). A loop over the same list in a shorter function hoists it alone (`0x001EB3B8`).
- **`movn` for `side = (a == b)`, ours `sltiu`:** `int side = 0; if (a == b) side = 1;` together with `(&p->mSides[side])->mObj` (`0x001F2BE0`).
- **"Next below a limit" of a list:** look at the value first and return 0, then call the plain `Next()`; one method that does both gives other jumps.
- **`addiu $v1, $s, off` and later `mov $s2, $v1`:** the count is read through a pointer and the loop uses the member itself (`0x001F8D40`, 11 lines to 0).
- **The index shifted again after a loop, ours kept in a register:** write the sum again (`start + row + 1`) instead of the variable (`0x001E8278`).
- **Two registers swapped in some of several equal loops:** declare the counter in each `for` (`0x0021C7D0`).
- **`bltz`/`srl`/`or` around the conversion of a byte to float:** a `u32` variable, converted in its own statement (`0x001FF060`).
- **After writing a function, try its parked callers:** the order of its parameters (here a float before the last pointer) was all that they lacked.

From the forty-eighth round (40 physics functions and two parked):

- **`bc1fl` or a filled slot in the game, ours `bc1f` or a `nop`, near a test of bits of a 64-bit word:** cast the shifted word before the mask,
  `(int)(x >> 0x2E) & 3`, not `(x >> 0x2E) & 3` (`0x001CAFD0`, 4 lines to 0; `0x001CA068`, 11 to 0). Each test may need its own form: try them all.
- **Setting two bits of a 64-bit word, one register off:** a bit field (`u64 mKind : 2`) instead of `(x & ~mask) | (v << n)` (`0x001D6028`). The order of
  the `and` masks of a constructor is the order of the bit field assignments (`0x001CABD8`, `0x001C7010`).
- **`$v0` and `$v1` swapped after a constructor call:** declare the called constructor as returning `void *` (`0x001D6028`, 14 lines to 2).
- **Store of the vtable between stores of a base and of a member:** a base class whose constructor stores it, and the member in the derived one
  (`0x001D6028`).
- **A float parameter that changes twice:** reuse the parameter for the second result, with the other product in a local in between
  (`speed -= push * invB; f32 b = ...; speed = push * invA;`, `0x001E0D08`, 33 words to 0).
- **The far branch of an `else if` chain is the one written last:** test `!= 0` and put the chain that goes on inside it (`0x00206C88`, 29 lines to 0).
- **First stores of a constructor in another order:** run all the orders; two of 24 match (`0x001CABD8`, `0x001C7010`).
- **An extra `move` in a loop that takes digits:** `int digit = v % 16; int next = v / 16; sum += unit * digit; v = next;` (`0x001DB588`, 43 lines to 0).
- **The pointer to the element taken after the constructor of a local of the loop:** declare it after that object (`0x00217D90`, 17 lines to 0).
- **Registers of the counters of several loops:** one `i` for most of them and `j` only for the inner loop and the loop of the short branch; and an empty
  `do { } while (0);` after the last call of a branch gives the alignment `nop` before the `else` (`0x001E6960`, 30 lines to 0).
- **`addu` with the base first for an array parameter:** a pointer to a struct that holds the array (`0x001D4020`).
- **Two roots:** store the lower one first, with `-b` in a local (`0x00208428`, `0x00208500`).
- **A list freed with a jump to the test at the bottom:** `while (1) { if (p == 0) break; next = *p; if (p == first) break; free(p); p = next; }`
  (`0x0020A250`, 13 lines to 0).
- **Swapped bytes of a word kept in a register:** a `u32` local whose low byte is read through `*(u8 *)&bits` (`0x00211B10`, 16 lines to 0).
- **Empty vector:** write capacity, count, data where the game shows capacity, data, count (`0x001DBF00`, `0x001F9E20`).
- **`lq`/`sq` copies grouped together:** a plain struct assignment (`0x00205378`, `0x00207140`).

From the forty-ninth round (seven physics functions and one parked):

- **Two copies (`move`) before a loop that follows links to the last one:** set the result to the start and pass it to the inline, `top = a; top = Top(top);`
  (`0x001E00A8`, 21 lines to 0).
- **Address of an event kept in a saved register, ours worked out for each call:** one local for both calls, filled again before the second, not an
  inline per call (`0x001F6828`). Its frame also needed `f32 unused[8];` next to that local.
- **Stores of a branch in another order than the same stores of the next one:** two inline methods, each with its own order (`0x001C7468`, 8 lines to 0).
- **Swap of two pointers with a copy of the first one made at the start:** `t = a;` before the test (`0x001C7468`).
- **A value kept in a saved register over a call only to be compared after it, `x + 2 < High(...)`:** put the result of the call in a local first
  (`0x0020F538`, 77 lines to 9).
- **A counter less one used as an index and stored later:** `scale[41 - depth]` in the loop, where the pointer is stepped, and `scale[-level + 40]`
  outside it (`0x0020F538`).
- **`c.le.s` + `bc1t`, ours `c.lt.s` + `bc1f`:** `if (a <= b) return b; else { ... }`; without the `else` the comparison is turned round (`0x0020F538`).
- **Two argument registers swapped in the whole function:** a `do { } while (0)` around the first loop gives its variables more weight
  (`0x0020D500`, 12 lines to 0). `cpp_permute.py` showed the place: it had put a group at the end.

From the fiftieth round (four physics functions and one parked):

- **`$v1` where ours takes `$v0` for the first load after a call:** the callee is a constructor and returns its object. Declare it `void *`, not `void`,
  even when nothing uses the result (`0x001EDB18`, 2 lines to 0; `0x001DB200`, 8 to 0). It applies to every `func_...__FPvi` that fills a hash or a list.
- **A list whose address is kept in a register by its constructor and used again in its destructor:** two classes, a base that sets the size and the
  count and a derived one that sets the data (`0x001DB200`, 31 lines to 8). A `volatile` store had the same effect on the registers but not on the order.
- **The table of a class stored before its list is set up:** a middle class stores it in its constructor (and the base's table in its destructor),
  because GCC builds the members before the body of the constructor (`0x001DB200`).
- **A walk over a hash kept in memory and read again on each turn:** `int at = mAt00; if (at < 0) return 0; mAt00 = at - 1;` inside `while (1)`, not
  `while (mAt00 >= 0)` with `mAt00--` in the index (`0x001DB200`, 36 lines to 14).
- **`bne` over a `b` at the end of a `switch`'s tests, ours a direct `beq`:** the case that jumps there goes first in the source (`0x001D0BB0`).
- **`c.lt.s` with its operands in each other's registers:** work out the two values in the other order, in locals before the test (`0x001D0BB0`).
- **Returns shared by the cases of a `switch`, ours a `movz` in each one:** `if (*q == 0) return text; break;` in every case and one `return 0;` after the
  `switch` (`0x0020C4F8`, 21 lines to 0). The upper-case letter goes in an inline with `int` in and out; with `char` GCC extends the sign again.
- **Constants of an inline loaded into saved registers before a call:** write them as literals after the call inside the inline; as arguments they are all
  worked out first (`0x001EDB18`).

From the six-hour search of 2026-12-25 (three physics functions):

- **The argument of the first call loaded after the prologue, ours in the middle of it:** a `do { } while (0)` around the first call and what follows it,
  with the unused local outside (`0x001DB860`, 1 instruction to 0).
- **One stack slot of difference where the address of a local is kept:** an inline left an empty loop, `for (int i = 0; i < 0; i++) { }`, after the
  last use of that local; an empty `do { } while (0)` is not enough (`0x001D7950`, 2 lines to 0).
- **A run of float stores in another order and with other registers:** a local for the step inside the loop, one local for each sum used more than once,
  and the stores in the order in which the game works out their values, not that of the fields (`0x001CAAB8`, 44 lines to 0).
- **An address before a loop worked out after others that the source writes later:** set the pointer inside the loop, `p = base + 0x48; p[i] = 0;`; GCC takes
  it out of the loop and puts it last (`0x001461E0`, 3 lines to 0).
- **A pointer that starts one before an array and steps before each store:** not a pointer but an index, `order[n++] = i` (`0x0021C640`, 8 lines to 0).
- **`li` of the constants of a `switch` before its loop, ours inside it:** GCC takes a constant out only when the loop is short enough. Removing any one
  counter from the loop shows whether that is the cause (`0x00150AE0`, still open).
- **The same few stores written twice, and only the second copy off by one load:** a small inline called twice (`Link1CAF08`, `0x001CAF08`, 9 lines to 0).
- **A loop over two entries whose value goes down by 0x98:** not one value stored twice but the address of each entry, `base + i * 0x98`; GCC turns
  the loop round (`0x00148C68`, still open by registers).
- **Only `$v0`/`$v1` differ after a call whose result is not used:** the callee is declared `void` and really returns `int`; look at its definition
  (`VecNormalize208288__FP5Vec3f`, the last line of `0x00216A38`).
- **Two tables of three next to each other read as one of six:** `t[3 + n]` instead of a second array makes GCC walk all of them from one base pointer (`0x001D47F0`).
- **A counter that goes on through several loops:** write the loops in the function and put in the inline only the body, with the counter by value.
  An inline that returns the counter leaves a copy between loops, and one that takes it by reference keeps it in memory (`0x001D47F0`, 429 lines to 60).
- **Local vectors `0x10($sp)` apart from the game's in a function with several inlines:** declare the vectors once in the function and pass them by reference to
  the inlines; the last lines went when the inline that made the third column was written out in place (`0x001D47F0`, 60 lines to 0).
- **`m[row * 4 + column]` through an inline with `row` and `column`** keeps one index for each row; a pointer to the row does not (`0x001D47F0`).
- **A pointer copied and both copies kept:** clear the first one after the copy (`was = 0`), or GCC uses one register for the two (`0x00223670`).
- **A block of address calculations hoisted to the prologue, the game's next to their first use:** a `do { } while (0)` around the statements from the first use to
  the last one before the next call (`0x001EC270`, 432 lines to 372); then the order of the statements before it (372 to 329).
- **`x`, `y`, `z` loaded in one order and stored in another:** three locals in the order of the loads (`y`, `z`, `x`), then the stores, all in one `do { } while (0)`;
  an empty `do { } while (0)` before the address of the source keeps it out of the prologue (`0x00160138`, from 86 lines to 0, after moving its two normalizations to an inline).
- **Only the float registers of a `Set(a + d * x, ...)` differ:** read the first sum's base into a local before it (`f32 px = pos->x`, `0x00161978`).
- **A total that goes down in the register of the product:** the product is the variable that goes down, and the copy is the one kept for later
  (`rem = n * size; ... total = rem;`), not the other way round (`0x002370E0`, 52 lines to 0).
- **`switch` whose tests come as 1, 0, 2, 3 with a jump to the end after them:** one `case` with its own statement for each value (`case 0` and `case 1` apart, each with
  `pairs = count`), and `default` first; two `case` labels together, or an `if` with `||`, become a range test (`0x001B9D98`, 27 lines to 0).
- **Only the float register of a `neg.s` after a call differs (`$f1`, ours `$f0`):** the callee returns `f32` although its result is not used (`0x0016F630`, 3 lines to 0).
- **Two offsets worked out before the addresses (`addiu` of each, then `addu`):** a local for each offset, `to = n * 0x20 + 0x10`, then `(char *)p + to` (`0x001B6728`).
- **Matrix stores in the order of the rows, ours mixed:** a `do { } while (0)` for each row, not one around all (`0x00191FD0`, 49 lines to 0).
- **Three pointers in the wrong saved registers after a loop that fills them:** the order of the stores that use them at the end, here `list[2]` last, with the
  three set to 0 before the call (`0x00184E28`, 15 lines to 0).
- **A local array of a function that lands before a big struct in the stack:** the part that uses it is an inline with the array inside (`0x0014F4B0`, 20 lines to 3).
- **`sll` of an index kept in a caller-saved register and the address of the element worked out before an inner loop:** the inner loop is an inline that takes
  the fields and the address as arguments (`Send(arg0, e[j].a, e[j].b, &e[j])`); a local pointer in the function does not give it (`0x0012CEA8`, 27 lines to 0).
- **A flag word read, masked and written, with the registers of a second change that is not there:** the macro has a `|= 0` after the `&= ~0xFF`, removed later
  (`0x00149478`, 3 lines to 0).
- **`f20`/`f21` swapped among the constants of several `Set`:** one of the `Set` is the method alone and the others go in `do { } while (0)`; try each of them (`0x0013EBD0`).
- **Only the order of the arguments of a call in an inline differs:** `do { } while (0)` around the call, in a copy of the inline (`0x0016F9A0`, 5 lines to 0).
- **`beql divisor, zero` / `break 7` in both arms of a minimum of two divisions:** each arm repeats the division, `if (a / n < b / n) count = a / n; else count = b / n;` (`0x001C0B88`).
- **The first test of a loop uses `$v1`, ours `$v0`, right after a call:** the callee returns a value that is not used; declare it with a return type
  (`0x001287D8`, with a pointer to the local parser used in the whole loop).
- **Same instructions with the `nop` before a `case` in another place:** `do { } while (0)` around the last statement of the previous `case` (`0x00129140`).
- **A vtable pointer in the middle of an object:** it is the end of the base class; put the later fields in a derived one (`0x0010D868`).
- **`addu` of an index and a base in the other order:** write the sum in bytes, `(T *)(i * sizeof(T) + (int)base)` (`0x001990E8`, `0x00166A28`).
- **`movn`/`movz` where the game branches:** `if`/`else` in place of the ternary (`0x00129140`).
- **A run of stores that the game leaves almost in the order of the source:** `do { } while (0)` around each statement, and only the `Set` calls whose addresses
  are mixed go in one group; a constant loaded before the group is a local of it, `int on = 1;` (`0x00194FA0`, 98 lines to 0).
- **Two saved registers swapped and `switch` with one compare more:** switch on `(u32)` of the value, and the stores without `do { } while (0)` (`0x001613C0`, 68 lines to 0).
- **The counter of a second loop set before the call that precedes it:** declare it before the call, `u8 n = 0xF0; list.Create(); for (; ...)` (`0x0010B1A8`).
- **The same `lhu` converted to float twice, with no CSE of the conversion, and the loop counter moved up before the first one:** plain casts and an
  inline getter that returns `u16`, called twice; `IntToFloat()` keeps the two conversions too, but nothing moves over its `volatile` assembly (`0x00167728`, 37 lines to 2).
- **An index copied right after it is worked out (`daddu $t1, $a2`), each copy used in one half of a loop body:** write the sum out in every access,
  `buf[base + i]` and `buf[base + i + 4]` with `base` set before the loop; a local for the index gives the copy the other way round (`0x00167728`, 2 lines to 0).
- **A copy of a member to a register or the stack in the order `x`, `y`, `z`, then stored `x`, `z`, `y`:** three locals in that order and then `Set(x, y, z)`
  (`0x0014C060`, `0x001625C8`).
- **`dsll32`/`dsra32` around an `int` of flags, `li 2` and `or` in place of `ori`:** the flags are a `long` when the bit is set, and an inline that returns
  `int` cuts them again (`0x0014FB08`, 16 lines to 0).
- **`rand() % n` with the factor loaded before the check for a division by zero:** an inline with `int r = rand();`, then the factor in a local, then `r % n` (`0x00162400`).
- **The registers after a call are not set again on the way out of an error branch:** the callee does not return, `__attribute__((noreturn))` (`0x001A5590`, `func_00229EC0`).
- **`switch` with a `sltiu` and a jump to `default` before the last test:** the `default` shares its label with a lower `case` (`case 0:` `default:`), so GCC still
  splits the range (`0x00142E58`).
- **`beq 4`, `beql 5` with the body of 4 first:** the `case` labels in ascending order in the source (`0x0014F820`, `0x001841F8`).
- **A constant struct copied to the stack and then a call in each `case`:** `result = f(...); break;` and one `return result;`. With a `return f(...)` in each case GCC joins the
  calls into one (`0x00153050`).
- **`xori 1`, `andi 1` to test bit 0:** `(flags ^ 1) & 1`; `!(flags & 1)` gives only the `andi` (`0x00185A38`).
- **A matrix to quaternion, or any code with `m[i][j]` and a flat matrix:** read the diagonal and the first branch through a `f32 *` and the indexed part through a struct with
  `f32 m[3][3]`; the order of the operands of each sum decides the registers (`0x001B2C20`; its sibling is `MatToQuat1B2DF0`).
- **The products of a dot in the other order:** `Dot(a, b)` as an inline that multiplies `b->x * a->x` (`0x001B1F18`).
- **A table index written `i * 2 + 1` that the game adds before the shift (`addiu 1`, `sll 1`), with one address for the table:** an inline getter,
  `u16 Get(int i) { return table[i]; }`, called with `i * 2` and `i * 2 + 1`; a direct subscript folds the constant into the address (`0x00196660`, 34 lines to 0).
- **Only the saved float registers differ, and each value is the right one:** declare the `f32` locals together at the top and assign them later, and reuse a
  dead one in place of a new local (`far = near + 300.0f;`) (`0x001988E0`, 23 lines to 0).
- **A loop index kept on the stack and a pointer parameter in a saved register, ours the other way round:** `int i;` declared before the result, and
  `do { } while (0)` around the last store of a struct (`0x0012D428`, 31 lines to 0).
- **The rows of a matrix copied from vectors:** one `do { } while (0)` per row with the four stores, in place of an inline `SetRow(&row, &v)` (`0x0010CF48`).
- **Two double members stored from one conversion in the order `arg2`, `arg1`:** `e.arg1 = e.arg2 = (double)x;`, and the constant written as a literal in the branch where the
  game reads it from its own pool (`3.4028234663852886e+38`); a guard with two `if`s, `if (mode == -1) return z; if (!finitef(x)) return z;`, fixes the last branch (`0x00247430`).
- **A pointer advanced and stored before the call through its old value (`lw $v1, -4($v0)`):** `p = g; p++; g = p; p[-1]();` (`0x00228E28`).
- **The result of a call copied to the register that held some flags:** one `int` for both, `t = flags; ... t = call();` (`0x00236FD8`, 14 lines to 0).
- **`lw $v0, %lo(g)($v1)` where ours swaps `$v0` and `$v1`, right after a call:** the callee returns `int`, not `void` (`0x0023E110`).
- **A member filled through its own address (`addiu $v0, $a0, 4`, stores in the order `x`, `z`, `y`):** `member.Set(x, y, z)`; and constants loaded one at a time next to
  their stores: one `do { } while (0)` per store (`0x00191E60`).
- **The other of two saved registers and the order of a few instructions after a block allocation:** swap the two statements that follow; `tex0 = Tex0Bits(...)` before
  `SendImage(...)` took `0x0019DF10` from 70 words to 2, and the declaration of the data pointer before the ones it does not depend on did the rest. Its twin `0x0019E558` went from 54 to 2.
- **`addiu $v0, $s1, 0x18` for the second and third fields of a vector copied to a local array:** an inline that takes the array and a `const Vec3f *` (`0x00170BF8`).
- **`$a0` not set before a call:** the first argument is the parameter still in `$a0`, not a constant; `0x00237E48` called `f(arg0, 4, 0x10)`. The result tested through a
  second local, `t = f(); m = t; if (t == 0) return 0; table = t;`, and `(void **)((i << 2) + (int)table)` for the slot did the rest.
- **A load before `i = arg` at the top of a loop:** the assignment before it and the load in one `do { } while (0)` (`0x00151DC8`, 4 lines to 2).
- **The address of a member (`addiu $v0, $a0, 0xC`) used for its `y` and `z`, but `0xC($a0)` for its `x`:** a one-line inline that returns `&b->mMax0C`, called at each
  use, and one `if (...) return 0;` per comparison (`0x001B2778`, 5 lines to 0).
- **Ray against triangle, and other vector code that keeps every result on the stack:** inlines that take `const Vec3f *`: `Sub(&out, a, b)` with three plain stores,
  `Cross(&out, a, b)` with `out->Set(...)` and a `Dot`. The formulas written in place were 97 lines away (`0x001B1D48`, 115 instructions).
- **The same float constant loaded once in each branch before a shared `mul.s`:** the whole expression in each `return`, not a chosen color (`0x00187468`).
- **A loop constant loaded before the test of an empty loop (`-50.0f`), and a parameter plus 10 in a new register:** a local for each, `f32 step = -50.0f; f32 left = x + 10.0f;`
  (`0x0013E420`).
- **A zero stored with `sw $zero` and read back with `lwc1` for the next call:** store it through `*(int *)&member` and read the member (`0x00197BC8`).
- **`addiu $s2, $sp, 0x30` for a local that was just stored, with its `x` still in a register:** `do { } while (0);` after the stores and `const Vec4f *p = &local;`, then read
  through `p` (`0x001B4598`, 94 lines to 18).
- **`sll $t0, $a1, 1` and then `mult` by 12:** a named local for `skip * 2` and a `Vec3f *` advanced by it; `ptr += skip * 2` folds into one multiplication (`0x00164880`).
- **A mask built with `lui`/`ori` (`0xFFFFFFFE`) instead of `addiu -2`:** `*(u32 *)&x &= 0xFFFFFFFE` (`0x00164880`).
- **`swc1 $f21` with `$f21 = 0` in a loop, where the source with `0.0f` gives `sw $zero`:** a local `f32 zero = 0.0f;` declared inside the loop (`0x00170230`); declared
  before the loop it moves one load (4 words).
- **The limit of a loop copied to another register after the first test (`mov.s $f27, $f0`):** write the sum in the condition, `a < start + 6.2831855f`, not in a local.
- **A `nop` before the label where an `if` ends, not explained by `mtc1`:** an empty `do { } while (0);` as the last statement of the `if`: the label becomes the start of
  a loop and gets `.p2align 3` (`0x0014DA10`).
- **`$s` registers handed out in another order, with everything else equal:** `do { } while (0)` around a pair of statements raises the weight of the variables
  they use (`0x0014DA10`, 37 words to 12).
- **`sw $zero` that sinks below the loads that follow it:** put that single store in its own `do { } while (0)` (`0x0011D888`).
- **`beq 4` and `bnel 5` where `mode == 4 || mode == 5` becomes `addiu -4` / `sltiu 2`:** `(mode == 4) ? 1 : (mode == 5)` (`0x00140B98`).
- **The constants of a `Set` loaded before the pointer (`lui`/`mtc1`, then `lw $v1, 0($s1)`):** locals for the values before the call, in the order the game loads them
  from last to first (`0x00140B98`).
- **A `nop` too many after a join of two branches:** the statement there is not one of the `TEXT_SET_*` macros: their `do { } while (0)` aligns the label (`0x00140B98`).
- **A matrix row stored after its three loads:** three `f32` locals and then the stores, each row in its own `do { } while (0)`. The row whose address the game takes from
  the matrix pointer (`0x20($s0)`) and not from the object (`0xF0($s2)`) needs `((f32 *)mat)[8]` (`0x001033E0`).
- **`addu $a2, $a2, $v0` (base first) for an element of an array inside an object:** an array member of a struct; `base + i * 4 + offset` gives the index first (`0x00188088`).
- **`(f32)row` taken out of the inner loop, where the game converts it each time:** give the local several assignments, `z = row; z *= step; z += start;` (`0x00164568`).
- **The first load after a call goes to `$v1` where ours uses `$v0`:** the callee returns a value that nobody reads. Declare it `int`, not `void` (`0x0012D618`).
- **All the per-player arrays of an object reached from one register that points into the middle (`-0xA0($s0)`, `0x28($s0)`):** a pointer to the element of
  that array (`&mArr274[i]`) and the others at an offset from it. Plain `mArr[i]` gives one register per array (`0x00168F98`).
- **A search loop that computes `base + (i << 7)` before the compare:** `item = &items[i]; if (items[i].id == id) return item;` (`0x0012D618`).
- **`sp+0x40` and `sp+0x50` addresses kept in `$s` registers:** the locals are written out in the function; in an inline helper each use gets its own `addiu`.
  Which locals belong to the helper also decides the stack slots (`0x0012DA38`).
- **Members reloaded after every store to a local matrix or to the output:** the stores go through a pointer argument of an inline helper (`SetView(&m, &side, ...)`,
  `Copy(&out->row[1], &up)`); writing to `m.m[3][0]` in the function keeps the values in registers (`0x00191A10`).
- **`lq`/`sq` copy of a 4x4 matrix:** assignment of a struct with `__attribute__((aligned(16)))` (`0x00191A10`).
- **A constant loaded just before a store that does not use it (`lui 50.0f`, `sw` of the string, `swc1`):** a local set right before a `do { } while (0)` that holds the
  whole group (`left = 50.0f; do { string; position; colour } while (0);`). One local with several assignments (`left = x + 100.0f;`) keeps `x` in its own register (`0x0013F288`).
- **`$f20`/`$f21`/`$f22` swapped between values of a loop:** each nested `do { } while (0)` counts as a loop level, so wrapping the uses of one value, or taking the wrap
  off the uses of another, changes which one is allocated first (`0x0013F288`).
- **The `mov.s $f13` and `daddu $a1` of a call in the other order:** the float arguments come before the integer one in the callee's prototype; the registers are the same
  (`0x0013E638`).
- **Float constants loaded again for every call, with no saved `$f20`..:** the calls are inside an inline function that takes the values as parameters
  (`DrawFrame(obj, lo, hi, z)`, and `Color(1.0f, ...)` around `glColor4f`); a macro shares them in saved registers. Pass the object and not `obj->texture`, or
  the texture stays in a saved register (`0x0013D8F0`).
- **Both `andi` of two flag tests before the first branch:** two inline getters that return `flags & 0x20` and `flags & 2`, called in the
  condition (`if (!IsBlocked(s) && IsRandom(s) && ...)`), instead of the tests written there (`0x0014D440`).
- **An empty delay slot where ours takes the `lui 0x80000000` that follows:** the game stores 0 and then `|= 0x80000000`; GCC merges the two (`0x0014D440`).
- **`this` in `$s0` and the loop index in `$s1`, ours the reverse:** declare the index in each loop (`for (int i ...)`) instead of once for all (`0x0014D440`).
- **A constant column of a table (`lhu 0x8($v1)` with the table in a saved register), ours with `mtlo`/`madd` of `table + 8`:** an inline getter `Get(row, column)`
  (`0x0013E068`).
- **An address used in a search loop (`-0x14($v1)`) and computed again after it, ours kept in one register from before the loop:** the loop reads through
  the owner (`node->mDef10->mKeys54[k]`) and the code after it through a local (`def->mKeys54[k]`) (`0x00193A58`).
- **A search loop whose first pass is duplicated in ours:** `k = 0; do { if (...) break; k++; } while (k < 4);` instead of `for` (`0x00193A58`).
- **The counter of an inner loop decremented after the stores, ours among them:** `do { } while (0)` around the stores (`0x00193A58`).
- **`(a && x) || (!a && y)` where the game tests `a` twice and ours jumps straight to the end:** read the flag in two ways, a local `left = flags & bit` in one
  half and the expression in the other (`0x001057E0`).
- **The first float load after a call goes to `$f1` where ours uses `$f0`:** the callee returns a float that nobody reads; declare it `f32`, not `void`
  (`0x0010E618`, the float case of `0x0012D618`).
- **`y` and `z` of a member reloaded after stores to local vectors, `x` kept:** take the pointers to the members (`Vec3f *o = &quad->mOrigin18;`) after the
  calls, not at the top (`0x0010E618`).
- **An interpolation whose loads mix `a` and `b` (`a.x`, `b.x`, `a.z`, `a.y`):** an inline function with a local for `a->x` and one for the difference, per
  component, and then `Set` (`0x001B6AD8`). The loop walks three pointers declared before it, in the order of their `addiu`.
- **Loads at `0xB0($v1)` where ours has `addiu $v1, $v1, 0xB0` first:** the inline function takes the owner and reads its members, it does not take the address of
  the vector (`0x00104DF0`).
- **The index shifted once and added to two bases (`+0x34`, `+0x38`):** two pointers to a structure that holds the array, `tr->t[i].first`; indexing a plain
  pointer adds the operands the other way round (`0x00118B50`).
- **Nobody sets `$a1` and `$a2` before a call that takes them:** the function received them in those registers and has a first parameter that it does not use
  (`0x00128950`).
- **A sum of terms with inline calls, same code with other float registers:** `r = a; r += b; r += c;`, not one expression with a local for each call
  (`0x001B20C0`).
- **`return 0` after a failed allocation not joined with the last `return`:** `do { } while (0)` around everything between the two (`0x00239418`).
- **A field read last among the arguments of a call, after the stores to the local arrays:** an inline function that makes the call. It takes the arrays, reads
  the field into a local (`u16 before = ...`) and then calls (`0x001D1160`). Two saved registers swapped after that: change the order of its parameters.
- **`slti $v0, $a0, 2` in a `switch` that seems to have only the cases 0 and 1 (or 1 and 2):** there is one more case. An empty `case 2: break;`
  (`0x001918A0`) or a `case 0:` together with `default:` (`0x00184F38`) gives the comparison.
- **Each branch loads a string into `$a0` and one `jal` follows:** the call is written in every branch and GCC joins them; a `const char *` chosen by the
  `switch` uses `$v0` and one more saved register (`0x00184F38`).
- **`rsqrt.s` whose result goes to the register of the sum:** one variable for both, `inv = x * x + ...; inv = 1.0f / sqrtf(inv);` (`0x0020C258`).
- **`sltiu 0x5001` and then `movn` over a constant kept in a saved register:** the constant is a local set before the loop and the test has the literal,
  `left < 0x5001 ? left : most`. If the constant is loaded after the test that skips the loop, write `if (left) { int most = ...; do { } while (left); }` (`0x001BF820`).
- **`li $s1, -0x80` where the game has `lui 0xFFFF` / `ori 0xFF80`:** the mask is unsigned, `& 0xFFFFFF80` and not `& ~0x7F` (`0x001C0A10`).
- **`c.le.s K, r` and `bc1fl` over a subtraction:** `if (K >= r) { } else r = r - K;`; `if (r >= K)` swaps the operands and uses `bc1tl` (`0x00102BA0`).
- **A constant loaded again in each use inside a loop:** the loop is a label and `goto`, which the loop pass does not see (`0x0020C708`).
- **1.0f loaded before the first store of a matrix:** a local `f32 one = 1.0f;` before the stores (`0x001014C8`).

## Patterns from the seventh pass of noisy drafts (2026-12-29)

- **`lh` where the draft gives `lhu`** for a value that is only stored as 16 bits: the value goes through an inline function with a `short` parameter
  (`PushShort1A72A8`).
- **A constant kept in a saved register for a whole loop** (`addiu $s4, $zero, -0x1001` before it) while the draft builds it at the use: the mask is the
  parameter of an inline function (`ClearFlags18C440(&flags, 0x1000)` with `*flags &= ~mask`).
- **`addu $a2, $s1, $a2`** (base first) for a table inside a structure: index an array member (`def->mIds9C[i]`), not `*(int *)(def + i * 4 + 0x9C)`.
  The opposite order, `sll $s0` first and the base added to it: `item = (char *)(i * 0x10); item += base;` (`0x001B73E0`).
- **A two-bit field read with a 64-bit load**: `(int)(*(u64 *)&word >> 8) & 3`, not a bit field (`0x001F2338`).
- **`lui`/`ori` for `& ~1` instead of `addiu -2`**: `*(u32 *)p &= 0xFFFFFFFE`; `addiu -2` comes from a bit field or from `~1`.
- **`f32 zero = 0.0f;` before the loops** when the game compares with a register it set at the top (`0x001E8090`).
- **An `else` that assigns the neutral value** (`dot = limit; else dot = Dot(...)`) instead of an early `continue`, when both ways reach the same test (`0x00196BC0`).
- **The first pass of a search loop is folded** (`0 % n` is not computed): the search is an inline function that returns the index, with `i` declared before
  `best` (`NearestNode15B430`).
- **A load that never goes into a delay slot**: the global is `volatile` at that use (`0x002445A8`).
- **An empty `case`** (`case 0x32: break;`) changes the pivot of the comparison tree of a `switch`; add it when the tree has one value too many (`0x0018AFF0`).

## Patterns from the eighth pass of noisy drafts (2026-12-29)

- **Clean the draft before searching.** Earlier searches had left `0x00137000` and `0x00100E40` parked; after `denoise.py` and a rewrite of the obvious parts it
  matched both. What it added was one `do { } while (0)` around a second group of stores.
- **A parser: write it again from the listing, not from the draft.** The stack slots give the order of the declarations, the string of each call its variable, and the
  stores their order. Locals of one `case` go in a block of that case, with `char name[0x100] = "";` for a `lbu` of an empty string and a `memset` (`0x00158FD0`).
- **Counters declared in the order of their registers' first `daddu`**: with `int done = 0;` before the two `u8` counters all three registers fell into place (`0x00158FD0`).
- **An indexed store whose address adds the base first**: an array member of a structure again (`attack->mEffects44[n]`); the cast form adds the index first.
- **A constant converted to float at run time** (`addiu 7`, `mtc1`, `cvt.s.w`): an `int` set before the loop and used after it. GCC folds it when it is set in the same block
  or is `const` (`0x00112578`).
- **The order of the constants a loop keeps in registers** is the order in which the loop first uses them: name them in locals at the place that gives that order.

## Patterns from the far functions (2026-12-29)

- **One saved register too many, or an address or constant that the game builds again for every call:** the calls go through a small inline function. GCC copies the
  arguments into its parameters, so they are not shared between calls (`mtc1 $zero, $f12` before each `Cos1B19E8` in `0x001206F8`, `&path` in `0x00128950`). A wrapped call can
  also let constants move out of a loop (`0x0014D788`). `inline_calls.py` tries it for every callee.
- **`lq`/`sq` in a structure copy:** the structure is `__attribute__((aligned(16)))`. Without it GCC tests the alignment and writes a second `ldl`/`ldr` loop (`0x0014ED48`).
- **A `nop` in the delay slot before `lui 0x8000` in the `else`:** the constant is unsigned in the whole expression, `cond ? (u32)f() : 0x80000000` into a `u32` (`0x0014F4B0`,
  `0x0014F3D0`).
- **`daddu $v1, $v0` before a copy loop and `$v0` untouched until the end:** the function returns the element that it fills (`0x0014EAA8`).
- **Two equal stores that GCC does not merge:** the pointer is read again in each branch, so the parameter is a pointer to the pointer; a `nop` that aligns the start of the next
  block is a `do { } while (0)` around each use, that is, a macro (`0x0011F7A8`).
- **Arguments left alone in `$a1`/`$a2` before the first call:** that call takes them too. Compare the call with the callee's symbol (`0x0014F3D0`).
- **`base + index * size + field` all over a function:** an array member of a structure; written that way `0x00131018` matched at once.
- **A pose read into locals and copied field by field with `w` negated** is an inline function with its own two locals; they come after the caller's in the frame (`0x001801B8`).
- **Local arrays that the game keeps in separate stack slots although each is used in one `case`:** they are declared at the top of the function. `char buf[256] = ""` is then
  `strcpy(buf, "")` and `memset(buf + 1, 0, 255)` in the `case` (`0x001945A8`, 292 lines to 64).
- **`$v0` and `$v1` swapped in one branch, or equal stores that GCC does not merge:** that statement is in two nested macros, `do { do { x; } while (0); } while (0)`.
  The same in the copy of a vector swaps which of the two addresses is computed first (`0x001945A8`, `0x0010C278`).
- **`beql` that takes the first load of the `else` where ours has `beqz`:** the `else` is written twice, `if (Read(&v)) { if (v) set; else clear; } else clear;`, one of them in a
  macro (`0x001945A8`).
- **A `nop` before the statement after an `if` chain:** the macro of each branch ends with an empty `do { } while (0);` (`0x001945A8`).
- **Addresses of local arrays kept on the stack across a loop:** the elements are read through an inline function that takes the array and the index
  (`const f32 *p = values + i; return *p;`), not in place (`0x00140038`, 71 lines to 16).
- **A pointer read again and copied (`daddu $a0, $v1`) before a store, after `&= ~0xF`:** a macro that clears and then does `|= value` with the value 0 (`TEXT_SET_ALIGN(t, 0)`, `0x00140038`).
- **The same float register for two variables of different loops:** it is one variable (`y` in `0x00140038`).
- **`addiu $a1, base, n` and then `daddu $s0, $a1` before a loop over a table:** the table is an array member of a structure, not `base[n + i]` on an `int *` (`0x0010C278`; it also
  fixed the order of two argument loads before it).
- **Two addresses computed long before they are used, `x` read through the object and `y`, `z` through them:** a copy macro with two local pointers (`0x0010C278`).
- **`base + index * size + offset` or `p[index + offset]` on a `char *`: write the array as a member of a structure**, `o->shards[i].center`, and read `o->shards` again in every
  statement as the game does. It took `0x0010F100` from 183 lines to 3, `0x0014C720` from 46 to 0 and `0x00166CC8` from 277 to 59. A plain field of a parameter gains nothing.
- **The same pointer loaded from the object before every store (`lw $v1, 0xC($s1)` again and again):** the source says `o->text->field` each time; a draft that keeps `char *txt` in a
  local is far away everywhere (`0x00146CA8`, `0x001223A0`, `0x00172EE8`, all from more than 150). Triples of floats are `->Set(x, y, z)`; flags, colour and string are each in
  their own `do { } while (0)` (a macro), which also puts the `nop` of the `else` in place.
- **The order in which float and integer arguments are loaded:** it is the order of the parameters. `mov.s $f19` or `lwc1 $f14` before `$a0`/`$a1` means that the floats come first
  in the callee's signature, whatever our symbol says (`DrawFillBox137838`, `CreateNumberText138820`; their own code is the same with both orders).
- **Two equal conditions in a row, each made into 0 or 1 first (`daddu $v1, $zero, $zero`, `addiu $v1, $zero, 1`, `beqz $v1`):** an inline function that returns `bool` (`IsMeterHot`, `0x00172EE8`).
- **`lh` and `lw` from a table at `+0x9C`, then `jalr`:** declare a structure with the virtual functions in their slots (`0x28` is the fifth) and `char pad[]` up to `0x9C` (`0x00102858`).
- **A mask loaded before the loop (`lui`/`ori` into a saved register) but used once inside:** `int mask = ~0x80000;` as the first statement of the loop body (`0x00102858`).
- **The third load of an addition late, after the rest of the statement:** a local for the product, `f32 fall = speed * 4.905f; dir.y += time * fall;` (`0x0018DB78`).
- **`printf` or `sprintf` with arguments that the game never loads:** remove them from the draft. The registers may still hold other values, which m2c takes for arguments (`0x001EDF78`).
- **A constant is loaded too early, or the registers of a block are mixed with the next one's:** put the block in a `do { } while (0)`; it was a macro (the interpolation of
  `0x0015D618`, `do { AddScaled(...); } while (0)` in `0x0010EA50`). Stores to a camera field with their own constant are one macro each (`0x0016D388`).
- **`lwc1 $f4, -0x60($s1)` and `-0x40($s1)`, one pointer for several local arrays, while the calls get other registers:** the subtraction is an inline function that takes the elements by
  reference (`Subtract(dir[i], pa[i], pb[i])`), not three statements (`0x002193B8`). The empty countdown loops before it are the constructors of arrays of vectors with `T() {}`.
- **`-0x38($s2)` and `0x8($s2)` for the same field of two elements:** the load goes through an inline function that takes the element (`GetCore(&bar->ends[i])`); written directly the base
  register is the field, not the element (`0x002193B8`).
- **The address of the destination is already in a saved register before a virtual call:** a macro with `T *to = &o->m; const Vec3f *from = o->Slot5();` in that order (`0x0015D618`).
- **`sw $zero` three times on a local vector that is filled right after:** a type whose constructor sets it to zero (`0x0015D618`).
- **A constructor parked as `extern "C" char *f(char *, void *)`:** write it as the real method first (`X::X(FEOwner *owner) : FEScreen(...)`); the vtable store and the return come for free (`0x0016D388`).
- **`if (i == 0) ... else if (i == 1)` and `switch (i)` give different code:** a chain of `bne` in ascending order with each body after its test is the `if` chain (`0x0016D388`, `0x0010EA50`).
- **`ld` of two words to test several flags (`ld 0x18`, masks like `0x7 << 32`), but `lw` to change them:** the flags are a plain `u32` in a structure aligned to 8, so GCC joins
  consecutive tests into one 64-bit load. Give the structure a `u64` member; do not make the flags 64-bit. Clear bits with an unsigned mask, `flags &= ~0x2000u` (`0x00160778`: 41 lines to 0).
- **A vector copied twice through the stack with `ldl`/`ldr` before it is stored in an object:** an inline setter that takes it by value, `void SetVelocity(Vec3f value)` (`0x00160778`).
- **The frame is 0x10 too large and everything else matches:** put the vectors of one part of a branch in their own block, so that a later temporary reuses their slot (`0x00160778`).
- **Constants loaded before a loop into saved registers and shared by two expressions inside it:** locals declared at the start of the loop body (`f32 range = 0.02f;`, `int count = 101;`).
  A constant hoisted only out of the inner loop is a local of the inner statement. Literals stay beside their use (`0x00163ED0`: 268 lines to 11).
- **`beql $n, $zero` (the division check) on the first of two divisors but not on the second, or the reverse:** the order of the statements decides it. Two calls to `rand()` before the
  first `div` are two locals, then one statement for each `%` (`0x00163ED0`).
- **`$f0` and `$f1` exchanged through a whole sum:** use another local for the next step (`f32 scaled = v * k; scaled *= damping;`) instead of changing the same one (`0x00163ED0`).
- **0 and 1000 (or other constants) of a `glVertex3f` quad kept in `$f20`/`$f21` across the calls:** the calls are written in the function itself; through an inline function GCC
  loads them again each time (`0x00147BB0`, the opposite of `DrawFrame`).
- **A float load that waits for an int-to-float conversion, though nothing links them:** the conversion is `IntToFloat` of `common/ftoi.h`; its assembly is `volatile` and GCC moves
  nothing across it (`0x00147BB0`: 17 lines to 3; also `0x00146540`, and `0x001479E0`, parked at 10 lines until then).
- **`lui` of a constant early and its `ori` after the `i = 0` of a loop:** GCC moved the constant out of the loop. It comes from an inline function (`GetGray()`), not from a local
  before the loop (`0x00147BB0`).
- **`addiu $v1, $zero, 0x2711; beql $v1, $zero; break` after `rand()` and no `div`:** an inline random function whose result nobody uses; the check stays, the division goes (`0x00147BB0`).
- **Rows of a matrix stored at `0x10($v1)`, `0x14($v1)`, `0x18($v1)` from one base, while the source gets a pointer for each row:** a macro with a reference to the source row and
  `to[row][column]` for the destination, not `Set` on a destination row (`0x00146540`: 170 lines to 23).
- **`lwc1 0($v0); addiu $v0, 4; lwc1 0($v0); lwc1 4($v0)`:** a copy with `*to++ = *from++` three times inside a `do { } while (0)` (`0x00146540`).
- **`movz`/`xori` where the game has `beql` and `ori`:** GCC turns `if (x == 2) flags |= 8;` into a conditional move only when it is a single statement (`0x00121B88`).
- **A loop that keeps testing `i < count` although `i` never changes (`slt $v0, $s0, $v0` with `$s0` always 0):** `i--;` in a statement of its own after the element is removed. Without it
  GCC folds the 0; `Remove(list, i--)` leaves the `addiu` (`0x00149800`).
- **Three local arrays read through one pointer, 0x10 apart (`0x0($s3)`, `0x10($s3)`, `0x20($s3)`):** `*(aligns + i)` and not `aligns[i]` for the ones after the first; the second form
  adds `i * 4` to another base and takes a register for each array (`0x0014A248`: 85 lines to 4).
- **A constant hoisted out of a loop later than ours:** besides `GetGray()`, the single bit of `0x80000000 | ...` came from its own inline function (`GetOpaque()`, `0x0014A6A8`: 8 lines to 0).
  A local before the loop puts it too early and a literal lets GCC reorder the whole expression.
- **`daddu $a1, $sp` for an output argument and the same slot used later by a `char buf[0x80]`:** the output belongs to an inline function, and `buf` is declared after the call to
  that function in the `case`, not at its start (`0x0014A6A8`).
- **`lw $v0; blez $v0; daddu $v1, $v0`:** the field is written twice, `if (o->value > 0) { value = o->value; ... } else value = 1;`, not read into a local first (`0x00149800`).
- **`bnel` to a shared store and then `b` with the other constant:** `if (n >= count) state = A; else state = B;`. A ternary gives `movn` (`0x00149800`).
- **`mul.s $f0, $f20, $f0` for a product with a local:** the local goes first, `x += dt * -5.0f * x`; `x * (-5.0f * dt)` gives the other order (`0x00149278`).
- **Two counters exchanged between loops (`$a1` and `$a2`), or a counter in the same register in every loop:** one `int i;` (or `j`) at the top of the function shared by the loops, not one
  per `for` (`0x0011FE08`, the sound loops of `0x001713F0`, `0x0013B518`).
- **Counts and items of parallel lists inside an object:** a sub-structure `{ int counts[24]; int items[24][1]; }`; the counts through the pointer to it (base + index) and the items through a
  local `int *` with `[i + j]` (index + base) (`0x0011FE08`).
- **A block of a big function that repeats the calls and strings of a method already matched:** it is that method expanded inline. `Scooter::CreatePlayerCollision` inside `0x001713F0` took it
  from 221 lines to 50.
- **Float constants of a constructor call kept in registers through a loop:** a real `new Class(args)`; `__ctor(__builtin_new(n), ...)` loads them again (`0x001713F0`).
- **A creator that jumps to the end when the allocation fails:** `if (o) { ... } return o;`, not an early `return 0;` (`0x001713F0`, `0x0013B518`).
- **Values in `$a2`/`$a3` at a call that the callee does not take:** left over from a `Set`; read the mangled signature of the callee before adding arguments (`0x001713F0`).
- **`lw` and then `sh` where ours has `lhu`:** GCC narrows a load written in the assignment. The game reads the `int` through an inline accessor (`o->mA[n] = GetCharacter(slot);`). The same
  accessor explains a float argument that is loaded before the call that computes another argument (`0x0013B518`).
- **`movz` on the parameter itself is a local initialised from it,** `int slot = arg; if (!flag) slot = 0;`; the order of the declarations decides the stack slots of the counters
  (`0x0013B518`: only step, x, n, slot gives the game's).
- **A zero loaded before another constant that is hoisted with it:** `f32 zero = 0.0f;` passed as the arguments of the call; with literals the other constant goes first (`0x0013B518`: the last 4 lines).
- **`$v1` instead of `$v0` for a constant after a call whose result nobody uses:** the callee returns a value and our declaration says `void` (`0x0013B518`).
- **The first comparison of a `switch` tests 1 and then `slti 2` goes to the default:** there is a `case 0:` next to `default:` (`0x0013B518`).
- **The address of a table built again at each use inside a loop, though a saved register was free for it:** in the game the two uses do not share the address. Writing one of them from the
  symbol before it (`data_002795C8 + 0x60`) shows whether that is the reason; the source form is still unknown (`0x001A6780`).
- **A function full of raw offsets with ~500 lines of difference:** `0x0011E3F0` and `0x0011DB90` went to 0 by writing one structure per object (camera, node, configuration with one sub-structure per state),
  a `switch` and inline `Vec3f` helpers. Read the states as repeated blocks of the configuration: the offsets of each differ by a constant.
- **`yaw -= 2pi` on the saved register itself:** the difference is stored in the final variable and corrected in place (`yaw = a - b; if (yaw > pi) yaw -= ...; yaw *= rate;`), as are the other
  `x = a - b; x *= rate;`. An inline that returns the wrapped angle takes another register (`0x0011E3F0`: 348 lines to 176).
- **`max.s` and `min.s`:** the GCC operators `>?` and `<?` (`rate * (gain * (speed >? 1.0f) <? limit)`, `0x0011E3F0`).
- **A load that has to come before a multiplication at the start of a `do { } while (0)`:** the note of the block is a barrier, so the first statement inside is the first scheduled. Put the address and the
  load inside the same block, `do { p = &o->v; x = p->x; k = rate * dt; p->x = x + (m->x - x) * k; ... } while (0)`. Trying every pair of intervals of statements to wrap found it when
  200 forms of the expression had not (`0x0011E3F0`).
- **`daddu` of a loaded pointer that is used once more inside a loop:** the loop reads the field again and GCC keeps the first load for it. Pass the owner to the inline (`obj != f->mBody74`), not the value: a
  local or a parameter is merged with the first register (`0x0011EBC8`, the last 9 lines).
- **`c.lt.s` where ours has `c.le.s` in a clamp:** the test is on the value that is kept, `if (v < 1.0f) x = v; else x = 1.0f;` (`0x0011F408`).
- **`$f12` loaded for a callee that looks empty:** it still takes the argument; correct its declaration (`Nop1416A8(f32)`, `0x0011F408`).
- **A function that only fills a structure with constants:** write the vectors with `Set` and every group in the same natural order of fields; the scheduler and the registers of the constants
  follow from it. An `int` field shows up as an `addiu` where the game has `mtc1` (`0x0011D640`).
- **One pointer or float for several cases or branches:** declared once and assigned in each, not a local per case. It changes the reloads and the registers (`key`, `last`, `next` in `0x001AE2E0`: 147 lines
  to 58; `random` in `0x00192820`).
- **`mtc1 $zero, $f20` that also feeds the first stores:** a variable that starts at zero and is used later (`f32 tang = 0.0f;`, `0x0010A160`).
- **After a call whose result is ignored, loads that avoid `$f0` or `$v0`:** the callee returns a value; declare it `f32` or `int` (`Vec3Normalize1B50D8`, `ReadString1C2C78`).
- **An address hoisted out of a loop, or not:** GCC only hoists one used in a single basic block. Declare the pointer before the loop and keep the direct expression in the test (`0x001AE2E0`).
- **Fields after the vtable pointer:** the class with the virtual methods is a base that ends at the pointer, and the rest belongs to a derived structure (`0x0010A160`).
- **`add.s` with its operands exchanged in a vector helper:** `k * b + o` and `o + k * b` differ (`0x0010A160`, `0x00192820`).
- **A copy of an address in another saved register for part of the function:** a pointer declared in its own block, with `&p->mField` written again after it.
- **An aligning `nop` before the next label:** `do { ... } while (0)` as the last statement of the `if`. For `bc1tl` with the store in its slot: `do { if (v > 0) { x = v; break; } x = 0; } while (0);`.
- **Constants joined in a product:** `-ffast-math` reassociates them; split it (`range *= 0.02f; return range * r;`).
- **Stack slots of floats spilled in a loop** follow the order of the declarations (`0x00192820`).
- **A big parser function:** a buffer per `case`, in its own block (their slots are used again); scalars whose address is taken get their slots last; `Parser *parser = &parserData;` gives `daddu $s5, $sp`
  (`0x0012BBB0`).
- **`if (!o->list) o->list = Create(3); Add(o->list, ...)`:** the field is read again; a local keeps it in a register (`0x0012BBB0`).
- **A `MATCH` of the permuter or of `diff_func.py` can have two globals exchanged:** they do not compare which symbol a load reads. `0x0024CE70` read `data_00280090` and `data_0028008C` the other way
  round; `check_all.py` compares the addresses. Exchange the operands and look for the order of the statements again.
- **One register of difference in a loop that ends the function:** `do { ... } while (0)` around the loop and the store after it (`0x0023F7D8`), or around the two branches of the function with a `return` in the
  first (`0x001BCF10`). Around a single `if` with two inline calls it fixed the order of two registers (`0x0020C708`).
- **A distance and the largest one in each other's saved register:** write the assignment of the largest after the other stores of the entry, not before (`0x00102048`).
- **All the components of two vectors loaded before the first product:** the locals and the `Set` that uses them together inside a `do { ... } while (0)`, with the next inline call outside (`0x001B4C88`).
- **A field tested in `$a2` just before a call:** it is the third argument of the call, although the callee ignores it (`Return0_196D80`, `0x00119560`).
- **A `nop` after the last loop of an `if`:** an empty `do { } while (0);` after the loop (`0x00119560`).
- **An address worked out before a call and used only after it, which ours works out after:** assign the pointer inside a `do { ... } while (0)` with the store before the call (`0x00218820`: 11 lines to 5).
- **A flags field read again after it was changed, and `andi 1; bnez` instead of `xori 1; andi; beqz`:** the tests go through an inline method,
  `HasFlag(bits) { return mFlags & bits; }` (`0x00118730`: 22 lines to 1).
- **`addu` with base and index in the other order for a list inside an object:** the list is an array inside a structure (`list->mPairs[i]`), not a pointer to its elements (`0x00118730`).
- **All the loads of a vector sum before the sums:** an inline `AddScaled(out, from, step, k)` with the three products in locals and then `out->Set(...)` (`0x00118730`).
- **Only a branch target differs:** a call is in the wrong block of the draft (`0x00118730`: outside the `if`, not inside).
- **A stack slot chosen early and filled late by a call that returns a structure:** declare the variable at the start of the block and build it there with placement new,
  `new (&t) Time(Find(...))`; copies that must not share a slot are named variables of the same enclosing block (`0x0020E7F8`: 80 lines to 0).
- **A constant kept in a saved float register but loaded again at the end of a loop:** the first test uses a parameter (`x > one`) and the later ones the literal, in an
  `if` around a `do ... while`. The place of `mov.s $f12` among the arguments tells where the float is in the parameter list (`0x0020EBB8`: 49 lines to 3).
- **A large `switch` whose cases end merged in the wrong places:** first look at what the game has just before the epilogue: that is the last case of the source, and `default`
  may be the first (`0x0018FD88`: 208 lines to 143). A block that differs from the others in one constant (a limit of 0x709 for 0x259) stops the merge where it differs.
- **The alignment `nop`s of a `switch`:** read the jump table and see which cases get one; here they came after every case with the same statement, which was a macro
  with `do { } while (0)` (`0x0018FD88`: 8 `nop`s).
- **One saved register too many for the address of a local buffer:** the buffer belongs to an inline function that also makes the call (`0x0018FD88`).
- **Equal stores in swapped order in the shared ends of the cases:** put the same order in every case that shares them; changing one case makes it worse (`0x0018FD88`).
- **A definition with an `__asm__` label is never linked:** its section keeps the C++ name, so `verify.py` counts it but `rebuild.py` used to leave the game's code there
  without a word (now it lists it as "kept"). Define it `extern "C"` with its mangled name (`func_0018FD88__Fv`, 2026-12-30).
- **A `switch` over sparse values whose search tree has another root:** GCC takes the middle one of the sorted values, so the tree gives their number. Count the values on each
  side of each root: a side with too few has a case that shares the exit and leaves no comparison. Any value of the range gives the same code; say so in a comment (`0x00137230`: two of them).
- **The special node names of a level are CRC-32 of the lower-case word** ("halo", "bgm", "jump", "health"): `zlib.crc32` over the strings of the game finds them (`0x00137230`).
- **`$aN` set to 0 before a call although the callee ignores it:** an integer argument is missing. Where it is loaded tells its place among the floats (`0x00197038`: the last one).
- **`beqz` right after `operator new` that jumps past the whole use of the object:** the class `operator new` is declared `throw()`; what is stored after the constructor
  belongs to the constructor, and the test that follows is that of the list macro (`0x001824F8`).
- **The base of a node's constructor sets its two links in a macro:** `do { mPrev = 0; mNext = 0; } while (0)` puts those stores before the others (`0x001824F8`: 35 lines to 25).
- **A byte tested after a call goes to `$v1` and not to `$v0`:** the result of the call is stored in a variable that nobody reads (`0x001824F8`).
- **A pointer copied to a second saved register (`addiu $s0, x, 0x14; daddu $s6, $s0`):** some uses go through a local pointer and others through the member itself (`self->mRequest14.Close()`, `0x001824F8`).
- **A constant chosen by a flag, with registers that do not fit in the rest of the function:** an inline method that returns it (`GetVisibleRows()`), and repeated drawing code in an
  inline function with its coordinates as parameters (`0x00188930`: 39 lines to 2).
- **The `lui` of a function address at the top of the function, far from the store that uses it:** each store of a callback is in its own `do { } while (0)`, through a structure
  field and not `*(void **)(p + 8)`, so that a global pointer read before is not read again after them (`0x00134678`: 88 lines to 55, and with the field 22).
- **Three stores of the same constant in another order:** try the six orders; the game's `B0, B4, 5C` came from `B4, 5C, B0` (`0x00134678`).
- **`default` compiled between the jump of the table and the first case:** it is written first in the `switch` (`0x00134678`).
- **The index of two loops in the same saved register and another value in the next one:** declare one `int i` for both loops; the same for a pointer used before and inside a loop
  (`0x00134678`: 17 lines to 0; `0x0018C028`: 69 to 18).
- **`lbu`, `andi 0xE0`, compare with `0x20`:** a bit field of three bits (`mGroup == 1`). `(b & 0xE0) == 0x20` on a `u8` gives `lb` (`0x0018C028`).
- **The address of `items[n++]` calculated before the call whose result it stores:** a pointer to the slot first (`slot = ...; *slot = new ...`), the exact register order with
  `(void **)(n++ * 4 + (int)items)` (`0x0018C028`: 110 lines to 69, then 18 to 0).
- **A flag of the pad tested in a loop, one instruction short:** put the masked value in a local before the loop (`int left = pad & 0x80000000;`, `0x00188390`: 57 lines to 29).
- **`(row + count - 1) % count` with both counts from calls and the `- 1` after the second one:** an inline function that takes the row by address and both counts by value, with `n--` inside
  (`0x00188390`: 13 lines to 0).

### From `0x0012AB58`, `0x001C15B0` and `0x001CF890`

- **Which strings leave a parser loop** depends on how many levels of inline functions their call goes through: each level adds a
  copy that makes the value live longer. Where the game moves the `lui` out of the loop, use two or three levels; where it leaves it
  at the call, call the parser method directly.
- **`char buf[256] = ""` whose first byte is loaded before the loop**: an inline function that takes that byte as an `int`, stores it and
  clears the rest with `memset`.
- **A copy of the exit test of the loop after one statement**: an empty `do { } while (0);` just before the jump to the end of the body.
- **`daddu $a0` in the delay slot instead of before the call**: the parameter has another pointer type.
- **A macro that writes through several optional pointers** (`if (p) *p = v;`) must be a plain block: with `do { } while (0)` the
  values weigh more and take the saved registers of the pointers (`0x001C15B0`: 167 lines to 12).
- **`x |= y; h = y;` with the field read once**: store the field in `h` first and use `h` (`h = f; x |= h;`), and the `^=` last.
- **A callee declared `void` that returns a value** changes which of `$v0`/`$v1` the next load gets. Look at its definition before
  trying variants (`0x001CF890`: 38 lines to 23, together with the arrays filled element by element).
- **Constants and table addresses that ours moves out of a loop and the game does not**: the order of the loads after the loop can
  decide it (`fb = sb->m; outB = sb; fa = sa->m; outA = sa;`), since it changes which pointers get a saved register.
- **`daddu $a1, $a2` in ours before a call where the game loads straight into `$a1`**: look at the callee. If it never reads that
  register, the call has one argument less and the game only used `$a1` as a scratch register (`0x0017D6D0`: `func_001855F0`
  takes two arguments, not three; 15 lines to 4).
- **An address kept in a saved register and also stored on the stack** (`addiu $s0, $s2, 0x130` / `sw $s0, 0x44($sp)`): the source has
  no local pointer. Write the expression at each use; GCC shares it and makes the second copy (26 lines to 12).
- **A run of vector copies where only the registers of the last one differ**: put the whole run, from its first statement, in one
  `do { } while (0)`. Around the last copy alone it changes the registers but also delays its address (`0x0017D6D0`: 4 lines to 0).
- **`flags |= x;` followed by other stores in that exact order**: a macro with `do { } while (0)`; `lui`/`ori` against `addiu` in
  `&= ~x` means the field is a signed `int`.
- **Sine and cosine of one angle in a vector**: an inline function that reads each component into a local just before the call or
  product that uses it, then one `Set(x * k, y * k, z * k)`.
- **A random number scaled by a field**: read the field before `rand()`, multiply it by 0.0001f in its own statement after the call,
  and leave `% 10001` for the expression that uses it (`0x00166588`).
- **Mix with the element before, previous one loaded first**: `previous = &points[i - 1]; do { } while (0); point = &points[i];`.

### From `0x00107BF8`, `0x001C1D28` and `0x00209F08` (2027-01-01)

- **A constant of a comparison taken out of a big loop (`addiu $s3, $zero, 0x3F` before it), where ours builds it at the use:** return it from an inline function, `*p == GetQuestionMark()`.
  GCC hoists by uses and length of life, and a literal used once has a life of 1; `scratch_cc.py FILE --cflag=-dL` shows `not desirable`. An inline that does the comparison
  (`IsChar(p, '?')`) hoists it too but leaves an `xori` (`0x001C1D28`: 63 lines to 9).
- **Two loops with the same condition, the first with its constants loaded at each use and the second with them hoisted:** the first is a label and `goto`. A `do { } while (0);` before
  the `goto` gives the `nop` that aligns it (`0x001C1D28`).
- **The same register for the cursor of the text and the cursor of the copied tag:** one variable `p` for both halves of the function (`0x001C1D28`).
- **`lw $s0` of a parameter on the stack, a store, and then the parameter loaded again for the test:** `k = keywords; store; if (keywords != 0) for (; ...; k++)` (`0x001C1D28`).
- **A flag stored with `sw` before the function pointer is loaded, where ours loads the pointer first:** the types must be able to alias. Flags that are `u32` and a pointer read as
  `*(u32 *)&callback` keep the order; a callback with its own type lets GCC move the load (`0x00107BF8`).
- **`if (count == 0) { ...; return; }` whose code is in the middle, just after the end of a nested `if`:** it is the `else` of the block that comes before, `if (count != 0) { ... } else { ...; return; }` (`0x00107BF8`).
- **`1.0f - a / b` in two branches, in another register:** one local declared before both (`f32 far;`), not one for each branch (`0x00107BF8`: the last 4 lines).
- **An aligned size computed once in the game but two copies of the pointer:** the permuter's answer had the sum written twice, `next` from `arg1 + old` and `cur` from `old + arg1`; GCC shares it (`0x00209F08`).

### From the file calls of `Block_0023C000.cpp` and four small ones (2027-01-01, second batch)

- **`daddu $a2, $zero, $zero` (`i = 0`) before the first load of a loop, and something else in the delay slot of its branch, where ours puts the `i = 0` there:** the array is `volatile`.
  `data_0027E250`, which the callback of the RPC changes, was declared `int[]`: with `volatile int[]` `sceLseek`, `sceRead`, `0x0023EFC8` and `0x0023D320` matched with the plain `for`.
  A flag test kept in a register instead of done twice (`andi` again after the calls) went away with the same rewrite.
- **`$v0` and `$v1` swapped in the first test after a call:** the callee returns a value nobody reads, `((int (*)(int))WaitFileSema23C7C8)(n)` (`0x0023E2F0`, and every function of this file).
- **`lui $s7` and `addiu $s2, $s7, lo` in the prologue:** `int *pkt = (int *)data_002B69C0;` is the first declaration, all the fields go through `pkt`, and the call to `sceSifCallRpc` names the
  global again. Ten functions of this file are the same text with another number; write the next one from a matched one.
- **`abort()` at the end of the function with a `b` over it:** GCC knows that `abort` never returns and moves it. A call through `(int (*)())abort` hides that (`0x00229628`).
- **The same saved register for a count in one branch and a loop counter in the other:** one local declared before the `if` (`0x002391A0`: 27 lines to 3).
- **A value loaded with `lw`, and the pointer not reused, where an `int` local changes everything:** two inline getters, one inside the other (`0x0013FEB8`).
- **An object tested and read again in its own block (`Ledge()` called twice):** call the inline method at each use, not once before the `if` (`0x001FEC08`).
