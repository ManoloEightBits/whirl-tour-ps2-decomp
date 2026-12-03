# TODO

What to do next. What is already done lives in the README (progress tables), `docs/MAP.md` (per-block
map of the binary, regenerated with `tools/analysis/coverage.py --map docs/MAP.md`) and `git log`.

## Open decisions

- **IVP source (29% of `.text`): decided (2026-11-30).** No IVP source is consulted or copied, to avoid
  any license problem. IVP is reverse-engineered from the binary like game code. Open: its priority
  against game code.
- **Runtime region (13%): decided (2026-11-30): all by hand.** No newlib, libgcc or other third-party
  source is consulted or copied, so everything in the repo is our own code (same rule as IVP). Option B
  (building from GPL/BSD sources) was probed and dropped. `tools/analysis/runtime_classify.py` over the
  region (966 functions, 185 KB): plain 329 functions / 18.6 KB (10%), ldsd (plain C with 64-bit saves)
  532 / 124 KB (67%), ldlr 17 / 8 KB (4%), mmi 66 / 32 KB (17%: `memcpy`, `memset`, `strcpy`, `strlen`,
  `strcmp`, `strncpy`, `qsort`; hand-written EE code, needs inline `asm`), vu0 22 / 2 KB (1%). Start with
  `plain`, then `ldsd`, small to large. Open: report progress also without the runtime and the Sony SDK
  libraries: yes, `progress.py` now also prints the share without the runtime region (12.95% on
  2026-11-30 against 11.25% of the whole `.text`; the Sony SDK part cannot be separated yet).
  `gemini_handoff.py identify` no longer asks a chat for library source (names and origin only).
  **Runtime sweep (2026-11-30, `runtime_classify.py --sweep`):** of 964 unmatched functions the raw m2c
  draft matches for 33 (688 B, all `plain`), differs only in registers for 7, compiles but differs for 357
  (47.7 KB; 7 score >= 0.9, the best `0x00238180` 0.97), fails to compile for 304 (76.8 KB), fails in m2c
  for 44 (39 KB) and is asm-only for 219 (20.5 KB: m2c cannot read MMI/VU0/`ldl`). Compile errors: 85 an
  `int` used as a pointer, 87 `sp` (the `&sp0` form), 36 "unsupported wide integer operation" (13.6 KB,
  128-bit or `long long` ops that ee-gcc 2.95.3 rejects as drafted), 54 `parse error before .`. Next
  (updated 2026-12-01: the 33 + 7 easy runtime ones are already matched; `draft_to_cpp.py plan --status
  match,regs` now converts nothing in any region, and its `diff` batch of 83 runtime drafts gave 0 matches:
  61 do not compile, 22 differ): the `diff` ones above 0.75 by hand with `diff_func.py --bodies`, then the typed fixes for the pointer and `sp` errors in bulk; `malloc`
  (`0x0022E8E0`) is a one-call wrapper of `_impure_ptr` (declare the variable instead of `*(s32 *)`).
  **Sweep leftovers (2026-12-01, `m2c_sweep.py report --region all`):** 39 `match` (2.6 KB) and 34 `regs`
  (4.1 KB) drafts remain, all skipped by `draft_to_cpp.py` and so by hand: ~10 pairs of 80 + 64 B that are
  copies of `__tf8AI_Agent`/`__tf6EnvObj` in other game TUs (`__rtti_si`/`__rtti_user`, one `__ti` each:
  `0x0010C1E8`, `0x0010E588`, `0x00158F20`, `0x0015F660`, `0x0018D278`, `0x0018DAE8`, `0x0018E7B0`...), the
  `__builtin_new/delete/vec_new/vec_delete` wrappers (`0x00100BE8..0x00100C48`), vtable slots
  (`AI_Agent`/`AI_Boss` `0x00106568`, `0x0010B910`, `0x0010B918`) and drafts that call functions with a
  wrong arity in `symbols.txt`. Diff drafts scoring 0.90-1.00: 548 (physics and game).
  Closest unmatched small drafts (2026-12-01): `0x001DC1E0`, `0x001DC228`, `0x001DC270` (`new` + constructor
  wrappers, 72 B, one family) differ in 2 instructions only: the game saves `$ra` (`sq`) before moving `$a1`
  to `$s1`, ours after. Tried without effect: nested call, local `p`, `do { } while (0)` (worse, 5 diffs),
  explicit `return`, swapped copies of the arguments, an empty `if (p != 0)`. decomp-permuter, 30 min / 5,360 iterations (2026-12-01): best score 20 (from 60) only by
  swapping the argument order, which changes the call; no clean candidate.
  The same on `0x001DC7A0` (the 136 B twin with four arguments; `0x001DC718`, `0x001DC2D8` are the same shape):
  six more source forms by hand (temporaries for the arguments, `register`, evaluation order, offset access) and
  18,000 permuter iterations in 20 min: stuck at 2 differing words, best score 55 (from 60) by a pointless
  temporary. `0x001D16B8` (two vtable stores in the other register order) is also still open. The family of five 40 B
  drafts (9 vs 10 insns): `0x00209EB8` and `0x002113A8` now match (callee takes the object, see MATCHING.md);
  `0x0021C148`, `0x0021C170`, `0x0021C198` (float argument) are still open.
  **Families (2026-12-01, updated 2026-12-03):** the sound library (`0x001A5998..0x001ABE88`) is ~128 functions;
  most are now matched (20 via `sound_cmds.py`, 19 via macro, 7 earlier + 38 more by hand including `SOUND_EndCommand`, `0x001A6670`, `0x001A6EF0`, `0x001A7168`, `0x001A7488`, `0x001A75F0`, `0x001A7720`, `0x001A7830`, `0x001A7DC0`, `0x001A7E88`, `0x001A8218`, `0x001A8348`, `0x001A85B0`, `0x001A8C80`, `0x001A8E18`, `0x001A9298`, `0x001A9390`, `0x001A95A0`, `0x001A9770`, `0x001A9AD8`, `0x001A9D88`, `0x001AA198`, `0x001AA820`, `0x001AA900`, `0x001AAAB0`, `0x001AAB98`, `0x001AACA8`, `0x001AAD38`, `0x001AAEE0`, `0x001AAFB8`, `0x001AB090`, `0x001AB160`, `0x001AB230`, `0x001AB458`, `0x001AB510`, `0x001AB530`, `0x001AB618`, `0x001ABA60`). Left in `NON_MATCHING` in `Block_001A8000.cpp`: `0x001A6150` (2 diffs), `0x001A6258` (2 diffs), `0x001A7018` (3 diffs), `0x001A9810` (10 diffs), `0x001AAE58` (18 diffs), `0x001AA2D0` (19 diffs), `0x001AA0D8` (21 diffs), `0x001A7FB0` (22 diffs), `0x001A99A8` (25 diffs), `0x001A8458` (27 diffs), `0x001A86D0` (41 diffs), `0x001A6558` (51 diffs), `0x001A72A8` (55 diffs), `0x001A5D88` (58 diffs), `0x001A5F50` (60 diffs), `0x001A5AC8` (99 diffs), `0x001A7970` (136 diffs), plus earlier `0x001A9A58`, `0x001AAE08`, `0x001A6458`, `0x001ABC10`; not written yet: `0x001A6780` (1900 B) and `0x001A7BD0` (496 B). Groups of near-identical unmatched drafts, grouped by normalised
  text (the sweep's status is stale after a batch: run `check_all.py --no-rebuild` and filter with
  `whirl_paths.matched_addresses`, as `sound_cmds.py` does). Done: 7 copies of "remove the last entry equal to a value
  from the vector at `this+N`" (`0x001C6C10`, `0x001D65A8`, `0x001DC9C8`, `0x001DCF38`, `0x001DD038`, `0x001DD138`,
  `0x001E1DA8`; `src/game/PtrVec.h`; the index is copied to a second variable before the shift). Open: the deleting
  destructors of `IVP_U_Set<T>` / `IVP_U_Set_Active<T>` for `IVP_Mindist_Base`, `IVP_Real_Object`, `IVP_Core`
  (`0x001D68C8`, `0x001D6690`, `0x001D67C0`, `0x001DD2D0`, `0x001DD4B0`, `0x001DD690`: 224 B; `0x001D68C8` is written
  in `NON_MATCHING` in `Block_001D4000.cpp` with the vector's inline helpers: prologue and everything after the loop
  match, the loop body is one instruction longer than the game's (the element stays in `$a2`); `IVP_U_Set<T>` derives
  from `IVP_VHash`, whose deleting destructor `0x0020D930` it ends with); 4 hash lookups that notify listeners (`0x001F5378`, `0x001F54B8`, `0x001F55F8`, `0x001F5738`: 320 B,
  the lookup is repeated each turn of the loop; `0x001F5378` in `NON_MATCHING` in `Block_001F4000.cpp`), 4 of 312-328 B (`0x001F5878`, `0x001F59C0`,
  `0x001F5AF8`, `0x001F5C40`), 13 of 80 B
  (`0x0022D4C0`... type_info), 17 of 56 B that fail to compile (`0x0022DCE0`...). Done (2026-12-03): 4 of 584 B (`0x001FFA18`, `0x001FFDC0`, `0x00200008`, `0x002003B0`: `IVP_U_Active_Add/Sub/Add_Multiple/Mult` destructors),
  4 of 400 B (`0x001FF408`, `0x001FF598`, `0x001FF728`, `0x002005F8`: `IVP_U_Active_Sine/Square/Pulse/Limit` destructors), and 4 of 232 B (`0x0021A680`, `0x0021A768`, `0x0021ACB0`, `0x0021B450`: `IVP_Actuator_Two_Point/Four_Point/Force/Stabilizer` destructors via `~UnkObj21B248()` array; `0x00218C68` and `0x00218820` in `NON_MATCHING` in `IVP_Actuator.cpp`). The 10 "parser" drafts of different
  sizes (`0x001BEFA0`..`0x0013AF38`) are not copies: they are the level-script block parsers (`ScriptParams.h`), each its
  own function. One solved form closes a whole group.
  **Physics classes (2026-11-30, three agents):** ~200 matched physics functions are now methods of `IVP_*`
  classes with RTTI-derived base chains (`src/game/IVP_*.h/.cpp`, `IVPUtil.h` for the vector, hash helpers and
  string utilities): friction, universe, objects, time events, materials, surfaces, synapses, mindist, rays,
  actuators, constraints, controllers, `IVP_U_Active_*`, `IVP_VHash` and its tables. Confirmed vtable slots 246
  -> 437 in 126 classes (85 slots listed but not decompiled yet). Left: ~400 matched hex-named functions in no
  class (math and vector helpers `0x204000..0x20B000`, bit-field accessors `0x210000..0x212500`, tails of
  `0x1FF000..0x204000` and `0x218000..0x21C000`); multi-base classes (`Mindist_Recursive`, `OO_Watcher`,
  `Delegator_Root_Mindist`, `IVP_U_Active_Terminal_*`, `*_Active`) which `verify_vtables.py` cannot probe;
  `IVP_Ball` (slot 1 is not a normal destructor); the 12 `IVP_U_Set` template instances; the `3D_Solver`
  classes (only `__tf`); `IVP_U_Active_Float_Delayed`/`Int_Delayed` destructors (`0x00203418`, `0x002034B0`,
  placeholders under `NON_MATCHING`); `UnkObj1CA2F8` mixes methods of several classes. New tools:
  `set_symbols.py`, `method_syms.py`, `sync_syms.py`; `verify.py` checks constructors and destructors defined
  in `src/game`.
  **Physics round (2026-11-30, three agents + tools):** +65 in `0x1C62D0..0x1E8000`, +95 in
  `0x1E8000..0x208000`, +89 in `0x208000..0x228F2F` (3017 -> 3266 with the merge; the physics region went from
  10.1% to 13.3% of its bytes: the functions are small). Written as free functions with address names and `UnkObj<addr>` structs: grouping them
  into the `IVP_*` classes (RTTI chains in `config/vtables.txt`, `inspect_tu.py --class`) is the next step for
  this region, as are about 200 drafts scoring 0.75-0.95 above ~100 B (`0x002232B0`, `0x002212F0`,
  `0x00221158`...). `NON_MATCHING`: `0x001DC2D8`, `0x001DC7A0`, `0x001D16B8`, `Sum1EB958`, `0x001FA538`,
  `0x00209B88`, `0x0020D790`, `0x0020D8F8`, `0x0020B0D8`, `0x0021C148`, `0x0021C3E0`,
  `0x0021F3D0`. `0x0020A0E8` is a thin `free()` wrapper (171 callers). Tools: `diff_func.py --bodies`,
  `store_perms.py`, `try_wraps.py` and `body_variants.py` take `-j N` (4x at most: Wine serialises);
  `permute_func.py`, `scratch_cc.py`, `synth_struct_batch.py` and `verify_vtables.py` pick -114 or -136 by
  address through `verify.pick_compiler`; sweep paths work from a git worktree.
  **Round 3 (2026-11-30):** +33 game functions in `0x150000..0x1C62CF` (drafts 0.75-0.90; 6 left in
  `NON_MATCHING`: `0x001A0520`, `0x001A0568`, `0x001A04B8`, `0x001AF5E0`, `0x001C1CC0`, `0x001C5C68`; the twin
  `0x001A0720` and the rest of the 0.75-0.90 list above ~110 B are not tried), 282 renames by class and caller
  in the same range (`Font1BAB90`, `SceneNode1974D8`, `Heap1BD870`, `ScratchpadArena1BF628` at the EE
  scratchpad `0x70000000`, `DynArray1BB0D0`, `RingQueue1BDB20`, `StrCat151D70`; `GLState::mField5CC` is
  `mInitialized`). The low-range naming branch is merged too (101 renames and 24 class folds in
  `0x100000..0x14FFFF`: `WorldDef`, `AnimModel`, `ObjCamera`, `SoundEffect`, `ActBody`, `ParseWorld1279C0`,
  `UpdateLunAct146CA8`; seven conflicts resolved by hand), and so is the unfinished work of the low-range
  matching agent (+26 functions; 6 left in `NON_MATCHING`: `0x0012F8D8`, `0x0014EAA8`, `0x0014E860`,
  `0x0014E8F0`, `0x0014C3E0`, `AI_Pedestrian::VirtSlot9`). 3017 functions, relink byte-identical. Merging a
  renaming branch with a matching branch needs the rename pairs applied to the new code (`rename_syms.py`
  refuses a NEW that exists, so class folds are applied with sed in the files the matching branch touched).
  Open: `mField5E0`,
  `mField11FA4` (never read), `UnkObj1CA2F8` (mixes several IVP classes), block `0x190000`.
  **Naming sweep (2026-11-30, three agents, no matched byte changed):** 171 renames in `0x100000..0x150000`
  (113 functions, 29 methods, 28 fields, `UnkEffect1424` folded into `UnkEffect`, 34 empty functions
  `Nop<addr>`), ~128 in `0x150000..0x1C62CF` (73 `GLState` fields, `UnkGLState1A0` and `UnkGLState` are one
  `GLState`, `QuatSlerp1B4390`, `GsSetScissor1A4AF0`), 98 in the runtime (`abort`, `__errno`, `sbrk`, `raise_r`,
  `atoi`, `free`, `expf`, `UnkReent` fields). Tools: `rename_syms.py`, `rename_spec.py`, `rename_funcs.py`,
  `rename_fields.py`. Left: ~900 address-named wrappers and accessors, the six trick-score functions
  (`0x001255C8`, `0x00125630`, `0x00125718`, `0x001257E0`, `0x00125808`, `0x001258F8`), `func_00141A18`,
  `func_001425E0`, `func_001B92F8`, `func_00151D70`, `Method1BD8B8`, `func_001CA900`/`0x001CA960` (used from
  files of other ranges, so they need a joint rename), three `GLState` fields (`mField5CC`, `mField5E0`,
  `mField11FA4`), the CD/DECI2 wrappers and block `0x00244000` of the runtime.
  **Runtime origin (from strings and call graph, boundaries approximate):** libgcc soft-float and C++
  EH/RTTI `0x00228F30..0x0022E3A8`; libc core `0x0022E408..0x00238000`; libc remainder and syscall glue
  `0x00238000..0x0023A500`; Sony SDK (TTY, DECI2, CD, threads) `0x0023A510..0x00244F30`; libm
  `0x00244F30..0x0024B000`; libmpeg decoder `0x0024B000..0x00256267`.
  **Fan-out 2 (2026-11-30, four agents):** +31 (`0x100000..0x150000`, including `0x0014BBB0` and the five that were
  not tried), +40 (`0x150000..0x1C62CF`), +60 in the runtime (`0x0023BD30`, the `0x1000xxxx` accesses, libc
  wrappers) and ~120 field names from the keyword tables (`UnkScooterParams1C0` 66 fields, `ScriptParams.h`,
  `ParseAftermatch13AF38`). Left: the 0.75-0.90 drafts of the game are mostly untouched; about 25 runtime
  functions need an `sd` prologue in 16-byte slots that no compiler flag gives (MATCHING.md); `func_00167FB8` and
  the level-loader parsers `0x00127848..0x0012BBB0` are still unnamed; the section of each repeated scooter key
  (`acc`, `accmax`, `speedmax`, `startacc`).
  **Fan-out 1 (2026-11-30, three agents):** 28 + 26 game functions with drafts >= 0.9 in `0x100000..0x150000` and
  `0x150000..0x1C62CF`, and ~66 in the runtime once it was found to be built with `ee-gcc2.95.3-136`
  (docs/MATCHING.md). Left in `NON_MATCHING` with notes: game `0x00141420`, `0x00141280`, `0x0014BBB0`,
  `0x0014EFB8`, `0x00135AE8`, `0x00135D98`, `0x00130AD0`, `0x0010BFA0`, `0x001C3A00`, `0x0016FC78`,
  `0x00185FD8`, `0x001BD7D8`, `0x00151940`, `0x001BF688`; 35 in the runtime (`0x0022B458`, `0x0022BD58`,
  ... listed by `grep -n NON_MATCHING src/game/blocks/Block_0022*.cpp ..._0025*.cpp`). Not tried: `0x00126208`,
  `0x00100B40`, `0x00101BE0`, `0x001190B8`, `0x00148ED0` and the rest of the 0.90-1.00 list; the naming sweep.
  **Done 2026-11-30 (before the fan-out):** the runtime drafts that match or differ in registers and read few fields: 39 of 40
  (`_impure_ptr` and `data_0027FF54`/`FF80..FF9C` typed; byte ring buffer `RingAdvanceTail23A490`/`RingAdvanceHead23A4D0`; the
  pointer-in-`0x40` object `UnkObj24BED8`); `IsHandleValid23BD30` matched later (one `||` chain). Game code: 9 more of
  the 'regs' drafts (`0x001B02F8`, `0x001C0F40`, `0x001BDCC0`, `0x00121A88`...) with `store_perms.py`; left in
  `NON_MATCHING`: `0x001BEAB0`, `0x001BF688`, `0x00142DB0`, `0x00151940`. 82 'match'/'regs' drafts of the game
  still do not convert as they are (52 read struct fields, 9 call a C function).
