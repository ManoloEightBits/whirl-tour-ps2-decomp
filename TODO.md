# TODO

What to do next. Current progress lives in `README.md` (`tools/progress.py --write`), per-block
coverage in `docs/MAP.md` (`tools/analysis/coverage.py --map docs/MAP.md`), and `git log`.

## Snapshot (2026-12-20)

- **`.text` matched:** 403,036 / 1,401,448 B (**28.759%**, relink SHA-1 match, 4,385 linked).
  - Without runtime (`0x100000..0x228F2F`): 368,520 / 1,216,304 B (**30.298%**).
  - Game (`0x100000..0x1C62CF`): 259,728 / 811,728 B (**31.997%**).
  - Physics (`0x1C62D0..0x228F2F`): 108,792 / 404,576 B (**26.890%**).
  - Runtime (`0x228F30..0x256267`): 34,516 / 185,144 B (**18.643%**).
- **Functions (`verify.py`):** **4,507 / ~7,125 (63.256%)** | **RTTI classes:** **138 / 193** | **Vtable slots:** **533 / ~889**.
- **Codebase layout:** 54 named files + 85 `Block_*.cpp` files in `src/game/`; **437** `#ifdef NON_MATCHING` occurrences.
- **Current `m2c_sweep.py` leftovers (2,339 unmatched functions, `report` of 2026-12-20, without the 19 of `config/sweep_skip.txt`):**
  - `match` 0, `regs` 6 (680 B), `diff` 1,593 (319 @ 0.90–1.00, 665 @ 0.75–0.90, 508 @ 0.50–0.75), `cc-error` 191, `m2c-error` 20, `asm` 529.
  - `m2c_ee.py` reads `sqrt.s`, `rsqrt.s`, `max.s`/`min.s` and structure copies since that day: 298 functions left `asm`, 78 of
    them (15,536 B) as `match`, `regs` or `diff` >= 0.90. The rest of `asm` is VU0, MMI, the kernel calls and the FPU accumulator
    (`madd.s`/`madda.s`/`mula.s`, 7 game functions).

## Open decisions

- **IVP source (29% of `.text`): decided (2026-11-30), names included (2026-12-20).** No IVP source is consulted
  or copied, to avoid any license problem; IVP is reverse-engineered from the binary like game code. Strict rule
  for names too (docs/STANDARDS.md): nothing named from memory of IVP's source, even when certain. The sweep of
  2026-12-20 renamed what had been: 27 types (`IVP_Event_Collision` -> `IVP_Listener_Collision_Arg`,
  `IVP_U_Float_Point` -> `PhysVec3`, `IVP_Environment` -> `IVP_Collision_Filter_Arg2`, ...), 20 virtual methods
  of the listener, filter and controller interfaces (now `SlotN`), and fields and parameters (`k[3]` -> `v[3]`,
  `vv`, `memsize`/`n_elems`/`elems`, `core`/`event`). `name_provenance.py` checks it (`class 0, method 0`).
  Open: its priority against game code.
- **Sony SDK names: decided (2026-12-20): kept.** 28 `sce*` names of the runtime (`sceSifInitRpc`, `sceCdInit`,
  `sceOpen`, ...) are not strings of the binary (only `sceSifBindRpc` and `sceSifSetDma` are), but they are the
  public API of the SDK, documented in the open: names from public documentation are allowed (docs/STANDARDS.md),
  names from a library's source are not. `name_provenance.py --sdk` lists them.
- **Runtime region (13%): decided (2026-11-30): all by hand.** No newlib, libgcc or other third-party
  source is consulted or copied, so everything in the repo is our own code. `runtime_classify.py`
  breakdown (966 functions, 185 KB): `plain` 329 (18.6 KB), `ldsd` 532 (124 KB), `ldlr` 17 (8 KB),
  `mmi` 66 (32 KB: `memcpy`, `memset`, `strcpy`, `strlen`, `strcmp`, `strncpy`, `qsort`; needs inline
  `asm`), `vu0` 22 (2 KB). All of it is `ee-gcc2.9-991111-01`.
  Start with `plain` and `ldsd`.
