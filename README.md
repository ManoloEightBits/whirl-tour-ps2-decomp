# Whirl Tour (PS2) decompilation

A hobby reverse-engineering project for the US PS2 release of *Whirl Tour* (`SLUS_204.89`). The goal is clean, from-scratch C++ source code that compiles and links into a byte-identical copy of the original executable.

**This repository contains no game data, assets, or proprietary binaries.** You must supply your own legally obtained copy of the disc image to extract `SLUS_204.89` and run the verification suite. `pkg/target.sha1` stores only the SHA-1 checksum of the target binary.

---

## Decompilation Progress

<!-- progress:begin -->
| Metric | Matched / Confirmed | Total in `.text` | Share | Progress |
| :--- | ---: | ---: | ---: | :--- |
| **Total `.text` bytes** | **1,006,704 B** | 1,401,448 B | **71.833%** | `███████████████░░░░░` |
| **`.text` without the runtime region** (`0x100000..0x228F2F`) | **904,588 B** | 1,216,304 B | **74.372%** | `███████████████░░░░░` |
| **Game logic bytes** (`0x100000..0x1C62CF`) | **595,096 B** | 811,728 B | **73.312%** | `███████████████░░░░░` |
| **Matched functions (`verify.py`)** | **6012** | ~7,125 | **84.379%** | `█████████████████░░░` |
| **Confirmed vtable slots (`verify_vtables.py`)** | **534** | ~889 | **60.067%** | `█████████████░░░░░░░` |
| **Confirmed RTTI classes (`vtables.txt`)** | **138** | 193 | **71.503%** | `███████████████░░░░░` |
| **Full binary relink (`rebuild.py`)** | **6009 linked** | `02f39f20...0744` | **SHA-1 MATCH** | `████████████████████` |
<!-- progress:end -->

### Binary `.text` Map (`0x00100000..0x00256268`)

| Region | Address Range | Size | Share | Functions | RTTI Vtables | Notes |
| :--- | :--- | ---: | ---: | ---: | ---: | :--- |
| **Game code** | `0x00100000..0x001C62CF` | 792.7 KB | 57.9% | ~3,907 | 50 | Gameplay, UI, AI, audio, rendering, controllers |
| **Physics engine (`IVP_*`)** | `0x001C62D0..0x00228F2F` | 395.1 KB | 28.9% | ~2,157 | 122 | Rigid-body physics, collision solvers, constraints |
| **Runtime & system libraries** | `0x00228F30..0x00256268` | 180.8 KB | 13.2% | ~1,061 | 10 | Static C/C++ runtime (`libgcc`, `libc`) and system libs |

### Subsystem Breakdown (Game Code)