- **decomp-permuter.** Set up (2026-11-29) outside the repository: `tools/analysis/permute_func.py prepare/run`
  (docs/TOOLS.md). The pilot `AlignPos1BF370` (`0x001BF370`, 10/12: only the shift register differs) is
  prepared and compiles to our current code. Results: `Find12E600` matched in 11 iterations (a temporary for the constant 0; see docs/MATCHING.md);
  `AlignPos1BF370` and six more (`func_00128F70`, `func_0019A2E8`, `func_001ABC10`, `func_00195758`,
  `func_0018D600`, `func_001875A0`) found nothing in 5 to 25 minutes. It does not compare `.rodata`, so a
  function that loads a float constant or a string starts with a high score and cannot reach 0; use it on
  integer functions that differ only in registers (`UnkHolder1D9900::Push1D9900`, `func_001D3AE8`,
  `UnkObj191050::Begin191128`). Both objects are linked at the function's address, so calls and globals
  compare as the game's bytes. It parses C, not C++: give it a plain C function with the object as first
  parameter and `__asm__("name")` labels for C library names. Its output is a hint, to be rewritten into readable code.

## Next, in order

00. **RTTI classes (`gen_rtti_chains.py`, 2026-11-29).** Every class with several bases, inlined ancestors or
   a non-public base matches (stubs in `src/rtti/`, written by the tool; rerun with `--regen` after changing
   it), and the template instance `IVP_Attacher_To_Cores_Buoyancy` by hand. 49 `__tf` functions are left
   unmatched, all copies of one class's `__tf` in other translation units (`EnvObj` x9, `AI_Agent` x4,
   `AI_AttackType` x3, the `IVP_U_Set<...>` and `IVP_U_Set_Active<...>` instances x2): `symbols.txt` names
   only the first copy of each, so they cannot be compared until each copy has its own symbol and a stub with
   the TU's class set (see the AI vtables item). Virtual bases (`+0x20000000`) are not generated.