- **Sound library (`0x001A5998..~0x001AC000`):** linked into the game region (`SOUND_StartCommand`,
  "Set SOUND_DTS_ENABLE to 1 (in Sound.C)", DTS licensing messages; IOP modules `sdrdrv`/`libsd`
  loaded at `0x001AD650`). Most of its ~128 functions are already matched in `Block_001A8000.cpp`.

## Next, in priority order

1. **Quick wins from `m2c_sweep.py` (`regs` and `0.90–1.00` `diff` drafts).**
   - The `match` drafts are all written (2026-12-16). Of the 14 `regs` of the 2026-12-16 report, 8 match since 2026-12-20; the
     6 left are parked with notes of what was tried: `HeapReset1BD818` and `func_00151940` (5 register words each, 7,700 and
     9,500 permuter iterations without a clean candidate), `DrawQuad19B0A8` (6), `func_001D1FA0` (store order, best 9/36),
     `func_001C5CB8` (FP registers of three dot products) and `Matrix3TransposeCopy206868` (registers of a double loop).
   - Game and Physics together have **319 `diff` (0.90–1.00)** left.
   - The 16 copies of `__tf6EnvObj`, `__tf8AI_Agent` and `__tf13AI_AttackType` that other source files emitted are
     written (2026-12-16) as `__tf<class>_<address>` in the block files.
   - Run `m2c_sweep.py report --region game --status regs` / `--status diff --top 40` and iterate with
     `diff_func.py --bodies` / `body_variants.py`.

2. **Trivial leaf accessors (`gen_accessors.py`).**
   - ~380 leaf getters/setters left (`scan_candidates.py --level 1`). Take one class TU at a time
     (`docs/MAP.md`), name fields from evidence, and leave vtable slots for step 5.

3. **Close near-match `NON_MATCHING` functions (1–5 diffs).**
   - **430** `#ifdef NON_MATCHING` blocks exist across `src/` (2026-12-20). Highest concentrations (older count):
     `Block_001A8000.cpp` (20, mostly sound lib: `0x001A6258` 2 diffs,
     `0x001A7018` 3 diffs), `Block_001BC000.cpp` (14), `Block_0020C000.cpp` (13), `Block_0014C000.cpp` (11),
     `Block_0018C000.cpp` (10), `FEScreens.cpp` (9).
   - Integer register-only diffs can be tested with `permute_func.py` (see decomp-permuter notes below).
   - Pass of 2026-12-20 over the 40 blocks with 4 or fewer differing words (`rank_nonmatching.py --max-diffs 4`): the first
     21 in rank order were worked; 13 matched, `ScratchpadArenaAlloc1BF688` was a duplicate of a matched function, and
     `0x00239E80`, `0x002456C8`, `0x001F1DE8`, `glClear`, `GetDateNotation2544A8`, `GetSummerTime254528` and
     `AlignPos1BF370` stay parked with new notes. Continue from `0x0014D950` (2/48): `0x001A6258`, `0x001BAE08`,
     `0x00203BD8`, `0x001B81F8`, `0x001495D0`, `0x002457B8`, `0x00252740`, `0x001CA8C8`, `0x001CA928`, `0x001E20B8`,
     `0x001C3A00`, `0x00130AD0`, `0x0020DCB0`, `0x00199858`, `0x001C4EE0`, `0x001E7C08`, `0x001A7018`, `0x001D5368`.
     Check the callee's signature first (docs/MATCHING.md, 2026-12-20 section).
   - **Signatures from the game's code** (`callee_sigs.py`, `try_wraps.py --signatures`; docs/MATCHING.md "Signatures read
     from the game's code"). First pass over all parked functions, 2026-12-20: 9 matched (`func_00187A28`, `func_0021C148`,
     `func_0021C3E0`, `func_0014F298`, `func_00209130`, `func_001E2760`, `ParseSound143AB8`; `func_0021A910` got its real
     signature). Signatures corrected but still parked: `LoadSpadFile1BAF30` (80/82) and `func_001BE758` (154/213) take the path
     they open, `func_0015F078` (28/56, was 46) and `func_00237D08` (10/14) have an unused first argument, `func_001E1B98`
     (7/39) and `DrawQuad19B0A8` (6/36) pass their second argument on, `func_00239168` (4/13) calls a function that
     returns a value. Not yet looked at: the `self` hints on `IVP_Constraint_Local::ChangeTranslationAxes_Slot10` and
     `IVP_SurfaceManager_Polygon::Slot5`, the 17 `own` hints (parked functions declared `void` that leave a value in `$v0`)
     and the `returns` hints that `--signatures` did not settle. `func_00211990` is a false positive (a byte-filled local).
   - **Sweep with game signatures** (2026-12-20, `m2c_sweep.py` declares skipped parameters and gives m2c the callees'
     prototypes): 8 more functions written from raw-match drafts. Next in the report: `0x00170508` (regs, 344 B; its
     callers in `Block_0014C000.cpp` pass one argument too few), then the `diff` drafts at 0.95 and above
     (`DrawNumber138458` 0.975, `0x00158330` 0.974, `0x00137BD8` 0.971, ...; `DrawFillBox137838` and
     `DrawMcBackground113BD0` matched from them). Local arrays with initializers (`f32 c[3] = {0.4f, 0.6f, 1.0f}`)
     are fine: rebuild.py resolves their `.rodata` copy to the game's address.