| Subsystem / Translation Unit | Classes | Matched Functions | Vtable Slots | Status |
| :--- | :--- | ---: | ---: | :--- |
| **Collision Filter (`CollFilt`)** | `CollFilt`, `IVP_Collision_Filter` | 7 / 7 | 2 / 2 | `██████████` **100%** |
| **Pickups (`Pickup`, `KeyPickup`, +9)** | `EnvObj`, `Pickup`, `PickupDef` + 10 subclasses | 58 / 59 | 22 / 22 | `█████████░` **98%** (`KeyPickup` and 9 subclasses 100%, all vtables confirmed, `Pickup::Update` and the `PickupDef` parser matched; only `Pickup::Pickup` left, in `NON_MATCHING`) |
| **Front-End UI (`FEScreen` hierarchy)** | `FEScreen` + all 14 `FE*Screen` subclasses, `FEMenu`, `FESlider`, `FEOwner` | 124 / ~160 | 105 / 112 | `████████░░` **77%** (`FEMcScreen`, `FEQuitScreen` & `FETrickScreen` 100%, `FEScreen::VirtSlot2`, `FEMenu` 14 of 15, the options menu and most draw functions; all 15 vtables confirmed; screens, menus and options named from play, see `TODO.md`) |
| **Game context & progress (`GameCtx`)** | `GameCtx` (no RTTI; the 0x6E0-byte context at `gGameCtx262250`) | 119 / 121 | — | `██████████` **98%** (`GameCtx.cpp`, `0x00152770..0x001566F8`: life cycle, goals and level flags, unlocks, mode tests, Versus time, each player's character, scooter and controller, collectibles, saved game and records) |
| **Text objects (`TextObj`)** | `TextObj` (no RTTI) | 48 / 52 | — | `█████████░` **92%** (`0x00198E48..0x0019B800`: create, init, release and draw in `TextObj.cpp`, the rest still in `blocks/Block_00198000.cpp`) |
| **Player & Scooter (`Player`, `Scooter`)** | `Player`, `Scooter`, `ObjCamera` (no RTTI; names are ours) | 204 / 207 | — | `█████████░` **99%** (Player `0x00122D08..0x00123CCF`, 96 of 96, with the 13 `player_*` collision callbacks; `ObjCamera` `0x0011F8E8..0x0011FA40`, 14 of 14; Scooter `0x0017E0E0..0x0017F8E8`, 94 of 97. Of the big scooter code before it, `0x00174198..0x0017C95F`, 19 of 23 functions match) |
| **Animated Model & Clip Helpers (`AnimModel`)** | `AnimModel`, `UnkTable11A8`, `AnimModelDef`, `Skeleton1B6`, `AnimKey1B76`, `ModelData1B7`, `AnimClip1B7`, `AnimPlayer1B8`, `AssetBundle1B9`, `FontPage1BA` (no RTTI) | 229 / 243 | — | `█████████░` **94%** (`0x0011A198..0x0011AC98`, `0x001B6950..0x001BAA90`) |
| **Object definitions (`UnkObjDef`)** | `UnkObjDef`, `UnkConstraintDef`, `UnkEnemyDef`, `UnkSfxDef` (no RTTI; `ObjDef.h`) | 20 / 20 | — | `██████████` **100%** (`0x00126760..0x0012745F`: the parser of the "object" blocks of the world scripts and the methods it uses) |
| **Tricks System (`Tricks`)** | `UnkTrickScores`, `UnkTrickDef`, `UnkTrickSeq`, `UnkTrickState`, `UnkObj125F` (no RTTI) | 58 / 59 | — | `██████████` **98%** (`0x00123CD0..0x00125FF0`: script parsers, score tables, trick lookup and definitions, sequences, the tricks of each character and their saved copy; `ParseTrickList1240F8` in `NON_MATCHING`) |
| **Motion & Interpolation Controllers** | `MotionCtrl`, `IP_PosCtrl`, `IP_RotCtrl`, `IP_AnimCtrl`, `MBCtrl`, `ScootCtrl` (+ IVP bases `IVP_Controller`, `IVP_Controller_Independent`) | 55 / ~65 | 36 / 42 | `████████░░` **85%** (all vtables confirmed; `IP_PosCtrl`, `MBCtrl` and `ScootCtrl` 100% including constructors and accessors; `IP_RotCtrl::Slot5` matched with inline VU0 code; the simulation steps of `MotionCtrl` and `IP_AnimCtrl` left) |
| **Collision & Event Listeners** | `DD_Event_Listener`, `DD_Collision_Listener`, `Global_Phantom_Listener`, `ScootCL`, `MBCL`, `LunActCL`, `MarActCL`, `AI_PedestrianCL` | 57 / ~67 | 31 / 40 | `█████████░` **85%** (all 8 listeners 100%, `LunActCL`/`MarActCL` constructors and `LunAct`/`MarAct`/`ActBody` accessors matched, and the whole `DD_Event_Listener` TU `0x00116B00..0x00117727`; IVP base classes `IVP_Listener_Object`, `IVP_Listener_Collision` & `IVP_Listener_Phantom` also 100%) |
| **AI & Boss Attacks** | `AI_Agent`, `AI_Pedestrian`, `AI_Race`, `AI_Vehicle`, `AI_Boss`, `AI_Attack*` | 215 / ~340 | 39 / 73 | `██████░░░░` **63%** (RTTI `__tf` matched; the vtables of `AI_Agent` and its four subclasses confirmed; the non-virtual accessors of `AI_Pedestrian` (43), `AI_Race` (43), `AI_Vehicle` (21) and `AI_Boss` (40), plus 14 short `AI_Race`/`AI_Vehicle` methods) |
| **Address blocks (`src/game/blocks/`)** | about 120 `UnkObj<addr>` classes with methods (no RTTI; layout = the fields their methods use) | 2,277 | — | Matched game functions still filed by address, one file per 16 KB block, to be moved to their TUs (4,426 counting physics and runtime) |
| **Single-inheritance RTTI (`src/rtti/`)** | 77 polymorphic classes | 77 / 77 | — | `██████████` **100%** (probe-generated `__tf*` functions) |

For a block-by-block view of the whole binary (what each area holds, how much is matched), see
[docs/MAP.md](docs/MAP.md).

The bars measure those classes, not the binary. `tools/analysis/coverage.py` shows what is left; on
2027-01-01 it reported:

| Region | Functions matched | Unmatched | In an RTTI vtable | Where the unmatched bytes are |
| :--- | ---: | ---: | ---: | :--- |
| Game code | 3,400 / 3,696 | 206 KB in 296 functions | 21 KB (17 functions) | 82% in functions of 257 B to 4 KB, 12% in four larger ones |
| Physics engine (`IVP_*`) | 1,960 / 2,089 | 90 KB in 129 functions | 13 KB (19 functions) | 79% in functions of 257 B to 4 KB, 14% in two larger ones; 64% in functions with VU0 code |
| Runtime & system libraries | 668 / 972 | 80 KB in 304 functions | none | 73% in functions of 257 B to 4 KB, 12% in two larger ones |

The small functions are nearly done: in game code only 25 of 64 B or less are left (0.5% of its unmatched
bytes), and the average unmatched one is 711 B. `coverage.py` counts 6,757 functions, fewer than the ~7,125 of the
progress table, because it joins the pieces that the splat split makes of one function.

---

## Technical Findings

- **Target binary:** ELF32 MIPS R5900 (`SLUS_204.89`, entry `0x00100008`), stripped of symbol tables, but compiled **with C++ RTTI enabled**: 212 `__tf*` RTTI functions and 193 virtual function tables (8-byte slots: `{s16 delta, s16 index, void *func}`) are present in `.text` and `.rodata` (`tools/extract_rtti.py`).
- **Compiler & flags:** SN Systems ProDG `ee-gcc 2.95.3 build 1.07` (`ee-gcc2.95.3-107`; four 16 KB blocks use `ee-gcc2.95.2-273a` in place of the exact retail build, which is not public: see "The retail compiler" in [docs/MATCHING.md](docs/MATCHING.md)) with `-O2 -G0 -fno-exceptions -ffast-math` (RTTI enabled; `-ffast-math` because the game has bare `sqrt.s` and `min.s` where plain `sqrtf()` and `a < b ? a : b` compile to them only with it, and every earlier match is unchanged by it), assembled with `ps2eeas.exe` from the `ee-gcc 2.95.2-273a` package (which inserts a `nop` after `mtc1` before a dependent FP instruction and does not pad short backward loops). The retail assembler, which none of the available packages reproduces, also inserts that `nop` when the next instruction reads the *partner* register of the even/odd FP pair. `tools/verify.py` adds those nops to GCC's output before assembling (see `docs/MATCHING.md`).
- **Runtime libraries:** the runtime region comes from libraries built with the SDK compiler, `ee-gcc 2.9-ee-991111-01`: `-O2 -G0 -fno-exceptions` without `-ffast-math` (`0x0023AB38` divides by `10.0`), its C++ support library with exceptions on, and all of it assembled with that compiler's GNU `as` (the same function loads its `double` constants from `.rodata`, as GNU `as` expands `li.d`; `ps2eeas` builds them in place).
- **Register saving convention:** Game and physics code (`0x00100000..0x00228F2F`) saves 128-bit registers (`sq`/`lq`) in function prologues; static runtime libraries (`0x00228F30..0x00256268`) save 64-bit registers (`sd`/`ld`).

---

## Repository Layout

- `src/game/` — Decompiled C++ game classes and methods.
- `src/rtti/` — Probe sources matching single-inheritance `__tf*` RTTI functions (`tools/gen_rtti_stubs.py`).
- `include/common/` — Fixed-width R5900 types and math structs (`types.h`).
- `config/symbols.txt` — Function and data symbol addresses in `SLUS_204.89`.
- `config/vtables.txt` — Virtual function table addresses and declaring headers.
- `config/sweep_skip.txt` — Functions the m2c sweep leaves out.
- `config/splat/` — Configuration for splitting `SLUS_204.89` with `splat`.
- `tools/` — Verification scripts, standard library only (`verify.py`, `verify_vtables.py`, `check_all.py`, `progress.py`, `extract_rtti.py`, `check_repo.py`), the `tools/py` venv wrapper and `test_tools.py` (needs the venv).
- `tools/analysis/` — Analysis tools that need a venv (`requirements.txt`), all listed in `docs/TOOLS.md`: drafting (`inspect_tu.py`, `m2c_sweep.py`), comparing (`diff_func.py`, `scratch_cc.py`), choosing work (`coverage.py`, `rank_nonmatching.py`), permuting and renaming.
- `rebuild/` — Full ELF/binary relinker (`rebuild.py`) that splices compiled C++ functions into the split assembly and verifies the final SHA-1.
- `AGENTS.md` — How coding agents work here (what to read, the tools that keep output small, the loop, when to
  park a function); `CLAUDE.md` and `GEMINI.md` import it.
- `docs/MAP.md` — Block-by-block map of the binary (generated by `tools/analysis/coverage.py --map`).
- `docs/STANDARDS.md` — Coding, verification, and repository cleanliness rules.
- `docs/TOOLS.md` — Setup and usage of every tool and the step-by-step loop for matching a function.
- `docs/MATCHING.md` — Compiler quirks and source patterns needed to match ee-gcc 2.95.3 output (register allocation, scheduling, layout).

---

## Verification & Usage

```bash
git config core.hooksPath .githooks
export WHIRL_COMPILERS=<dir with ee-gcc2.95.3-107, ee-gcc2.95.2-273a and ee-gcc2.9-991111-01>
export WHIRL_SLUS=<path to your extracted SLUS_204.89>
export WHIRL_SPLIT=<path to splat output dir>

# Run all checks (byte-level function match, vtable slot verification, full binary rebuild, repo hygiene):
python3 tools/check_all.py

# Recompute the progress table above and write it into this README:
python3 tools/progress.py --write
```

Compilers (from [decompme/compilers](https://github.com/decompme/compilers); -107 is inside its `ps2_compilers.tar.xz`), disc images, and extracted binaries must live outside this repository (e.g. `../whirl-tour-work`). `tools/verify.py` automatically runs the Windows compiler binaries under Wine inside an isolated, networkless Linux namespace (`bwrap --unshare-net`, or `unshare -rn` where `bwrap` is missing; with neither, the tools stop).

---

## License & Disclaimer

The original build scripts, analysis tools, and documentation in this repository are licensed under the [MIT License](LICENSE). No original game code, assets, or third-party proprietary materials are distributed here.

*Whirl Tour* is a trademark of its respective owners. This independent educational reverse-engineering project is not affiliated with or endorsed by them.