0. **Raw m2c matches from `tools/analysis/m2c_sweep.py`.** Second sweep of game code (2026-11-25, after
   giving m2c the globals' symbols, the switch jump tables, `&sp0` and `cvt.w.s`, and retrying drafts with
   mechanical fixes): of 2465 unmatched functions, 406 match as drafts (26 KB), 240 differ only in registers,
   428 more score >= 0.9; 126 still do not compile and 8 fail in m2c (was 193 / 178 / 219 / 649 / 175).
   Most of the new matches use globals (data variables, strings, float constants): write strings and floats
   as literals (`rebuild.py` checks them against the game's bytes) and declare variables as typed symbols.
   - **Tools:** `tools/analysis/draft_to_cpp.py` does these batches (`plan` lists what converts and the
     traps below), `edit_funcs.py` the hand fixes, `body_variants.py` the variant searches (docs/TOOLS.md).
     `draft_to_cpp.py plan --region physics` finds 176 drafts of the physics engine that convert as they
     are (no struct fields), if the physics code is taken in (see Open decisions).
   - **Phase 4 done (2026-11-25):** of the 134 drafts left that match (98) or differ only in registers (36)
     and read no struct fields, 57 more are in their block files, after hand fixes the drafts needed: m2c
     counts pointer arithmetic in bytes (`int *p; p + 4` is `+4` bytes, not 16), omits parameters it sees
     unused (a function that passes `$a0` through, or only uses `arg1`, still takes them: the callee's
     arguments come out shifted otherwise), and types strings and buffers as `int`. New: `UnkParser`'s value
     parsers (`ParseFloat3_1C37B0`..`IsValueTrue1C3988`, `sscanf` at `0x00231378`), `MemAlloc1BD958`
     (`func_001BD558(size, 3)`), `EnvObjCleanup14FB70` (empty), `glMatrixMode`, the `FESub08`/`FESlider`
     destructors, and the switch `func_001C4058` (a size per type 0..13; `0x001C4084..0x001C40AC` are its
     cases). Left: 16 `__tf` copies (`__tf6EnvObj` and `__rtti_user` ones, one per translation unit: they
     need the class of each TU), 8 `new`/`delete` helpers (runtime), the 6 sound-library functions, 3 whose
     callee's symbol has another arity (`0x00141420`, `0x0016F8D0`, `0x001BFAC0`; fix the callers first),
     about 15 that read data tables (type them first) and 5 that call methods of unknown classes.
   - **Phase 3 done:** 87 of those drafts that touch no struct fields are C++ at the end of their block file
     (section "Matched from the second m2c sweep"): strings and floats as literals, variables as
     `data_<addr>` in `config/symbols.txt`, callees declared with the signature of their symbol. Left out:
     16 more at addresses 4 mod 8 (see Phase 1), 34 that do not compile as C++ as drafted (mostly an `int` parameter used as a pointer, or a string
     passed to a callee whose symbol says `int`: fix the callee's signature first), 9 `__tf` copies
     (`__rtti_user`), the `operator new`/`delete` helpers and their 2 callers, `glMatrixMode`
     (`0x001A3638`, would go in a GL file) and its caller `0x00181800`, `0x0018D270`
     (`AI_AttackQuake` slot 7), and 6 functions of the sound library (below). About 240 more drafts that
     match read fields through pointers and need struct types.
   - **Sound library, not game code:** `0x001A5998..~0x001AC000` is a sound library linked into the game
     region (`SOUND_StartCommand`, "Set SOUND_DTS_ENABLE to 1 (in Sound.C)", DTS licensing messages; the IOP
     modules `sdrdrv`/`libsd` are loaded at `0x001AD650`). Like the runtime, decide whether it belongs in
     `src/` (see Open decisions). Earlier phases already put 5 small functions of it in
     `Block_001A8000.cpp` (`0x001A9370`, `UnkObj1A9768`, `0x001AB370`, `0x001ABD60`, `0x001ABE88`).
   The first sweep (2026-11-25, 185 s) found 1119
   unmatched functions whose raw m2c draft already compiles to the game's bytes (618 game, 466 physics, 35
   runtime; 549 are <= 16 B) and 263 more that differ only in registers or immediates. Game code only for now.
   - **Phase 1 done:** the 226 game functions whose draft touches no fields (empty functions, constants,
     one-call wrappers, allocate-then-construct helpers) are in `src/game/blocks/Block_<16 KB block>.cpp`
     with address names; move them to their TU's file when one is identified. Left out on purpose: the 11
     AI vtable slots (`0x00106568`, `0x0010B910`/`B918`/`BA20`/`BB88`/`BD60`, `0x0010E310`/`E318`/`E328`,
     `0x0015EE28`, `0x0018D270`; see step 2), `__builtin_new`/`delete`/`vec_new`/`vec_delete`
     (`0x00100BE8..0x00100C48`, the game's own `operator new`/`delete`), `EnvObjCleanup14FB70` and its 4
     callers plus `0x00183CB8` (they need `EnvObj`/`UnkModel1B7` types), and 16 functions at addresses
     4 mod 8 (`0x00154EDC..0x00154F6C` float constants, `0x001C4084..0x001C40AC` int constants): they
     match in `verify.py`, but cc1plus aligns every function to 8 (`.align 3`), so `rebuild.py` cannot place
     them. They are not functions: the float ones are the cases of `GetVersusTime154EA8` and the int ones
     at `0x001C4084` the cases of `func_001C4058`; both switches are matched now.
   - **Phase 2, first part done:** 171 functions whose draft only touches fields of its first argument are
     methods of 96 `UnkObj<addr>` classes in the same block files. A class groups functions within 0x100 bytes
     of each other, with no matched function of another class between them and no field used with two
     types; many classes have one method, so merge them when callers or layouts show they are the same
     object. Left for hand work (`m2c_sweep.py report --range A B --status match` lists them): the 36 next
     to classes we already have (`AI_Race`, `AI_Boss`, `Player`, `Scooter`, `UnkModel1B7`, `UnkClip1B7`,
     `UnkAnim1B8`, `UnkScene1B9`, `UnkBody`, `MBCL`, `ScootCtrl`, `MBCtrl`, `UnkObj11F`, `UnkTable11A8`),
     which should join those classes (36 done: 10 `AI_Boss` methods, `AI_Race::GetPlayerRow2` and
     `GetPlayerMatrix`, the pointer list `UnkPtrList10C058`, 2 `Scooter`, `Scooter::func_0017EF30` with
     `UnkObj141A38` merged into `UnkEffect`, `UnkModel1B7::Method1B7A68`, `UnkObj11A910`,
     `UnkObj1618D0::SetField2C`, `UnkObj1804E8`, the `EnvObj` destroy helpers `UnkObj11FA48`,
     `UnkObj14CAF0` (`0x0014CAF0`/`CC78`/`CCB0`), `UnkObj161708` and `Player::Destroy123258`, `UnkObj15EFF8`,
     `UnkObj18E758`, `UnkObj1B7CA8`/`1B8108`, `UnkObj1B8B30`, `UnkObj1B8BA0`, `UnkObj1B9B30`); about 140 whose draft reads fields through a second pointer, does
     arithmetic on the first one or calls a method; and 8 more that the mechanical C++ did not compile or
     match: `0x00111F60`, `0x0012CBA0`, `0x00130B50`, `0x00182FD0`, `0x001830A0`, `0x00197468`,
     `0x001B2948`, `0x001B6F58`. `0x00168900` compiles 2 words off as a method (two stores swapped) though
     the C draft matched. Lead to check:
   the calls in `0x00168A40` use OpenGL enum values (`0x1406` GL_FLOAT, `0x8074` GL_VERTEX_ARRAY, `0xDE1`
   GL_TEXTURE_2D, `0xBE2` GL_BLEND), so `0x001A1938..0x001A4930` looks like a GL-style render layer
   (`glVertexPointer`/`glEnableClientState`/`glDrawArrays`-like); confirm from more callers before naming.
1. **Trivial batches with `tools/analysis/gen_accessors.py`.** About 380 leaf getters/setters are left
   (`scan_candidates.py --level 1`). Take one class TU at a time (ranges in `docs/MAP.md`), review the
   draft (names with evidence, field types, the `+0x...` that are pointers), and leave the vtable slots
   for step 2. Done: `AI_Pedestrian`, `AI_Race`, `AI_Vehicle`, `AI_Boss`, `Player`, `Scooter`,
   `LunAct`/`MarAct`/`UnkBody`, `IP_PosCtrl`/`MotionCtrl`/`IP_RotCtrl`/`IP_AnimCtrl`/`MBCtrl`/`ScootCtrl`,
   `FEScreen`, `UnkObj11F`, `UnkActor11A`/`UnkDef11AB`/`UnkSkel1B6`/`UnkKey1B76`/`UnkModel1B7`/`UnkClip1B7`/`UnkAnim1B8`/`UnkScene1B9`/`UnkTex1BA`,
   `Tricks` (`0x001255C8..0x00125F70`).
2. **AI vtables (declared and confirmed).** `AI_Agent` and its four subclasses declare their virtuals in
   slot order and `verify_vtables.py` confirms every slot. `AI_Agent` has `__pure_virtual` in slots 1-7 and
   inline defaults in 8-10 (`0x00106568` returns 0.0f, `0x0010B910`/`0x0010B918` are empty): they were
   emitted once, in the first TU that needed them, which is why slot 8 sits in `AI_Pedestrian`'s TU and 9-10
   in `AI_Race`'s, and why `AI_Race`, `AI_Vehicle` and `AI_Boss` share them. Slots 5-7 (`GetPosition`,
   `GetRow2`, `GetMatrix`) return the agent's matrix row 3, row 2 and the matrix. Each subclass declares its
   destructor first and does not define it, so no file of ours emits its vtable and the `__tf` functions
   stay generated stubs in `src/rtti/`. Left: the slot 1 destructors, the big slot 2 functions (one per
   class, 1.3 to 3.6 KB, probably the per-frame update), `AI_Vehicle`/`AI_Pedestrian`/`AI_Boss` slots 3-4
   and `AI_Pedestrian`'s own slots 9-10; and the 16 copies of `__tf8AI_Agent`/`__tf6EnvObj` at the end of
   the AI TUs, which appear only once a TU of ours emits what uses them.
3. **Game code TU by TU, in address order.** Use the keywords in `docs/MAP.md` for names. Started: the
   tricks script TU (`0x00123CD0..0x00125FF0`, `src/game/Tricks.cpp`: 35 of 59 functions matched, the
   `tricklist` parser is in `NON_MATCHING`, the larger parsers/evaluators and the 9 `cvt.w.s` + `dsll32`/`dsra32`
   functions are left).
4. **Controllers' simulation steps** (slot 5): `MotionCtrl` `0x00117728` 1028 B, `IP_RotCtrl` `0x00118080`
   552 B, `IP_AnimCtrl` `0x0016F128` 1288 B. `IP_RotCtrl`'s has a block of VU0 macro instructions
   (`lqc2`/`vmulx`/`vadd`/`sqc2`) that GCC does not generate, so it needs inline `asm`. (The `MBCL` and
   `ScootCL` constructors are inlined at `0x0015F7AC` / `0x00171534` and have no out-of-line copy.)
5. **Front end:** left: the `VirtSlot2` updates, the constructors of `FEChooseScreen`,
   `FECharacterScreen`, `FENameSelectScreen` and `FEScooterScreen`, and the draw functions of
   `FENameSelectScreen` (`0x0016C0D8`) and `FEPlaylistScreen` (`0x00112578`). Done: `FEMenu` (14 of 15),
   `FEScreen::VirtSlot3`/`AddOwnerRecords`, `FEOptionsScreen::InitMenu16C6D8` (the three option menus,
   with `FESlider` for the volume bars), and the draw functions (`VirtSlot3`) of `FELevelScreen`,
   `FEChooseScreen`, `FECharacterScreen`, `FEMovScreen`, `FEStartScreen` and `FEScooterScreen`. The key
   to the draw functions is the `TEXT_SET_*` macros (docs/MATCHING.md): run each text statement plain and
   wrapped through `diff_func.py --bodies`. Typed on the way: `FEOwner` (model ids, text scale and
   colours, title), `FESub08`, `TextObj` (`SetColor`, `mWidth34`), the per-player definitions and model
   pairs of the choose/scooter screens, and the GL calls `glLoadMatrixf`/`glRotatef`/`glTranslatef`/
   `glMultMatrixf`/`glBlendFunc`.

6. **Text library (`0x00198000..0x0019C000`).** Done: `TextObj.cpp` (`CreateTextObj198E48`, `Init`,
   `Release198F38`, `DrawText19B758`/`DrawText19B778`), `Block_00198000.cpp` (`func_00199740`,
   `func_00199BA0`, `UnkObj199C88::Method199CD8`), the front end's start-up/shut-down
   (`func_00198F58`/`func_00199030`: memory pool, the four pads and their copies at `0x002659B0`), and
   `TextObj`'s fields (alignment flags, offset, width/height) from the renderer. Left:
   `DrawTextEx19B2C0` (1176 B, in `TextObj.cpp` under `#ifdef NON_MATCHING`, 209/296 diffs: alignment,
   two-byte glyphs after 0x80, `\n`, `\c{...}` colour codes, clipping to a width), `MeasureText19B138`
   (uses MMI instructions), the debug vector font (`func_001990E8` draws a string as line strips from
   the table at `0x002658F0`, scaled by `data_002659E0..E8`, coloured by `func_001994D0`;
   `0x00199358`/`0x001993D0` are its printf-style wrappers, varargs), and a scene object of 0x318 bytes
   at `0x00198090..0x00198640` with three linked lists (not text).

7. **Front-end flow (from playing the PAL release, checked against the NTSC code).** At start-up the
   game plays two skippable intro movies (`FEMovScreen`), then the title screen (`FEStartScreen`: the
   background picture and string 3, "press Start"; `FEMovScreen` can show string 3 over a movie too),
   then New/Load, then the main menu: Arcade, Story, Entertainment, Multiplayer, Options, Extras, Save,
   Exit. `UpdateFrontEnd110B60` (`0x00110B60`, 3536 B, not decompiled) is the state machine behind it:
   in its state 9 it greys out menu item 3 (Multiplayer) while pad 2 is not connected
   (`FEPad::mConnected00`). `FEScreen`'s first constructor argument is the title's string id
   (`mTitleId28`); `FELoadStateScreen` uses 0x20 or 0x22 by mode (likely load and save). The PAL
   strings differ by language, so use these observations for meaning, not for text.
   `CreateScreen1101A8` (`0x001101A8`, not decompiled) builds each screen by its definition's name
   (`FindScreenDef113B48`): "newload" and "main" are plain `FEScreen`s with menus of 2 and 8 items
   (`gNewLoadMenuIds259E00`, `gMainMenuIds259E08`), "playlevel" is `FEChooseScreen`, the play menu of both
   Arcade and Story mode (Play level, Select character, Select scooter, Trick setup;
   `gPlayLevelMenuIds259E28`); the others
   are "mcscreen", "save", "quitconfirmation", "movie", "start", "load", "name", "multi", "monster",
   "level", "character", "scooter", "tricksetup", "options", "playlist". Options
   (`FEOptionsScreen::InitMenu16C6D8`, tables `gOptionsMenuIds2627A8` and the like): Action cameras,
   Vibration, Balance meter (on/off), 2 player options, Audio options, Playlist (`FEPlaylistScreen`,
   title 0x67), Default settings, Accept (PAL adds Language first); Audio: In-game music, Music volume,
   Fx volume; 2 player: Versus time (`GetVersusTime154EA8`), Versus degradation. The values live in
   `GameCtx` (`mActionCameras`..`mInGameMusic`). Levels (Play level, `GetLevelMenuIds155228`): Castle,
   Theme park, Suburbia, City in the sky, Subway, Deep water rig, Movie set, Tibet; only Castle is open at
   first (`mMaxLevel39C`). Each has 7 goals (`mLevels228[n].mGoals00`, `GetLevelGoals1550D8`) and 20
   "Scooters" collectibles that unlock a scooter (`mScooterParts3E8`, `GetLevelScooters156118`);
   `GetGoalsToUnlock155130` is how many goals the next level still needs (`gUnlockGoals261CB8`).
   The level screen's two icons: a key (`GetLevelKey155310`, a flag per level; shown on every level so
   far, its effect unknown) and a checkered flag when the level can be played as a race
   (`mRaceOpen4D4`); winning the race puts a trophy on it (not found in the code yet).