4. **Low-coverage and 0% game blocks (TU by TU in address order).**
   - **0% blocks:** `0x00174000` (17,464 B) and `0x00178000` (17,296 B), between `IP_AnimCtrl` and `Scooter`.
   - **Under 10%:** `0x0013C000` (3%), `0x00138000` (4%), `0x00158000` (5%), `0x00160000` (`MBCL`, 5%),
     `0x00170000` (5%), `0x0010C000` (`AI_Vehicle`, 6%), `0x00100000` (`AI_AttackType`, 8%), `0x00130000` (7%).
   - **Done: GameCtx (`0x00153C10..0x001566F8`)**, 115 of 115 functions, and **Tricks (`0x00123CD0..0x00125FF0`)**, 58 of 59:
     `ParseTrickList1240F8` (93/97) is in `NON_MATCHING`.
   - **Functions with the game's own macros.** `FloatToInt()` (`common/ftoi.h`): the small ones are done, 23 are left (34,160 B; nearest
     drafts `0x0013EED8` 0.940, `0x001145F8` 0.927, `0x001006C0` 0.884, start-up and the endless main loop). `GetCpuCount()` (`common/cpu_count.h`): 9 left
     (13,392 B), among them vtable slot 2 of `AI_Race`, `AI_Vehicle`, `AI_Boss` and `AI_Pedestrian`.
   - **The `andi` of `arr[n++] = x`: closed (2026-12-16).** Cause and solution in `docs/MATCHING.md`, "The retail compiler". The 13 functions that
     had it match, and so do `0x00127270`, `0x00127350`, `0x00127058`, `0x00161758` and `0x00161F38`.
   - **Parsers with strings moved out of the loop:** try `UnkString80` and `NextKeyword` (`game/Parser.h`) on the ones left, such as `0x0013AF38` (tried 2026-12-16: `UnkString80` for the buffers and `NextKeyword`, alone and together, gave 119-137 of 191 differences, no better than the plain body; the game keeps `arg1` in `$s2`, ours in `$s1`).
   - **`FindPickupDef` (`0x00126518`) finds any definition by name** (objects, "psys", "tracklist", "tricklist_default"), not only pickups: rename it
     and give it one prototype (each file declares its own).
   - **All files compile with `-D NON_MATCHING` (2026-12-16).** The 19 that did not were fixed (duplicate fallback definitions now under
     `#ifndef NON_MATCHING`, forward declarations, return types, a doubled `{`); `check_nonmatching_build.py` lists any that break again,
     so the batch tools (`try_wraps.py`, `rank_nonmatching.py`) can now see every parked function.
   - **Parked functions that came close (2026-12-16):** `0x00130AD0` (3: GCC keeps the zero of the division check in a
     register outside the loop), `0x002106D8` (6), `0x001461E0` (7),
     `glRotatef` (7). The last three need `try_wraps.py --each 2 --keep --only NAME` to get the body.