8. **Game context (`GameCtx.h`, `GameCtx.cpp`).** `gGameCtx262250` now has one type, `GameCtx` (0x6E0
   bytes), with what the menus and the progress functions show. `GameCtx.cpp` holds the module
   `0x00153C10..0x001566F8` (it was `Block_00154000.cpp`): the destructor and `CreateGameCtx154C10`/
   `DestroyGameCtx154C58`, the goals and level flags, the unlock-everything helpers (`func_00155030`,
   `UnlockAllLevels155238`), mode tests and the playlist's current track, the Versus time switch
   (`GetVersusTime154EA8`: 10 to 300 seconds, 11 choices), and each player's choices: character
   (`mCharacter288`, `gCharacterNames261C50` "gavin".."marcus"), scooter (`mScooterModel2D8`,
   `gScooterModels261C90`) and controller (`mPad20`, an index into `gFEPads2659A0`). About 33 functions of
   the module are left: `GameCtx::GameCtx` and `func_00152610` (filling it), the `0x00153E10`/`0x00154400`
   `ldl`/`sdl` functions, `func_00154E00` (18/31 diffs, under `#ifdef NON_MATCHING`), `func_00155DA0` and
   `func_00156310`/`func_00156478` (`ldl`/`sdl` copies); `mMode00` (0..7) still needs names for its values (Arcade, Story,
   Entertainment, Multiplayer variants...): the tests show which modes count goals (0, 3, 7). Likely
   0 Story and 2 Arcade: the level select (used by both) tests {0, 2}, and the level loaders that test
   {0, 3} would be where collectibles appear, which happens in Story but not in Arcade (seen in play);
   mode 4 uses Versus degradation. `UnlockScooterGlobal` (NON_MATCHING) unlocks one scooter per 20
   collectibles found in all levels (`mScootersUnlocked48C`).

## Naming (most matched code still has address names)

Matching gives the bytes, not what the code is for: the game has no symbols, and a small accessor says
nothing about its field. Names have to come from evidence, roughly in this order of yield:

1. **Library functions by behaviour (done for the most called).** newlib, identified from the code
   (`include/common/libc.h`): `malloc`, `memcpy`, `memset`, `printf`, `vfprintf` (symbol only), `rand`,
   `strcmp`. The GL-style layer (`src/game/GL.h`, from the OpenGL enums each one switches on or is called
   with, and from the render state each one reads or writes): `glEnable`, `glDisable`, `glBindTexture`,
   `glDrawArrays`, `gl{Vertex,Color,TexCoord}Pointer`, `gl{Enable,Disable}ClientState`, and immediate mode:
   `glBegin`, `glEnd`, `glVertex3f`, `glTexCoord2f`, `glColor3f`, `glColor4f`, `glMatrixMode`,
   `glPushMatrix`, `glPopMatrix`. The game's allocator and free: `MemAlloc1BD958(size)` (calls
   `func_001BD558(size, 3)`) and `MemFree1BD978(p)`. The dynamic array `UnkArray1BB0D0` (stride, count,
   data; `GetCount`, `Clear`, `Destroy`) with `ArrayGetElement1BB098` and `ArrayGetCount1BB0D0`. In the
   GL-style layer (`0x0019F000..0x001A5000`), confirmed and named from GS registers and OpenGL enums:
   `glDepthMask` (`0x001A4930`, 78 calls; sets `ZBUF_1.ZMSK` in `0x0019DAC0`), `glTexParameteri`
   (`0x001A25F0`, 24 calls), `glPolygonOffset` (`0x001A4B48`, matched), `glTexGeni` (`0x001A4740`),
   `glTexGenfv` (`0x001A29D8`), `glDeleteTextures` (`0x001A24D0`), `glCopyTexImage2D` (`0x001A3188`),
   `glTexCoord3fv` (`0x001A40B8`, matched), and `glClear` (`0x001A42F8`). Next: `0x0020A0E8` (171 calls,
   physics), and the remaining helpers in `0x0019F000..0x001A5000`.