5. **AI vtables (`AI_Agent` and subclasses).**
   - Confirmed by `verify_vtables.py`. `AI_Agent` has `__pure_virtual` in slots 1–7 and its own
     defaults in 8–10 (matched: slot 8 in `AI_Pedestrian.cpp`, 9 and 10 in `AI_Race.cpp`).
   - Left: slot 1 destructors (`AI_Pedestrian::~AI_Pedestrian`, `AI_Race::~AI_Race`, `AI_Vehicle::~AI_Vehicle`
     already match in body, gated until `AI_Agent : EnvObj` is wired so `__tf8AI_Agent` matches), big
     slot 2 updates (1.3–3.6 KB), `AI_Vehicle`/`AI_Pedestrian`/`AI_Boss` slots 3–4, `AI_Pedestrian` slots
     9–10.

6. **Front end (`FEScreen.cpp`, `FEScreens.cpp`).**
   - Left: `VirtSlot2` updates (`FELevelScreen::VirtSlot2` is in `NON_MATCHING`), constructors of
     `FEChooseScreen`, `FECharacterScreen`, `FENameSelectScreen` (`NON_MATCHING`), `FEScooterScreen`, and
     draw functions of `FENameSelectScreen` (`0x0016C0D8`) and `FEPlaylistScreen` (`0x00112578`).
   - Key pattern: `TEXT_SET_*` macros (`docs/MATCHING.md`).

7. **Controllers, Text library, and Sound library.**
   - **Controllers (slot 5):** `MotionCtrl` `0x00117728` (1028 B), `IP_RotCtrl` `0x00118080` (552 B, has
     VU0 macro block requiring inline `asm`), `IP_AnimCtrl` `0x0016F128` (1288 B).
   - **Text (`0x00198000..0x0019C000`, `TextObj.cpp`):** `DrawTextEx19B2C0` (1176 B, `NON_MATCHING`),
     `MeasureText19B138` (MMI), debug vector font (`0x001990E8`, `0x00199358`, `0x001993D0`, `0x001994D0`),
     and the 0x318-byte scene object at `0x00198090..0x00198640`.
   - **Sound (`Block_001A8000.cpp`):** 21 `NON_MATCHING` + unwritten `0x001A6780` (1900 B) and `0x001A7BD0` (496 B).

8. **Physics (`IVP_*`, `0x001C62D0..0x00228F2F`).**
   - Group ~400+ matched free/hex-named functions (`0x204000..0x20B000` math/vec, `0x210000..0x212500`
     bit-fields, `UnkObj<addr>` structs) into their `IVP_*` classes (`config/vtables.txt`).
   - Solve repeated families: `IVP_U_Set<T>` / `IVP_U_Set_Active<T>` destructors (`0x001D68C8`, `0x001D6690`,
     `0x001D67C0`, `0x001DD2D0`, `0x001DD4B0`, `0x001DD690`), hash lookups (`0x001F5378..0x001F5C40`),
     multi-base classes (`Mindist_Recursive`, `OO_Watcher`, `Delegator_Root_Mindist`,
     `IVP_U_Active_Terminal_*`, `*_Active`), `3D_Solver` classes, and `IVP_U_Active_Float_Delayed`/
     `Int_Delayed` destructors (`0x00203418`, `0x002034B0`).
   - 124 unmatched functions in RTTI vtables (36 KB) and ~412 `diff` drafts >= 0.75.

9. **RTTI copies (`gen_rtti_chains.py`).**
   - 49 `__tf` functions left unmatched, all TU-specific copies (`EnvObj` x9, `AI_Agent` x4,
     `AI_AttackType` x3, `IVP_U_Set<...>` / `IVP_U_Set_Active<...>` x2). Virtual bases (`+0x20000000`) are
     not generated.