2. **Keyword parsers (tool done, first names applied).** `tools/analysis/keyword_fields.py` lists, for
   each of the ~500 reads of `UnkParser`, the script key and the field it goes to. Applied where the
   object is a struct we already have, matched by offsets and types: `UnkVehicleParams` (`speed`,
   `wheelradius`), `UnkPedParams` (`speed`, `probability`, `timein`, `timeout`, `stoprange`, `time`,
   `lookatrange`) and `UnkScooterParams1C0` (`startacc`, `speedmin`, `adrenaline` (the multiplier applied
   while `Scooter::mFlags18 & 0x400`), `ramplaunch`, `wedgelaunch`), and their accessors (`GetSpeed04`,
   `ScaleRampLaunch`, `RandomStartAcc124`, ...), `UnkTrickScores` (0x00123CD0: `sick_meter`,
   `adrenaline_meter`, `spin_multipliers`, `spin_switch_bonus`, `trick_variation_bonus`,
   `sick_variation_bonus`, `trick_degredation_multipliers`, `hold_bonus`) and `UnkTrickDef`
   (0x00124750: `score`, `anglefs`, `anglebs`, `next`, `prev`, `reversefs`, `reversebs`). Declared
   from their parsers, not used by matched code yet: `UnkRaceParams` (0x28 bytes, parser `0x0010B338`) and `UnkBossParams` (0x20C bytes, parser
   `0x0015DD70`); the level loader `0x0012BBB0` parses each into a stack buffer and copies it into a heap
   object of that size. Open: which pointer of `AI_Race`/`AI_Boss` holds them (`AI_Boss::mAttack1D8` may
   be the boss one: its +0x10 is the damage dealt to the player, as `mCollisionDamage10`), which of the
   boss's two `radius` keys is `distancereach`, and about 40 smaller parsers. Keys that repeat in one
   parser (`speed`, `acc`, `startacc`) belong to the sections in its `--tables` output, so keep the offset
   in their names until the section is known.