10. **Runtime (`0x00228F30..0x00256267`, `ee-gcc2.9-991111-01`).**
    - Attack `plain` and `ldsd` `diff` drafts >= 0.75 (`0x0022B458` 0.917, `0x00238180` 0.97, etc.) with
      `diff_func.py --bodies`, then bulk-fix pointer/`&sp0` `cc-error`s.
    - **Functions that were out of reach while the blocks were built with exceptions on** (`sd $ra` in a `jal` delay
      slot or a final `j`: `runtime_classify.py --exceptions`, `off` runs): 45 of the 47 match. Left:
      `0x00241170` (640 B, SIF command setup, in `NON_MATCHING` with 14 of 160 words: store scheduling at +0x84 and
      `$v0`/`$v1` in the last packet; next step `permute_func.py`) and `0x00237200` (796 B, `free_r`, not written yet; raw
      draft 0.712).
    - The runtime was assembled with the SDK's GNU `as` and built without `-ffast-math` (since 2026-12-16 in
      `tools/verify.py`). The functions parked before that still differ with the right tools; the closest are
      `0x0022B458` (5 of 36 words), `0x0024BFC0` (5 of 9), `0x0024C728` (7 of 19), `0x002544A8` and `0x00254528`.
    - The C++ support library (`Block_0022ABF0.cpp`, `Block_0022CF58.cpp`) is the only part with exceptions on. Left
      there: `0x0022D060`, `0x0022D0F8`, `0x0022D360`, `0x0022D650`.
    - Runtime origin boundaries (approx.): libgcc/C++ EH/RTTI `0x00228F30..0x0022E3A8`; libc core
      `0x0022E408..0x00238000`; libc/syscalls `0x00238000..0x0023A500`; Sony SDK (TTY, DECI2, CD,
      threads) `0x0023A510..0x00244F30`; libm `0x00244F30..0x0024B000`; libmpeg `0x0024B000..0x00256267`.

## Naming (most matched code still has address names)

Names must come from evidence (RTTI, strings, keyword tables, callers):

1. **Library / engine helpers:**
   - Already named: `libc.h` (`malloc`, `memcpy`, `memset`, `printf`, `vfprintf`, `rand`, `strcmp`),
     `GL.h` (`glEnable`/`Disable`, `glBindTexture`, `glDrawArrays`, `gl*Pointer`, `glBegin`/`End`,
     `glVertex3f`, `glMatrixMode`, `glDepthMask`, `glTexParameteri`, `glPolygonOffset`, `glTexGen*`,
     `glDeleteTextures`, `glCopyTexImage2D`, `glClear`, etc.), `MemAlloc1BD958`/`MemFree1BD978`,
     `UnkArray1BB0D0`.
   - Sweep of 2026-12-16 (127 functions): kernel calls by syscall number, the SIF command, RPC and file API (RPC command
     numbers `0x80000009`/`0x8000000A`, file codes 0/1/2/4), `DIntr`/`EIntr`, `strncmp`, `memcmp`, `strstr`, `strlwr`,
     `fmodf`, the `libscf.c` clock helpers, libmpeg helpers and the vector and matrix functions of both maths libraries.
     The binary carries the marks of the SDK 2.3 libraries (`PsIIlibkernl2300`, `libcdvd`, `libmpeg`, `libpad`, `libmc`...), so SDK
     names are the right ones for that code when a function can be told apart. List what is left with `name_evidence.py`.
   - Sweep of 2026-12-20: the 8 TU copies of the `__tf` of IVP templates (`IVP_U_Set<...>`, `IVP_U_Set_Active<...>`,
     `IVP_Listener_Set_Active<IVP_Core>`, `IVP_Attacher_To_Cores<IVP_Controller_Buoyancy>`) as `__tf<type>_<address>`, calling
     `__rtti_si`/`__rtti_class`/`__rtti_user` by name; the debug printers named after their formats (`PrintVector223210`,
     `PrintMatrix223568`, `PrintHashTable20E458`, `PrintHexWords1857A8`, `PrintSynapses1CAD08`, `PrintMatrixAndDesired1E5290`,
     `PrintSolverState1E6C38`, `PrintBValsAndMatrix1EA488`, `PrintMatrixPair1EB118`); `ParseFlock161F38` and `FlockDef161F38`
     (token 2 = "flock" of the loader's table at `0x0025DE30`); `CreateMemCard18B200` (`icon.sys`, `save00.dat`..);
     `SelectHeap1BD9A8` (45 callers).
   - Next: remaining helpers in `0x0019F000..0x001A5000`, `GLState` fields (`mField5E0`, `mField11FA4`), CD/DECI2 wrappers,
     block `0x00244000`, the 8 address-named functions left among the level-loader parsers (`0x00127848..0x0012BBB0`), the
     most-called helpers without a name (`name_evidence.py callers`: `func_001BEB60` 43 callers, `func_001262E0` 34,
     `func_001F3F30` 30, `func_00126620` 29), ~900 address-named wrappers/accessors. `name_evidence.py strings` also lists
     pointers into the middle of another string ("catapulted away (d)", "fer (d)"): those are not evidence.
2. **Keyword parsers (`tools/analysis/keyword_fields.py`):**
   - Applied: `UnkVehicleParams`, `UnkPedParams`, `UnkScooterParams1C0` (66 fields), `UnkTrickScores`,
     `UnkTrickDef`, `ScriptParams.h`, `ParseAftermatch13AF38`.
   - Declared, not yet wired: `UnkRaceParams` (0x28 B, `0x0010B338`), `UnkBossParams` (0x20C B,
     `0x0015DD70` — check `AI_Boss::mAttack1D8` and `radius`/`distancereach`), ~40 smaller parsers, and
     section names for repeated scooter keys (`acc`, `accmax`, `speedmax`, `startacc`).

## Domain notes (for naming & context)

- **Front-end flow (from PAL retail, checked against NTSC):** two skippable intro movies (`FEMovScreen`) ->
  title (`FEStartScreen`, string 3 "press Start") -> New/Load -> main menu (Arcade, Story, Entertainment,
  Multiplayer, Options, Extras, Save, Exit). State machine: `UpdateFrontEnd110B60` (`0x00110B60`, 3536 B);
  screen factory: `CreateScreen1101A8` (`0x001101A8`) via `FindScreenDef113B48`.
- **GameCtx (`GameCtx.h/.cpp`, `0x6E0` B at `gGameCtx262250`):** `mMode00` (0..7: 0 likely Story, 2 Arcade,
  4 Versus degradation; {0, 3, 7} count goals), 8 levels (`mMaxLevel39C`, 7 goals each, 20 scooter
  collectibles each, `mRaceOpen4D4`), character/scooter/pad choices.

## Tooling & `NON_MATCHING` notes

- **decomp-permuter (`tools/analysis/permute_func.py prepare/run`):** does not compare `.rodata`, so use it on
  C89-clean functions (`UnkHolder1D9900::Push1D9900`, `func_001D3AE8`, `UnkObj191050::Begin191128`,
  `DrawQuad19B0A8`, `func_00163840`, `func_001DA360`, `AllocTable20D7F0`, `func_001BD2B0`). Put function
  signatures on one line and declarations at block start; rotate after ~5,000 iterations without improvement.
- **Selected `NON_MATCHING` notes (see source files for full list of 349):**
  - `Pickup::Pickup` `0x0011B060` (123/144), `Scooter::ConsumeAdrenaline` `0x0017ED28` (5/12),
    `FEMonsterScreen::VirtSlot3` `0x001153B8` (117/131), `FEOptionsScreen::VirtSlot3` `0x0016CED0` (166/186),
    `FEMenu::Draw` `0x0016B4A8` (7/175), `FEScreen::FEScreen` `0x0016E458` (7/85),
    `FENameSelectScreen::FENameSelectScreen` `0x0016C530` (25/82),
    `glScissor` `0x001A3B18` (2/17), `glRotatef` `0x001A3858` (9/61), `glFrustum` `0x001A3CA0` (52/64),
    `glClear` `0x001A42F8` (2/30).
  - IVP VU0 / scheduling: `0x001F1E40`, `0x001F21A8`, `0x001F45C0`, `0x001F48E0`,
    `AlignPos1BF370` (2/12), `Matrix3TransposeCopy206868` (6/32), `func_0021B008` (2/40), `func_00201F10` (8/19),
    `func_001EB958`, `func_001D1FA0`, `func_002076D0` (2/57), `func_00224D50` (5/91).

## Unverified names

- None known. The IVP method and class names written from memory (listener, filter and controller interfaces,
  `IVP_Controller_Phantom`, `IVP_Mindist_Base::get_objects`) were replaced on 2026-12-20; see Open decisions.