3. **Known API constants**, such as the OpenGL enums in the GL-style layer (step 0 above).
4. **Watching the retail game run (later, not needed now).** This works on the original game, not on our
   code: the decompilation only says which address holds what. In PCSX2 2.x, *Debug -> Open Debugger*:
   a breakpoint on a function shows when it runs (menu, level load, every frame) with `this` in `$a0`;
   a memory write breakpoint on `this+off` shows which function changes a field and when (it changes when
   the scooter speeds up: it is the speed); a `.pnach` patch that puts `jr $ra; nop` at a function's start
   shows what disappears without it. Useful for code with no strings nearby; it needs a person playing,
   so prepare a short list of addresses and what to look for first.

## NON_MATCHING (register allocation or scheduling; the notes are in the source)

- `Pickup::Pickup` `0x0011B060`, 123/144 (`KeyPickup.cpp`): the loop counter's `i = 0` and two FP registers.
- `Scooter::ConsumeAdrenaline` `0x0017ED28`, 5/12 (`Scooter.cpp`): FP registers; `-ffast-math` did not help.
- `FELevelScreen::VirtSlot4` `0x0016A9C8`, 1/8 (`FEScreens.cpp`).
- `FEMenu::Draw` `0x0016B4A8`, 7/175 (`FEScreens.cpp`): the text pointer of two statements gets the
  other register; the text macros of `FEScreen.h` fixed the rest.
- `FEMonsterScreen::VirtSlot3` `0x001153B8`, 117/131 and `FEOptionsScreen::VirtSlot3` `0x0016CED0`, 166/186
  (`FEScreens.cpp`): each needs more saved registers than our code (two copies of a global's address,
  hoisted constants; `$fp`), loop forms and the text macros did not change it.
- `FEScreen::FEScreen` `0x0016E458`, 7/85 (`FEScreen.cpp`): the constants 1, 8 and 9 of `mField18..24`
  get other registers; the member initializer list fixes the stores and the vtable pointer.
- `ParseTrickList1240F8` (`tricklist` parser), 93/97 (`Tricks.cpp`): one pointer in `$s0` instead of `$v0`.
- `UnlockScooterGlobal` `0x00153C10`, 38/55 (`GameCtx.cpp`): a `nop` after the outer loop's `mult` and before
  the inner loop's first load, and the second loop's divide by 20 laid out differently; a row pointer, a
  local context pointer and the count in a local did not help.
- `glScissor` `0x001A3B18`, 2/17 (`Block_001A0000.cpp`): `mScissorTestEnabled` gets `$t0` instead of `$v1`.
- `glRotatef` `0x001A3858`, 9 of 61 words differ (`Block_001A0000.cpp`; 57 before `try_wraps.py` put a `do { } while (0)` around the whole body): `$f21`/`$f22` hold `x` and `z` the other way round, and the quaternion stores sit in another order; the six orders of the three products did not help.
- `func_001BB4A0` `0x001BB4A0`, 14 of the words differ (`Block_001B8000.cpp`; 22 before the same wrapper): register and stack ordering.
- `glFrustum` `0x001A3CA0`, 52/64 (`Block_001A0000.cpp`): subexpression scheduling for invDz/invDx/invDy.
- `glClear` `0x001A42F8`, 2/30 (`Block_001A4000.cpp`): `$v0` vs `$v1` for `mArr1038[idx]`.
- `glAlphaFunc` `0x001A4950`, 7/65 (`Block_001A4000.cpp`): `cvt.w.s` + `mfc1` + `dsll32`/`dsra32` on `ref * 128.0f`.
- `FENameSelectScreen::FENameSelectScreen` `0x0016C530`, 25/82 (`FEScreens.cpp`): division and `70.0f`/`80.0f` store scheduling.
- `AI_Pedestrian::~AI_Pedestrian` `0x00106AC0` (236 B), `AI_Race::~AI_Race` `0x0010BB90` (144 B),
  `AI_Vehicle::~AI_Vehicle` `0x0010E380` (188 B): bodies match 100%, gated until `AI_Agent : EnvObj`
  is wired so `__tf8AI_Agent` matches.
- IVP boundary `NON_MATCHING` (`Block_001F0000.cpp`, `Block_001F4000.cpp`): `func_001F1E40` (`0x001F1E40`,
  96/111), `PhysicsDestroy1F21A8` (`0x001F21A8`, 70/97, VU0 `lqc2`/`sqc2`), `func_001F45C0`
  (`0x001F45C0`, 70/75, VU0 `lqc2`/`sqc2` + spill), `func_001F48E0` (`0x001F48E0`, VU0 `vmulx`/`vadd`).
- `NextToken20CFF0` `0x0020CFF0`, 20/22 (`Block_0020C000.cpp`): `strtok` plus CR removal; the game loads `0xD` into `$a1` before copying the token pointer into `$v1`, ours the other way round (constant hoisting, a `char` temporary and `++p` did not change it).
- `UnkAlign1BF370::AlignPos1BF370` `0x001BF370`, 10/12 (`Block_001BC000.cpp`): the shift count lives in `$v0` in the game and in `$a2` in ours.
- `func_00126540` `0x00126540`, 8/13 (`Block_00124000.cpp`): `func_00183018(data, a, b, c, a)`; the game copies `a` into `$t0` first.
- `func_001D3AE8` `0x001D3AE8`, 18/21 (`Block_001D0000.cpp`): the vtable pointer gets `$v0` instead of `$v1`; candidate for decomp-permuter.
- `DrawQuad19B0A8` `0x0019B0A8`, 30/36 (`Block_00198000.cpp`) and `UnkObj191050::Begin191128` `0x00191128`, 24/34 (`Block_00190000.cpp`): register order only; candidates for decomp-permuter.
- `Matrix3TransposeCopy206868` `0x00206868`, 6 of 32 words differ (`Block_00204000.cpp`): registers of the loaded values and the pointer walk; the index form is the closest.
- `func_0021B008` `0x0021B008`, 2 of 40 words differ (`Block_00218000.cpp`): the two vtable pointers are in `$v0`/`$v1` the other way round.
- Physics `regs` drafts still open (2026-11-30): `func_00201F10` `0x00201F10` (8 of 19: `$s0`/`$s1` hold the two parameters the other way round), `func_001EB958` `0x001EB958` (frame `0x40` against our `0x30`: an unseen 16-byte local) and `func_001D1FA0` `0x001D1FA0` (the order of 13 stores with float constants).
- `ActionDesc_ParseXML` `0x00181D50`, 2/219 (`Block_00180000.cpp`): `daddu $a0, $v1, $zero` vs `andi $a0, $v1, 0xFFFF` on `u16++` array indexing.
- `FELevelScreen::VirtSlot2` `0x0016B8A8` (`FEScreens.cpp`): register/scheduling diffs in `NON_MATCHING`.
- `ParseScreenItem113338` `0x00113338`, 4/282 (`Block_00110000.cpp`), `func_00119AF8` `0x00119AF8` (`Block_00118000.cpp`), `ParseObjectDef13AF38` `0x0013AF38` (`Block_00138000.cpp`): small register/scheduling diffs under `#ifdef NON_MATCHING`.
- IVP `NON_MATCHING` (`Block_001D0000.cpp`, `Block_00204000.cpp`, `Block_0020C000.cpp`, `Block_00224000.cpp`): `func_001D2058` (`0x001D2058`), `func_002076D0` (`0x002076D0`, 2/57), `func_0020F308` (`0x0020F308`), `func_00224D50` (`0x00224D50`, 5/91).

## Unverified names

- IVP method names in `src/game/CollFilt.h`, `CollisionListeners.h` and `Controllers.h` were written from
  memory (the vtable slot order is verified). This includes the `IVP_Listener_Phantom` methods,
  `IVP_Mindist_Base::get_objects` and the class name `IVP_Controller_Phantom` (which has no RTTI).
