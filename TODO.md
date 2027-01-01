# TODO

What to do next. Current progress lives in `README.md` (`tools/progress.py --write`), per-block
coverage in `docs/MAP.md` (`tools/analysis/coverage.py --map docs/MAP.md`), and `git log`.

## Start here (handoff of 2027-01-01)

State: `check_all.py` passes, `rebuild.py` keeps nothing as assembly and no search is running. `AGENTS.md` has the
way of working; this section says what to take next.

**What works now: write the far parked functions again with structures.** That is how nearly all of the last matches came (`0x0017D6D0`, `0x001C15B0`, `0x0012AB58`,
`0x00134678`, `0x00188390`, `0x0018FD88`...), from 150 to 600 lines away to 0. What no longer works: more permuter time on the parked bodies (the last two
runs gave 1 match in 1.5 million tries), and more variants of the ones at 5 lines or fewer.

1. **Next three**, not started (bytes, distance): `0x0010F550` (2,128, 256; `blocks/Block_0010C000.cpp`), `0x001F1220` (2,120, 342; physics,
   `blocks/Block_001F0000.cpp`) and `0x00186680` (2,264, 546; `blocks/Block_00184000.cpp`).
2. **Then the other far ones of the game:** `0x00167878` (1,884, 195), `0x0014DE38` (1,228, 361), `0x001B35A0` (972, 204), `0x00162B58` (1,308, 163), `0x0018EC88` (944, 138),
   `0x0010EA50` (1,248, 112), `0x00165828` (1,252, 109), `0x0019BD28` (916, 98), `0x00167188` (1,100, 93), `0x001775C0` (1,512, 74), `0x00143F78` (1,336, 72) and `0x0017A910` (4,980, 71).
3. **Large functions nobody has written**, one session each: `0x001328C8` (7,268 B, the update of the game object; the structure `UnkGame134678` in `blocks/Block_00134000.cpp` has its
   fields), `0x001566F8` (6,724), `0x0013C1C0` (5,936), `0x00110B60` (3,536, `UpdateFrontEnd110B60`), `0x00108540` (3,200; next to `0x00107BF8`, whose
   structure `Obj107BF8` has the fields of a racer) and `0x001AFE38` (1,216). `0x00107BF8` and the tokenizer `0x001C1D28` matched on 2027-01-01, each in one session from the listing. `m2c_sweep.py report --region game --unwritten --max-size 9000` lists them
   (it also shows some that are parked: search the address in `src/` first).
4. **Far ones of the physics**, hardly touched and with the most bytes: `0x00224EC0` (6,832), `0x0021CEF0` (6,504), `0x001EC270` (2,636, 275), `0x001C76A8` (2,408, 461), `0x00215350` (2,208, 466),
   `0x001CD878` (2,064, 423), `0x001DE498` (2,004, 386), `0x001CC288` (1,856, 390), `0x001C82E0` (1,816, 365). Many have VU0 code: read "Inline VU0 code" in `docs/MATCHING.md`.

`rank_nonmatching.py --top 2000` gives the whole list again (about a minute). Distances are its last column.

**How each one was done:**

1. Read the source, the disassembly and `diff_func.py --align -D NON_MATCHING` once. Write down from the game: the stack layout, the order of the stores, which fields are read again,
   signed or unsigned masks, and which addresses are kept in registers.
2. Write a clean body with structures and small `static inline` helpers for vectors; get the length right first.
3. Try one change at a time against that body to see which ones help, then combine the good ones (`diff_func.py --bodies - --align`, 50 to 300 variants per batch). Generate the variants
   with a throwaway script in the scratch folder.
4. When only a few lines are left: look at the definitions of the callees (a parameter too many decided the match of `0x0017D6D0`; a `void` that returns a value took `0x001CF890` from 38 lines to 23), then at where a
   `do { } while (0)` starts and ends (`wrap_intervals.py`, `greedy_wraps.py`). The last sections of `docs/MATCHING.md` have the newest patterns.
5. If a few batches change nothing, park it with a note of what was tried. Before the commit: `finish_batch.py`, the full `check_all.py`, `test_tools.py`, `name_provenance.py`, and
   `rebuild.py` must say `0 kept`.

**Do not insist on these** (one or two details left after hundreds of variants; bytes and lines): `0x00188930` (1,680, 2), `0x001AE2E0` (2,080, 5), `0x00166588` (1,180, 5), `0x0012DA38` (964, 2), `0x0019E558` (1,708, 2),
`0x00151DC8` (580, 2), `0x0010C278` (1,524, 4), `0x0014A248` (3), `0x00218820` and `0x00218C68` (5), `0x00119560` (852, 4), `0x002391A0` (240, 3), `0x001CF890` (1,656, 21).

**Searches of 2027-01-01** (`night_permute.py`): the night one (stopped at 02:45 when the battery ran out) gave `0x00209F08`; 5.8 hours of `--plan new` gave two matches, `0x0013FEB8` and `0x001FEC08`.
Worked by hand from the closest results, ten more: `0x001831F8`, `0x00229628` and eight file calls of `blocks/Block_0023C000.cpp` (`sceLseek`, `sceRead`, `0x0023D320`, `0x0023D930`, `0x0023E2F0`,
`0x0023E458`, `0x0023E5B0`, `0x0023EFC8`). **Next, with the same pattern** (a local `pkt`, the callee that returns `int`, the `volatile` table): `sceOpen` (644 B, 67 lines) and `0x0023D5E0` (864 B, 70) in that file.

**Small jobs:** parked functions that no tool sees because their present symbol is not in `config/symbols.txt` (`rank_nonmatching.py` prints them as errors): `0x00138D78`, `0x00189A08`, `0x0018EFD8`,
`MakeEntity14DE38`, `realloc_r` and `sceOpen`. The daily progress skill (`.agents/skills/daily-progress-chart`) prints `? B`: its expression does not know the label
"Total `.text` bytes" of the README.

**Parked with a table entry since 2026-12-28** (aligned lines; the note in the source has the details):

| Address | Size | Where it goes | Status / what is left |
|---|---|---|---|
| `0x00121428` | 1,288 B | `src/game/FEScreens.cpp` | 303 aligned diffs (321/322 insns): GCC keeps `0.0f`/`30.0f`/`100.0f` in saved float regs instead of `x0..x3`/`y1b..y4b`, and does not hoist `&mPos04` (`$s1`) before `mScale1C` (`$s2`). `param_orders.py` (2026-12-29): `title` after `x`, `y` gets 20 instructions closer. |
| `0x0014FD78` | 1,280 B | `blocks/Block_0014C000.cpp` | 31 aligned diffs (314/319 insns): only the `1`/`2` that the game keeps in `$fp`/`$s7` outside the first loop, and `lq $ra` in the slot of the last `beqz`; see its note. |
| `0x001630C8` | 1,488 B | `blocks/Block_00160000.cpp` | 104 aligned diffs (369/371 insns): flock update (`UpdateFlock1630C8`), `RandomSigned` `k * 0.02f` reassociation, `AddScaled` `z`/`x`/`y` order, `BoxPush` `$s4`/`$s5` & branch order, `maxY` clamp `c.le.s`/`bc1fl`. |
| `0x001B51C8` | 1,632 B | `blocks/Block_001B4000.cpp` | 75 aligned diffs (407/407 insns): +0x110..end matches 339 insns; remaining diffs are GCC scheduling and `$v0`/`$v1`/`$a2` register choice in +0x004..+0x10C. |
| `0x0010C278` | 1,528 B | `blocks/Block_0010C000.cpp` | 4 aligned diffs (381/381 insns), constructor of `AI_Vehicle`: only the order of the vtable and `mFlags20` stores is left. 650 combinations of both and 200 permuter tries gave nothing; do not repeat them. |
| `0x00138D78` | 1,664 B | `blocks/Block_00138000.cpp` | 112 aligned diffs (424/416 insns): +0x000..+0x0AC, switch cases and tail match; remaining diffs are branch/register choices in the `case 0` goal-selection loop. |
| `0x00189A08` | 1,920 B | `blocks/Block_00188000.cpp` | 64 aligned diffs (479/479 insns): memory-card state machine (`0x3E8..0x3F1`); remaining diffs are branch-likely vs branch in `CheckCardStatus189A08` and loop pointer registers in `case 0x3EC`. |
| `0x001AE2E0` | 2,080 B | `blocks/Block_001AC000.cpp` | 5 aligned diffs (519/519 insns, from 471): spline dedup, tangent fixup, arc length and normal frames. Left: the entry of the second loop (`i = 0` and `first` change places around the branch) and `$f20`/`$f21` in the second evaluation of the length loop. |
| `0x0018EFD8` | 2,304 B | `blocks/Block_0018C000.cpp` | 146 aligned diffs (567/575 insns): GL spark/billboard renderer; remaining diffs are register choice and float scheduling around `data_002657C0`. |
| `0x001A6780` | 1,904 B | `blocks/Block_001A8000.cpp` | 144 aligned diffs, same length (475 insns): only registers. Two uses of `data_00279628` that do not share their address; see its note. |
| `0x0019BB30` | 504 B | `blocks/Block_00198000.cpp` | Drafted (60/126 insns): GIF/DMA state reset; needs 64-bit bitfield structs on `data_002B2530+0x10F0..0x1100`. |
| `0x00247BD8` | 692 B | `blocks/Block_00244000.cpp` | 30 of 173 words: float exponential; remaining diffs are float register choice (`$f0`/`$f1`/`$f5`). |
| `0x0022C0C0` | 616 B | `blocks/Block_0022C000.cpp` | 141 of 154 words: heap sort of the entry list after `func_0022CDE0` splits it; first draft. |

## Snapshot (2027-01-01)

- **`.text` matched:** 1,006,704 / 1,401,448 B (**71.833%**, relink SHA-1 match, 6,009 linked, 0 kept as assembly).
  - Without runtime (`0x100000..0x228F2F`): 904,588 / 1,216,304 B (**74.372%**).
  - Game (`0x100000..0x1C62CF`): 595,096 / 811,728 B (**73.312%**).
  - Physics (`0x1C62D0..0x228F2F`): 309,492 / 404,576 B (**76.498%**).
  - Runtime (`0x228F30..0x256267`): 102,116 / 185,144 B (**55.155%**).
- **Parked:** 424 functions under `NON_MATCHING` (249,840 B): 240 in the game (146,948 B), 110 in the physics (71,920 B) and 74 in the runtime (30,972 B).
- **The count was corrected on 2026-12-22.** `verify.py` and `progress.py` added a function once per file that emits it, and
  49 `__tf` functions come out of several files: 116 functions and 10,116 B too many (9,876 B of them in physics). The
  "30.008%, 4,612 functions" of commit `bcaa0b9` was 29.286% and 4,496, and older commit messages
  were counted the same way, so their percentages are too high as well. The matches themselves were always right.
- **Functions (`verify.py`):** **6,012 / ~7,125 (84.379%)** | **RTTI classes:** **138 / 193** | **Vtable slots:** **534 / ~889**.
- **Codebase layout:** 54 named files + 86 `Block_*` files (one in C) in `src/game/`; **413** `#ifdef NON_MATCHING` occurrences.
  About 1,270 of the 6,012 matched functions still have an address name (`func_`/`Method`).
- **`m2c_sweep.py` leftovers (1,988 unmatched functions, `report` of 2026-12-22, before the last 617 matches, with the VU0 support and the 64-bit constant rule, without the 19 of `config/sweep_skip.txt`):**
  - `match` 0, `regs` 5 (800 B), `diff` 1,495 (274 @ 0.90–1.00, 636 @ 0.75–0.90, 484 @ 0.50–0.75), `cc-error` 224 (229 KB),
    `m2c-error` 20, `asm` 244 (26 KB).
  - The constant rule (`wide_constants`) changed almost nothing in the sweep: 4 functions better, none of them close. Of 17 high-scoring drafts
    looked up, at least 15 are already under `NON_MATCHING`, so the score no longer finds easy matches.

- **Parked on 2026-12-28, near:** `0x001B5828` (box against the planes of the view, 10 lines), `0x00119FB0` (parser of `/charsounds`, 19, registers) and
  `0x00184A98` (distance from a point to a segment, 35, registers). `cpp_permute.py` found nothing better for the first two in 70 s; it did not try the third.

- **Parked on 2026-12-28, second batch:** `0x001014C8` (matrix from a position and a direction, 11 lines), `0x00102BA0` (a point that follows its target, 28) and
  `0x00145020` (lines of the debug menu, 29). One minute of `cpp_permute.py` on each did not match any.
- **Parked on 2026-12-28, eighth batch:** `0x00164568` (40 lines of 197: two constants the game takes out of the loops, `0.0f` and 12, and the registers that follow).
  1,916 variants by hand and a minute of the permuter.
- **Parked on 2026-12-28, ninth batch:** `0x0012DA38` (same length, 2 instructions of 241 in another place: the game stores `key = 0` and copies the track
  to `$a0` earlier, before the sampling of `endDir`). About 900 variants by hand and 45 s of the permuter.
- **Parked on 2026-12-28, seventh batch:** `0x0014DA10` (13 lines of 183: the place where one constant of the loop, `0.0001f * 10.0f`, is loaded). 659 variants
  by hand and a minute of the permuter; the registers and the length already match.
- **`greedy_wraps.py -` gave nothing on 2026-12-30** (40 seconds each, no lower difference): `0x00195170`, `0x0016C0D8`, `0x00103750`, `0x00135000`, `0x00137BD8`, `0x001101A8`, `0x00112578`,
  `0x001360F8`, `0x001BF288`, `0x001521C8`, `0x00138B30`, `0x0014A248`, `0x00141D38`, `0x00188930`, `0x00130B70`, `0x001775C0`, `0x00143F78`. What does work on the far ones is rewriting them with
  structures: the five camera functions of `Block_0011C000.cpp` (two of them ~500 lines away) matched in one session. `0x0010A160`, `0x00192820` and `0x0012BBB0` matched the same way (2026-12-30); `0x001AE2E0` is 5 lines away; `0x0018FD88`, `0x00118730` and `0x0020E7F8` matched the same way.
- **Parked on 2026-12-28, sixth batch:** `0x00101310` (22 lines; twin of `0x001014C8`, parked at 11: that one matched on 2026-12-29)
  and `0x001B4598` (18 lines, the order of one product). About a minute of the permuter on each and 384 and 294 variants by hand.
- **Parked on 2026-12-28, fifth batch:** `0x001B2430` (corners of a box against a plane: 16 of 80 lines; 314 variants and a minute of the permuter).
  Its six companions matched. Unwritten game functions left with a draft: `m2c_sweep.py report --region game --unwritten`.
- **Parked on 2026-12-28, fourth batch:** `0x00151DC8` (chain of objects from a stream: 2 of 145 instructions, the register that reloads `stream`),
  `0x0014A248` (scores of the marble game: 3 lines since 2026-12-30, the place of one address before the loop; do not repeat the forms in its note). A minute of
  the permuter on each gave nothing; about 490 for `0x00151DC8` and 284 for `0x0014A248`.
- **Parked on 2026-12-28, third batch:** `0x0016FDE8` (trail of two strips, 22 of 162 words, registers), `0x00184BA8` (free camera moved with the pad, 17 lines; same tail
  as `0x00102BA0`) and `0x001C25B8` (parser of `name = value`, 24 callers, 34 of 170 words, all in the first loop). One minute of `cpp_permute.py` on each
  did not match any; it has a body for `0x00184BA8` with 25 of 162 words (72 in `src/`), not applied.

- **One hour of `night_permute.py --plan hour` (2026-12-30, 865,432 tries):** 6 matched (`0x0020C708`, `0x0024CE70`, `0x0023F7D8`, `0x001BCF10`, `0x00102048`, `0x0013EED8`; 2,632 B). Not applied, the
  ones that came much closer: `0x00218820` (49 to 10 of 77), `0x00119560` (25 to 11 of 212), `0x0022C328` (15 to 7 of 16), `0x002414B0` (18 to 14). The last pass (groups and loops) had no time for 105 of 363.
  `func_001824F8`, `0x0020E7F8` and `0x00118730` were not searched: the tool did not find a definition under a mangled name (corrected in `diff_func.py`).
- **Half an hour more (2026-12-30, 463,943 tries):** 1 matched, `0x001B4C88` (216 B). `0x00218820` is 8 of 77 away. `0x00119560`, `0x0022C328` and `0x002414B0` did not improve in 16 minutes each: work them by
  hand from their stored bodies. By hand afterwards: `0x00119560` 8 lines away (it passed one argument too few), `0x00218820` and its twin `0x00218C68` 5; only registers and one copy are left, see their notes.
- **Another half hour (2026-12-30, 1,079,197 tries, plan `hour`):** none matched. The new bodies of that day (`0x00188930` among them) and the 155 at 6 or fewer were searched. The stored
  body of `0x0020D328` (2 of 117) is wrong: it stores the entry over itself (`hole = i` before the copy); do not apply it. By hand, 120 more forms of the place of `hole = i` stay at 3 lines. Not
  searched: `0x001B9278` and `0x00153408` (the preprocessor timed out), `0x0023E5B0` and `0x001F5D88` (the cut-down file gives other code).
- **Long search of 2026-12-28 (5 hours, 11 passes, 0 matches of its own, 105 bodies closer):** worked by hand from its bodies, `0x0019DF10` (1,608 B) and `0x00170BF8` match, and an old
  stored result finished `0x0018CC70`. Not applied, closest first: `0x0013AAC8` (5 of 67 words), `0x00144768` (10 of 164),
  `0x0024F4B0` (10 of 72), `0x00243880` (15 of 191), `0x001BB570` (16 of 128). The `ERROR` lines that are not in the list of known ones are
  compilers that ran out of 120 s. A repeat went dry from pass 5 on, so start from these bodies, not from another search. It was prepared like this: `night_permute.py start --plan new --hours 5 -w 8`. The nights of 2026-12-24 to 26 ended dry (0 new matches in the last
  one, 262 functions), so this plan starts with the 128 functions that no search has seen with their present body, then `--orders` (399), `--groups --loops` up to 90
  instructions away (470) and long searches of the 171 closest. The stored results of before are in `<work>/cpp_permute-2026-12-28/`.
  - `0x001AC198` matched already and was still parked. Eleven parked functions had no symbol for their present signature, so no tool saw them; now in `config/symbols.txt`.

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
  loaded at `0x001AD650`). 107 of its 129 functions are matched, most of them in `Block_001A8000.cpp`.
- **New evidence sources: decided (2026-12-22).** Names may come from `MODULES/MULTISTR.IRX` and from the level scripts of the
  retail disc (docs/STANDARDS.md). Not from the GameCube executable, whose strings include IVP method names.

## New lines of work (review of 2026-12-22)

The small functions are nearly done (51 of 64 B or less left in game code), so the total now moves with functions of 257 B to
4 KB. Line 1 is under way; the others have not been started:

1. **VU0 inline code in the physics: 66 functions, 72,544 B left** (279 and 144,016 B at the start; 33% of what is left in physics; `coverage.py` counts them).
   `include/common/vu0.h` has the 13 sequences the engine repeats, `m2c_ee.py` writes them as calls and the assembler step puts a final
   `sqc2` in the delay slot of the jump (`cop2_slots`, see `docs/MATCHING.md`). m2c now drafts all but 10 of them: 160 `diff`, 45
   `cc-error`. Nearly all of those under 400 B are matched or parked; what is left is mostly 400 B and more. Take them from
   `m2c_sweep.py report --region physics`, and read "Inline VU0 code" in `docs/MATCHING.md` before writing one. `m2c_ee.py --vu0` lists the COP2 code that the header does not have: 83 runs, most of them once each
   (hand-written matrix code at `0x001B31D8..0x001B3EC8`, `vcallms` at `0x001BA2F0`), and one form 15 times (`vmulx.xyzw` in a
   loop, `0x001E4F04`, `0x001E8780`...). Parked near matches: `0x001D6F40`,
   `0x001F03C0` (4),
   `0x001D9B50` (6), `0x001F21A8`, `0x001D8760`, `0x00209BC0`, `0x00206660` / `0x00207EB8`, `0x001D9120` / `0x001D9248`,
   `0x001D3F30`, `0x001E4770`, `0x001D32C8` (18, float registers),
   `0x001D2F48` (33), `0x002193B8` (112), `0x001EE408` (8), `0x001D4560` (17), `0x00228588` (41)
   `0x00226970` (111), `0x001F9260` (18 of 295 aligned, two instructions short) and `0x001ED398` (about 200 of 342).
   Not written: those over 1,500 B (`0x001C93E8`, `0x001EBDA8`, and `0x001E3F68` are written and parked under `#ifdef NON_MATCHING`).
   Better bodies of some are in `cpp_permute.py report`; `apply --all` writes them.
2. **Names for the sound library: applied (2026-12-22).** `sound_cmds.py names` reads the jump table of `AdpcmSetParam` in
   `MULTISTR.IRX` (81 commands) and named 45 command functions as `SOUND_<Name><ADDR>`; the address stays because the IOP name is a
   strong hint and not always the game's (`SOUND_PatchMSH` calls `SOUND_PatchSFX`). Left with an address name: commands 4, 14, 15, 49,
   50, 62 and 73, whose cases call nothing or several functions, and `SOUND_GetStatus1A7018` and `SOUND_SetChannelVolume1A8458`, which do more than send one.
3. **Level scripts as documentation of the parsers.** The 95 `.DDF` files are XML-like text; on the PS2 disc 94 are packed
   (`PACK`, unpacked size, LZ data) and the GameCube builds hold them as plain text with the same unpacked sizes. 195 of their 196
   element names and 291 of 303 attributes are strings of the PS2 executable. They show types, ranges and allowed values for the
   fields that `keyword_fields.py` finds. Game data: read them outside the repository, never commit them.
4. **Prototype of 2002-09-05 (11 days before the retail one).** By a rough alignment, 6,546 of 6,752 functions are the same apart
   from addresses (the other 206 were not checked one by one). Data and code moved between the builds, so a word that changes
   by the shift is an address and one that does not is a constant: good for finding pointers in `.data` and for `%hi`/`%lo` pairs,
   a first step to a relocatable build. The changed functions show what was edited at the end.
5. **Scooter movement and `0x0019C000`:** 15,184 B left in `0x00174000`, `0x00178000` and `0x0019C000`. Started on 2026-12-22: of the 23 functions of
   `0x00174198..0x0017C95F`, 18 match (`0x00174198`, `0x00174348`, `0x00174630`, `0x00174888`, `0x00174C88`, `0x001756B8`, `0x00175970`, `0x00175AD0`, `0x00175DF0`, `0x00176768`, `0x00176AA8`, `0x00177050`,
   `0x00177BB8`, `0x001785D0`, `0x00178D10`, `0x00179320`, `0x0017A0A0`, `0x0017BC88`), and so does `0x00173E60` before
   them. What the round left for the big ones:
   - `FindEnteredTrick` (`Scooter.cpp`, `static inline`) is the trick search that the game expands wherever `GetTrickField281259C8`, `GetTrickSeq1258F8` and
     `func_001850D0` are called together; every function that uses it is written now (`0x0017C960`, just after the block, matches too).
     `Scooter::AddTrickToCombo17F690` is expanded too (`GetComboScore1860F0` before and after `AddComboTrick185E20`).
   - `WithinLandTime(s, id)` (inline form of `IsWithinLandTime`) is expanded four times in `0x00175DF0`; look for `GetTrickField48125AE8` and `GetDuration44_40` in the others.
   - The vector helpers at the end of `Scooter.cpp` (`CopyVec`, `NegateVec`, `SetVec`, `SetVecSub`, `SetVecCross`...) and `StopTrail` are inline
     methods of the original; try them first in the big functions.
   - `UnkBalance544` (position, speed, acceleration) in `0x0017A0A0` is the balance of the manual; the grind (`0x0017A910`, object at 0x558) and
     the lip (`0x0017BC88`, object at 0x5BC) have the same code with their own groups of params (0x104.., 0x124..).
   - `0x0017A910` (the grind, 1,245 instructions) is written and parked with 71 words to go, nearly all from one block (where the rail ends, `0x0017B6B8`):
     the game keeps a 0.0f in a register there. The note is by the function.
   - The whole block is written now. Parked: `0x00174448`, `0x00175358`, `0x001771D8`, `0x001775C0` and `0x0017A910`, each with its note.
   - `0x0019C000` is the layer under `GL.h`: packets for the GS, the chain of the frame and the drawing of meshes. 18 of its 24 functions match (2026-12-28)
     and all are written. Parked, each with its note: `0x0019C0B0`, `0x0019DAC0` (2 instructions change places), `0x0019DD98`, `0x0019F738`,
     `0x0019F978` (278 instructions of 281, the counters of one loop) and `0x0019E558` (the upload of a texture: 2 lines of 427 swapped in
     the last chain of stores; its twin `0x0019DF10` matches since 2026-12-28). The data of the
     layer (`GsState2B2530`, `GsFrame`, `GsDisplay`, `GsChain`, `UnkBuf2670A0`, the ring of texture blocks) is in `Gs.h` (2026-12-23).
   - `0x001A0000` (5,576 B left) is the other half of the layer and the `gl*` functions. `glEnd` (`0x001A1418`, 1,312 B) is written and parked with
     67 lines of 328 to go: see its note and `Pair`/`GifTag`/`DmaTag`. `glDrawArrays` (`0x001A1938`, 2,568 B) is not written; the values its draft uses
     are those of `glEnd`, so finish that one first. Parked close: `0x001A1210` (camera matrix, 4 words: the order of two products), `glDeleteTextures`
     (24 lines, the address of the copied element) and `ApplyViewport1A1070` (47 lines).
   - `0x001775C0` (the landing, 381 instructions) is written and parked: the length is right since `IdP` (see `docs/MATCHING.md`), but 197 instructions
     differ in place, almost all by register. Look at the pointers it spills and at the size of the GCSE table first.
   - Parked: `0x00175358` (28 of 216, one block of FP registers),
     `0x001771D8` (7 of 250, the delay slot of one branch), `0x001733A0` (29 of 72 at best: the game aligns each case and copies the state pointer),
     `0x00174448` (27 of 121; the permuter reached 18).
6. **Move code out of the address blocks:** 3,164 of the matched functions are in `Block_*` files and `src/` has about 1,550
   `Unk*` types, many of them partial views of one structure. Joining them gives m2c better types for the big functions.

**Tools to add or improve**, most useful first:

- `m2c_sweep.py`: the 183 `cc-error` drafts average 948 B; the common causes are untyped dereferences and `void` used as a value.
- `--help` for the tools that read `sys.argv` or stdin by hand (`rename_fields.py`, `rename_syms.py`, `set_symbols.py`,
  `return_call.py`, `unwrap_nonmatching.py`); `rename_fields.py --help` waits for stdin for ever. Then add them all to `test_tools.py`,
  which tries 7 tools.
- New tools for lines 2 to 4: a reader of the IOP command table, an unpacker of `PACK` scripts, a comparison of two builds.
- One function count: `progress.py` divides by 7,125 (splat's split), `coverage.py` by 6,752 (false splits joined).
- Continuous integration: the repository has none. `check_repo.py` can run there without game files; the rest needs the game.

## Next, in priority order

1. **Quick wins from `m2c_sweep.py` (`regs` and `0.90–1.00` `diff` drafts).**
   - The `match` drafts are all written (2026-12-16). 7 `regs` are left. Six are parked with notes of what was tried:
     `HeapReset1BD818` and `func_00151940` (5 register words each, 7,700 and 9,500 permuter iterations without a clean candidate),
     `DrawQuad19B0A8` (6), `func_001C5CB8` (FP registers of three dot products) and
     `Matrix3TransposeCopy206868` (registers of a double loop). The seventh is `func_00164B40` (392 B).
   - In the three regions together **296 `diff` drafts (0.90–1.00)** are left.
   - The 16 copies of `__tf6EnvObj`, `__tf8AI_Agent` and `__tf13AI_AttackType` that other source files emitted are
     written (2026-12-16) as `__tf<class>_<address>` in the block files.
   - Run `m2c_sweep.py report --region game --status regs` / `--status diff --top 40` and iterate with
     `diff_func.py --bodies` / `body_variants.py`.

2. **Trivial leaf accessors: done (2026-12-22).** `scan_candidates.py --level 1` finds none. What is left at 64 B or less: 51 functions
   in game code, 112 in physics, 193 in the runtime (mostly kernel calls).

3. **Close near-match `NON_MATCHING` functions (1–5 diffs).**
   - **Start here (2026-12-29): write the noisy bodies again.** 45 parked functions (27 KB) still carry leftovers of a random search
     (`rank_nonmatching.py --noise`, shortest first). Of the first 15 read by hand from the game's instructions, 10 matched. Tried in that pass and left:
     `0x001B7F68`, `0x0024BFC0`, `0x0014CAF8`, `0x00238EC8` (`isinf`; its best form, 4 lines, takes the low word first) and `0x0013B398` (the game tests a zero
     that GCC folds; the slot of the virtual call is `0x28`).
     Second pass, 14 bodies: 7 matched (`0x001C3A48`, `0x00255F60`, `0x001B2810`, `0x0012F8D8`, `0x00211120`, `0x0015F010`, `0x0017FF90`). Left, six of them with a
     clean body and a note of what differs: `0x0016A9C8`, `0x0017ED28`, `0x00182C00` (3 instructions), `0x00209F08` (matched on 2027-01-01), `0x001BD8E0`, `0x001BEDF8`; and `0x00153360`,
     still with its old body (11; the clean forms gave 17 or more).
     Third pass, 25 bodies and `0x00246240`: 14 matched (`printf` at `0x0022FC78`, `0x001F9700`, `0x001AFAE0`, `0x001B6BE0`, `HeapAllocAligned1BD418`, `0x001FC7D0`,
     `0x0024C8D8`, `0x001E9CF0`, `0x00250F20`, and the waits for a DMA channel `0x00246168`, `0x00246240`, `0x00246328`, `0x002466B8`, `0x00246780`). `0x001B0960`
     was a spare copy of `FindStreamEntry13_1B0960`, already matched. Left with a clean body and a note: `0x0023AAA8` (3 instructions), `0x001842E0` (6),
     `0x00239418` (10), `0x00235B70` (19), `0x001D96A0`, `0x001C4C58`, `0x001B4C88`, `0x0022BFC0`. Left as they were: `0x0023A8C8`, `0x001E2208`, `0x001B42D8`.
     Fourth pass, 25 bodies and `0x0018CF78`: 14 matched (`0x0015F078`, `0x00180060`, `0x0018CF78`, `0x0018D6C0`, `0x0018EB78`, `0x001621F8`, `0x00235A08`,
     `0x0023F9E8`, `0x0023FAD8`, `0x00249F30`, `0x0024B280`, `Method15AD10` of `AI_Boss`, and the waits for a DMA channel `0x002464D8` and `0x002465C8`). Left with a
     clean body and a note: `0x0021B310` (10 instructions), `0x0022C538` (11), `PrintHeap1BD700` (17), `0x001B20C0` (26), `0x001E4B70` (41). Left with their old
     body, which was closer than the clean ones: `0x0021A270` (10), `0x001CF038` (33), `0x001B4A50` (34), `0x00228D18` (37), `0x001C5DE8` (61;
     numbers of the clean ones). `0x00237D44` was not tried: it is from another compiler.
     Fifth pass, 25 bodies: 10 matched (`0x00104DF0`, `0x00118B50`, `0x00165E78`, `0x0018FC48`, `0x00197F60`, `0x001B6AD8`, `LoadSpadFile1BAF30`, `0x00237BB8`,
     `sceSifBindRpc` and `0x00244BF8`). Left with a clean body and a note, in instructions: `0x00218180` (7), `0x00218820` and `0x00218C68` (11; the old bodies set the two
     vtables in the wrong order), `0x00207EB8` (14, with its twin `0x00206660`), `0x0015D4D8` (16), `0x002414B0` (19), `0x0023A6A8` (22), `0x001D9120` (27),
     `0x001733A0` (43), `0x00128950` (59). In five of them the game keeps a copy of a pointer that GCC joins in ours (`$s0` to `$s2`, `$v1` to `$a0`). Not written again:
     `0x002506B8`, `0x0014F4B0`, `0x001AD4B8`, `0x001B2AD8`, `0x0020A4C8` (long searches before, 1 to 15 away).
     One hour of `night_permute.py --plan new` (2026-12-29, 173 functions, 617,363 tries) then matched `0x00239418`, `0x001B20C0` and `0x0022BFC0`, written again by hand
     from its result, and brought 83 closer. Two are 2 instructions away with a clean body: `0x001BEDF8` and `0x0024D280`. 13 of the 186 had no time.
     Sixth pass, 25 bodies and `0x00222E28`: 17 matched (`PlaceCamera1918A0`, `0x001C0A10`, `FindPartPairs1D1160`, `0x00102BA0`, `0x001014C8`, `0x0020C258`,
     `0x00238630`, `0x00238810`, `0x00244980`, `0x002453F0`, `CreateWorldDb1276B8`, `0x0022CC08`, `0x0012F978`, `0x00222C90`, `0x00222E28`, `0x001BF820`,
     `0x00184F38`). Left with a clean body and a note, in instructions: `0x00148C68` (13), `0x00101310` (14, all in the first 16;
     the end is as in `0x001014C8`), `0x00211990` (31), `0x0015B430` (35). Left with their old body: `0x00218430` (a clean one is 9 away; the game copies the address
     of the anchors, as in `0x00218820`), `0x001A1070` (44 the clean one), `0x001D0678` (23 the clean one). `0x001F48E0` was not written again: its body lacks the
     positions of both objects that the game computes when `dt` is negative.
     Seventh pass (the 47 smallest that no pass had touched): 9 matched (`0x0018C440`, `0x00196BC0`, `0x001A72A8`, `0x001A7970`, `0x001B5CE8`, `0x001B73E0`,
     `0x001E8090`, `0x001F2338`, `0x002445A8`) and `0x0015B430` from the sixth. Parked with a clean body: `0x00114318`, `0x001A5AC8` (2 apart),
     `0x00144768` (4), `0x001E4D80` (7), `0x002442E8` (25), `0x0018AFF0` (31). Clean bodies that are not better than the old one, so not applied:
     `0x00252218`, `0x0015B230`, `0x00145020`, `0x001BE268`, `0x001153B8`, `0x00112B08`, `0x0011B060`, `0x00138B30`, `0x0023EFC8`, `0x00107A20`,
     `0x00129658`, `0x002297C8`. Read but with no new body: `0x00174448`, `0x00130138`, `0x001EE408`, `0x0022C0C0`, `0x0013ACC0`, `0x001D0408`,
     `0x002193B8`, `0x00168428`, `0x001D4560`, `0x0018C9E0`, `0x00141D38`, `0x00247BD8`, `0x00244008`, `0x00150278`, `0x00226970`, `0x001BE758`.
     Eighth pass (the rest of the list): `denoise.py --apply` took the leftovers out of all of them without making any worse, which is why the count above fell; most are
     still parked. 4 matched: `0x0012A3A0` and `0x00158FD0`, written again from the listing, and `0x00100E40` and `0x00137000`, found by a short `cpp_permute.py` run on
     the clean bodies. Written again and parked: `0x001B9F60` (2 apart), `0x00119AF8` (8), `0x00112578` (15), `0x00183E90` (86; its old body had wrong logic) and
     `0x001814A0` (161, the constants of the inner loop). Not written again, only cleaned: `0x001C55E0`, `0x00196850`, `0x001EB550`, `0x001DEC80`,
     `0x0019B2C0`, `0x001F9260`, `0x0020EBB8`, `0x00143F78`, `0x00159570`, `0x001775C0`, `0x001101A8`. The large parsers are the best of what is
     left: their listing gives the keys, the stack slots and the order of the stores, and `0x0012A3A0` (1,976 B) matched at the first try.
     Far functions, more than 30 instructions away (2026-12-29): 9 matched (`ParseScooter1206F8`, 3,372 B, `0x00128950`, `0x001801B8`, `0x0014F3D0`, `0x0014F4B0`,
     `0x0014ED48`, `0x0014EAA8`, `0x00131018`, `0x0011F7A8`; their patterns are the last section of `docs/MATCHING.md`). Parked with a clean body
     and a note, in instructions: `0x001B9278` (1), `0x0014D788` (8), `0x00138B30` (10), `0x00228D18` (37, registers; its old body added the
     start of the segment to itself). Tried, not better: `0x00160ED8` (45), `0x0014D2E0` (57), `0x00222800` (8), `0x00129658`. `inline_calls.py` brought 30 more closer
     and nothing of that is applied but `0x0014D788`; the three that gained most were then written again: `0x00140038` and `0x001945A8` matched, `0x0010C278` is 4 lines away.
   - **Game region (`0x100000..0x1C62CF`), 2026-12-22:** the inline-list pattern of the physics is not there (10 places against 202). What it lacks
     is functions nobody has written: 587 (409 KB) at the start of that round, against 302 parked. `m2c_sweep.py report --region game --unwritten`
     ranks them; 19 were written in that round and 12 matched, nearly all of 300 B or less. Next: `0x00101AA0` (it sets the vtable of
     `AI_AttackType`), `0x001ABE90`, `0x0019AE90`, `0x00172060`, `0x00191578`, `0x001A5818`, `0x0019AB00`.
     Parked in that round, closest first: `0x001BB8B8` (4 of 167), `0x001BC9D0` (order of 5 of 59),
     `0x001360F8`.
   - **421** `#ifdef NON_MATCHING` blocks exist across `src/`. `cpp_permute.py` (2026-12-22) searched the ones with up to 45 differing
     words for 18-25 s each and matched 34; a longer run or another `--seed` may give more. Until later that day it
     skipped, without saying so, 12 bodies with the same local name in two blocks; searched since (60 s each, no match; `0x0022F9A0` went from 11 words to 2),
     and a body it cannot search is now an `ERROR` line (13 left). Before it, `rank_nonmatching.py` measured 545 (159,072 B):
     28 with 3 differing words or fewer (5,432 B), 37 with 4 or 5 (4,856 B), 75 with 6 to 10 (14,020 B). Most blocks: `Block_00244000.cpp` (19), `Block_0020C000.cpp` (18),
     `Block_001A8000.cpp` (17), `Block_001BC000.cpp` and `Block_00238000.cpp` (16), `Block_001B4000.cpp` (15).
   - Pass of 2026-12-23 over all the parked blocks outside the runtime region: 53 more functions match, about 40 of them rewritten by hand from
     `fn_variants.py show` (the shape of the code was wrong, not its registers) and 13 from `cpp_permute.py run --groups`. The rest of that search
     (over 400 functions) gave no match, so read the next ones by hand, by ratio of differing words and not only by the smallest count. Two or three
     lines left: `0x0011A940`, `0x001BF370`, `0x001D9B50`.
     Not looked at: most blocks of the runtime region (`file_variants.py` built their variants with the wrong compiler until the round below) and 13 functions whose
     parked body compiles under a name that is not in `config/symbols.txt` (`rank_nonmatching.py` lists them as errors).
   - **Rounds by cause (the owner's choice, 2026-12-23), the method of the TimeSplitters project:** measure (`near_causes.py`), solve a few
     by hand, turn what repeats into a rule for the drafts, test it on all of them (`draft_rules.py test`) before using it, pass again. First
     round: 1,809 functions unmatched at the start (834 KB; 1,329 with no C++ of ours), 16 matched: 5 by hand, 4 with `cpp_permute.py run --loops`,
     7 written from drafts that the loop rule brought close. Next, in this order:
     1. Done (second round, 2026-12-23): `legal_c.py` repairs the drafts that did not compile: 210 before, 29 after the sweep, most of them broken `switch`
        structures. 47 functions matched, nearly all of them small, written from those drafts and from the other near ones.
     2. Dropped for now: a converter from the drafts to C++ for fields of any pointer. After this round only 13 drafts with no C++ of ours are
        within 20 instructions of the game (and over 40 B), so it would have little to convert. Look again when a rule brings more of them close.
     3. The permuter on drafts, which has never run on them (`cpp_permute.py` only takes parked functions).
     4. Done (third round, 2026-12-23): `cpp_permute.py run --loops --groups` over the 91 parked functions the first pass had no time for and the
        runtime ones: 34 closer, **none matched** (results in `<work>/cpp_permute/`, not applied). Running it again without a new idea is a waste.
        By hand, reading the differing lines of about 45 functions, 16 matched (docs/MATCHING.md "What the near functions were missing").
     5. Fourth round (2026-12-23), the same reading for about 60 functions: 23 matched. Closer and still parked: `0x00130760` (the game compares with
        `$zero` and pads the loop, ours keeps a zero in a register), `0x0010B048` (4), `0x0023B4C8` (2), `0x00182E98` (4), `0x00135D98` (4), `0x0021A270` (10), `0x001BB4A0` (9), `0x001F6AE8` (12: only a stack 16 bytes smaller), `0x00243650` (6). Tried with no gain: `0x0012F8D8`, `0x0013A9E8`, `0x0013AAC8` (two vectors added and stored
        together), `0x0014CAF8`, `0x0015D4D8`, `0x0017F0E8`, `0x001A0460` (loop entered in the middle), `0x001D09C8`, `0x00168428`, `0x00222800`,
        `0x00254690`. From the third round: `0x00101D08` (4), `0x00128AF8` (6), `0x00142720` (4), `0x0021A350` (4), `0x001D8760` (6), and with no gain
        `0x001B99C8`, `0x00207EB8` and its twin `0x00206660`, `0x00148C68`, `0x001461E0`,
        `0x001BC9D0`, `0x001EE408`.
        Then 4 more: `0x0018AEA8`, `0x001FD050`, `0x00136628`, `0x002027A8`. Closer: `0x0020F148` (1: the game copies a pointer our code computes again),
        `0x0015F6F0` (6: order of the arguments of a call, two stores), `0x002453F0` (6: a pointer set earlier). Tried with no gain: `0x00218820` and its twin
        `0x00218C68` (14 with the base destructor as an inline function; the game copies the address of the anchors), `0x00218430` (21),
        `0x001F1DE8`, `0x001420E0`, `0x001139D8` (19 with a pointer to the list and `case 4` after `case 2`), `0x001A24D0`.
        The near ones that are left differ mostly in registers: leave them for the end.
     6. Done (sixth round, 2026-12-23): six big functions with no C++ of ours, written by hand from their drafts, **all six matched** (10,028 B, six times
        the round before): `0x00199DB8`, `0x0015CBF0`, `0x001399F8`, `0x0015AE18`, `0x0013A118` (2,256 B) and `0x0012B000` (2,504 B). They had a draft score of
        0.86-0.89 and a matched sibling in the same block. Choose the next ones the same way: `m2c_sweep.py report --region game --unwritten
        --min-size 900 --max-size 2600`, then a sibling that already matches (docs/MATCHING.md "Big functions from a draft").
     7. Seventh round (2026-12-23): the argument order of `SoundEffect`'s constructor is corrected (radius before position; no parked function came closer) and eight
        big functions were written by hand: five matched (5,244 B): `0x0015B608`, `0x0015BC68`, `0x0015C1C8`, `0x0015FC78` (1,216 B) and `0x00105438`. Parked:
        `0x0015F8C8` (2 words), `0x00104F10` (4 words, 1,320 B) and `0x00103750` (6 words, 1,056 B); the permuter did not match them.
     8. Eighth round (2026-12-23): seven matched (6,844 B). Four big ones by hand: `0x00131A30` (2,472 B), `0x001091C0` (1,144 B), `0x0015A9F8`
        (792 B) and `0x00129370` (744 B). Then `0x001ADEB0` (744 B, no C++ of ours before) and its two parked siblings `0x001ADC38` and `0x001AE198`, all
        three from the matched `0x001AEB00`. `0x00106F28` (constructor of `AI_Race`) matched in round nineteen.
        Next of the same kind: `0x00135000` (2,512 B). Skip `0x001C5158` (jumps into a loop). No unwritten draft of
        this size scores above 0.82 any more.
     9. Ninth round (2026-12-23): three matched (1,920 B): `0x0018D308` (760 B), `0x0011F138` (720 B) and `0x0018CD68` (parked before; it came out
        with the structure and the helpers of `0x0018D308`, its sibling). Parked, closest first: `0x0011EE30` (matched on 2026-12-25; it had 26 different
        lines), `0x00195170` (9 of 377, new, scheduling only) and `0x0018C9E0` (24 of 164, from 94 of 159). The permuter matched none of the three.
        `--orders` replaces `--groups`: given together, a body with nothing to reorder ends with 0 tries.
     10. Tenth round (2026-12-23), siblings looked for with a tool: `find_twins.py --near` lists the unmatched functions that share most of their
        instructions with a matched one. 64 matched (15,976 B), the best round so far, by copying the sibling's structure and changing what differs. Parked, closest
        first: `0x001C3A00` (4 of 18), `0x001B8FD0` (6 of 63), `0x001831F8` (9 of 41; matched on 2027-01-01), `0x00209F08` (11 of 25; matched on 2027-01-01),
        `0x00150CE0` (13 of 94), `0x00107A20` (118 instructions against 117). Run it again after each round: every match can be the sibling of others.
     11. Eleventh round (2026-12-23), the same search again: 29 matched (9,524 B), among them `0x001F8E98` (616 B), `0x001B3218` (632 B), `0x0024A7C8`,
        `0x001BE588`, `0x001534B0` and `0x001D1BC8`. Parked, closest first: `0x001BF288` (1 of 57), `0x0014CB88` (3 lines of 59), `0x002047D0` (3 of 54),
        `0x001A7018` (3 of 83), `0x001A6458` (3 of 64), `0x00218180` (11 of 73), `0x00104DF0` (12 of 72),
        `0x00148C68` (13 of 93), `0x0021A270` (15 of 56) and `0x00135000` (2,512 B, new: 18 lines of 628, the order of the
        arguments of five calls). The ones not tried went to the twelfth round.
     12. Twelfth round (2026-12-23), siblings again: 28 functions more than after the eleventh round. The big ones: `0x001895C8` (1,084 B), `0x00117728` (1,028 B),
        `0x0013AF38`, `0x0010B338`, `0x0020B8F0`, and 16 small ones that nobody had written. Parked: `0x001F5FE0` and its twin
        `0x001F6148` (6 lines of 89) and `0x001B4A50` (29 lines of 59). `0x00135000` had two more permuter runs without a match (18 lines). Next in
        the list, all parked: `0x0018C9E0`, and two that matched later.
     13. Thirteenth round (2026-12-23), siblings again (`find_twins.py --near`, down to 60 B): 66 functions more (10,596 B), nearly all small and never written
        before; from the parked ones `0x001C67D8`, `0x001C6CA8`, `0x001F9DE8`, `0x001E4AE8`, `0x001D97D0` and `0x001F9AA0`. Parked, closest first: `0x001018A0`
        (4 of 43), `0x00208120` (4 of 22), `0x001BF9D0` (7 of 38), `0x001914A8` (23 instructions against 25), `0x001BD700`
        (14), `0x001EA128` (18 of 50, registers), `0x001CF038` (30 of 56) and `0x001B42D8` (42 of 46). `0x00150CE0` had another try by hand, no
        match. The ones left untried went to the fourteenth round.
     14. Fourteenth round (2026-12-23): 15 matched (4,620 B): `0x0015C590` (768 B), `0x0017D310`, `0x0021EAE8`, `0x001F8328`, `0x00199578`, `0x0021E990`, `0x0016F768`,
        `0x001A6458`, `0x001F8628`, `0x002047D0`, `0x001F6AE8`, `0x001F6A68`, `0x001D9B50`, and `0x001D5570` and `0x001B7868`, which matched since the thirteenth
        round but were still parked. New tool `try_frame.py`: 52 parked functions have a smaller frame than the game; an unused local brings 25 closer.
        Parked: `0x0012DE00` (15 of 184), `0x0023B718` (8 lines of 86) and `0x00164F28` (a copy through the stack).
     15. Fifteenth round (2026-12-23), common causes of the 95 parked functions with 6 differences or fewer: 13 matched (1,164 B). The cause that repeated was the
        assembler: in the runtime region it fills the slot of a jump, and ours did not (`runtime_slots()`, docs/MATCHING.md). That gave `0x002456C8`, `0x002457B8`,
        `0x00245798`, `0x00245AC8`, `0x00246850` and `0x002543A0`; by hand, `0x00130AD0`, `0x00152278`, `0x001BF530`, `0x001F99F0`, `0x0023A7F8`, `0x0023C220` and
        `isnanf`. The other groups have no common cause found: saved parameters in the other order (`0x001420E0`, `0x00239168`, `0x00126540`),
        one instruction a place earlier or later (`0x00137730`, `0x001C0158`, `0x00101D08`) and the column of a matrix (`0x00207B68` and three twins; 15 forms).
        Closer: `0x001049B0` (17 of 47, one rotation of registers), `0x00253648` (2 of 46). `0x0013B398` is at 6 with a virtual method less in its struct, a function
        pointer in a local and a test of a constant 0 that GCC did not remove; that test is what is missing. Not looked at: `0x001BE758` (130 of 213) and
        `0x00128950` (its stack size is right since 2026-12-25; see round 60).
     16. Sixteenth round (2026-12-23), runtime functions nobody had written: 10 matched (4,220 B): `0x00234AB0`, `0x00234C60`, `0x00235BF0`, `0x00238300`
        (numbers to text), `0x0023F200` (file RPC), `0x002409D8` (`sceSifRebootIop`), `0x0024D018`, `0x0024F010`, `0x0024F5D8` and `0x0024F700` (MPEG).
        Parked: `0x0023EFC8` (matched on 2027-01-01) and `0x00252218` (17 lines of 112,
        only registers and one store).
     17. Seventeenth round (2026-12-23), runtime again: 16 matched (6,192 B). Nine file calls, eight on the model of `0x0023F200` (`0x0023DCD0`, `0x0023DEA0`, `0x0023E750`,
        `0x0023E990`, `0x0023EBA0`, `0x0023ED38`, `0x0023F430`, `0x0023F610`) and `0x0023FEA8`; `sceCdMmode`, `strtok_r`, `0x00235848`, `0x00238530`,
        `0x00238DF8`, `0x0023A510` (TTY) and `0x00254040` (starts the streaming thread). Parked: `0x0023E2F0` (matched on 2027-01-01),
        `0x00243880` (two alignment `nop`s too many), `0x00244008` (`sceCdInit`: the order of one group of stores; 96 orders tried). `0x00240BB8` matched in round nineteen.
        `0x00238300` has two declarations with two types for the same big integer (`UnkBig238300`, `UnkBigint238038`): unify them.
     18. Eighteenth round (2026-12-23), runtime: 3 matched (2,648 B): `0x0024F9D0` (MPEG macroblock modes, 1,316 B), `0x0023C3B8` (end of a file call, 960 B) and
        `0x0022CDE0` (372 B). Parked: `0x00247E90` (float remainder; only `$t1`/`$t2` swapped, 75 forms tried) and `0x0022E918` (heap growth; same length, registers
        after the second `sbrk_r`). `diff_func.py` took a call in `if (f(x) == 0) {` for a second definition, so searches stopped without a word: fixed, with a test.
     19. Nineteenth round (2026-12-23): 4 matched (2,500 B): `0x002514D0` (MPEG picture setup, 988 B), and three parked ones from `try_returns.py`, run again after
        the last rounds: `0x00106F28` (1,136 B, constructor of `AI_Race`; its callee returns a pointer), `0x001F3AA8` and `0x00240BB8` (`WaitSema` returns `int`).
        Parked: `0x0024D5B8` (MPEG motion compensation, 1,712 B; same length, 19 lines of 428: registers of the four picture loads and of the reload of `type`).
        The search fault of round eighteen had hit one parked function, `0x001423A0`; searched again, no change.
        Next: `0x00252218` (11 lines, closer since `func_0023A240` returns `int`), `0x00241170` (9), then the unwritten runtime functions of `m2c_sweep.py report`.
     20. Twentieth round (2026-12-23): 23 matches, all in the runtime.
         - The software floating point, both precisions with one source each: add (`0x0022A0C8`, `0x0022B4E8`), multiply (`dpmul`, `0x0022B7E0`), divide (`dpdiv`,
           `0x0022B9D8`), compare (`0x0022A7D8`, `0x0022BB38`) and the conversions (`dptofp`, `fptodp`, `__fixsfsi`, `0x0022BCA0`, `0x0022BDE8`, `0x0022A9F8`, `0x0022AA90`).
         - Small ones: `0x0022FC38` and `0x00231298` (print to standard output and to a string), `0x00231570` (compare text without case), `0x002389A0`, `0x0024BE70`,
           `0x00245998`, `0x00245D20` (send blocks to the video FIFOs) and `0x00245AE8`.
         - Tools: `common/stdarg.h` counted one named argument always; `verify.py` accepts a registered function that starts right after another without alignment.
         - Tried and still parked: `0x00252218` (11 lines) and `0x00241170` (7).
         Next: `0x00229CD8` and `0x00229AF8` (488 and 480 B), `0x00245B48` (472 B), `0x00245818` (384 B), `0x0022AF10` (752 B), `0x002297C8` (816 B).
     21. Twenty-first round (2026-12-23): 4 matches in the runtime.
         - `0x00245818` and `0x00245B48` copy the registers of the two video interfaces to a structure.
         - `0x00229AF8` and `0x00229CD8`, the two entries of the compiler's unwinder, are in `Block_00229AF8.c`, the first file built with the C compiler.
         - Parked: `0x002297C8` (816 B): only its last branch differs. The permuter tried 1,440 forms.
         - Not tried: `0x0022AF10` (752 B) is C++ with `try`/`catch` blocks; its file is already built with exceptions on.
         Next: `0x0022AF10`, `0x00250CB8` (560 B), `0x00245F30` (472 B), `0x00243418` (408 B), `0x002493A0` (352 B), `0x0024AD70` (512 B).
     22. Twenty-second round (2026-12-23): 6 matches in the runtime and a wider rule for its assembler.
         - New: `0x00250CB8` (picture extension of an MPEG header), `0x0024AD70` (kind of a stream from its start code), `0x00243418` (thread of the CD callback),
           `0x002493A0` (a float times a power of two). Parked before: `0x00243650` and `0x00237D08`.
         - `runtime_slots()` also moves an instruction with `%lo(x)`, a short `li`, and fills calls through a pointer and `beq`/`bne`; not after a part GCC ordered.
         - Parked: `0x00245F30` (9 lines of 118), `0x002434D8` (`$v0` and `$v1` swapped).
         - Not tried: `0x0022AF10` (`try`/`catch`).
         Next: the parked functions of the maths library with the bit-copy form of docs/MATCHING.md (`0x002484C0`, `0x00247E90`, `0x00249378`), `0x00237D44` (after `0x00237D08`,
         called 5 times, perhaps assembler), `0x0022AF10`.
     23. Twenty-third round (2026-12-23): 5 matches in the runtime, 4 of them the C++ exceptions.
         - `0x0022AF10` (440 B: exceptions that a function does not allow), `0x0022B0C8` and `0x0022B148` (throw `bad_cast` and `bad_typeid`), `0x0022B1C8`; and the
           cosine kernel `0x002484C0`, parked before. `0x00249378` matched already, its note was old.
         - Parked: `0x00237D44` (copy of memory that may overlap). It is not from the runtime's compiler: ee-gcc2.95.3-107 with `-fno-gcse` gives its instructions, only
           registers differ. Single options tried on top: no gain. If it matches, `verify.py` needs a compiler for that range.
         - Not tried: `0x00247E90` has the bit-copy form already.
         Next: the rest of the C++ support library: `0x0022AE18` (pops an exception), `0x0022D060`, `0x0022D0F8`, `0x0022D650`; then the parked `0x0022AC38`.
     24. Twenty-fourth round (2026-12-24): 6 matches, which finish the class descriptors and the exceptions of the C++ support library.
         - `0x0022D650` (1,224 B: does a `catch` take the thrown type), `0x0022D0F8` and `0x0022D060` (search of a base class), `0x0022AE18` (frees an exception),
           `0x0022AC38` and `0x0022AC50`, which were one parked function by mistake. `0x0022D0F8` was parked too.
         - Left in those two files: `0x0022BFC0` and `0x0022E918`, both parked.
         Next, runtime functions not written: `0x00237520` (368 B), `0x0022C728` (920 B), `0x00230760` (1,392 B), `0x0024B538` (1,416 B), `0x00242D50` (1,344 B).
     25. Twenty-fifth round (2026-12-24): 12 matches (6,428 B), nine of them in the game. `m2c_sweep.py report --unwritten` hid every
         function whose address was only declared or called: it showed 185 of 694 (472 KB: game 346, physics 216, runtime 132). It now looks
         for a body. With a draft at 0.75 or more: game 149 (102 KB), physics 117 (59 KB), runtime 53 (22 KB).
         - Matched: `0x0023FCA0`, `0x0023DB08`, `0x002402B0` (from matched siblings), `0x00198B30`, `0x0019A370`, `0x0019AB00` (draws a scene),
           `0x00181B18`, `0x001BDEB0`, `0x001304E8`, `0x001AD8E8` (finds the keys of a track), `0x001AEC78` (reduces a track), `0x00101AA0`.
         - Parked: `0x0019B138` (two registers), `0x0019AE90` and `0x0011A608` (operand order of an addu), `0x001AF060` (`lh` for `lhu`),
           `0x001834A0` (the 1 an inline function returns stays in `$s3`, as in `0x00182C00`), `0x001AD4B8` (a switch whose cases do nothing).
         - Next, in this order: the rest of the game list at 0.75 or more and 150 to 1,000 B, block by block (`0x00144A00`, `0x00145220`,
           `0x0019B798`, `0x001BF6E8`, `0x00130000`, `0x00114000`); then physics with the same filter (90 functions, 39 KB).
         - Of the parked functions, 252 of 397 differ mainly in registers: only the automatic passes are worth running over them.
         - `near_causes.py --parked` gives `0x001F8E98` at distance 0: it is matched already and appears because the parked build declares it `extern "C"`.
     26. Twenty-sixth round (2026-12-24): 28 matches (14,280 B), all in the game; `.text` passes 50%.
         - Matched: `0x00100C68`, `0x00102338`, `0x00113FA0`, `0x00115908`, `0x00115BB0`, `0x00116050`, `0x001198B8`, `0x0011FAA0`, `0x00122790`
           (makes a player), `0x00129A58` (the cheat codes), `0x00130D98`, `0x00145708`, `0x00152770`, `0x00152DA8`, `0x00153AD8`, `0x00158AC8`,
           `0x001594C8`, `0x0015E7E0`, `0x00165100`, `0x00180968`, `0x001838D0`, `0x00191578`, `0x00197D98`, `0x001A7BD0` (`SOUND_GetStreamInfo`),
           `0x001AFA08`, `0x001B6218`, `0x001B7938`, `0x001BF6E8`.
         - Parked, closest first (each with its note): `0x00114178` (1 with the permuter), `0x00144A00` (2), `0x001AC198` (2 with the permuter),
           `0x001BD558` (5 with the permuter), `0x00119350` (6), `0x001A5818` (7 with the permuter), `0x00153408` and `0x00153360` (8),
           `0x00144768` (9), `0x001BF820` (13), `0x00118478` (18 with the permuter), `0x00116560` (21), `0x00130348` and `0x00131490` (23),
           `0x001ABE90` (24), `0x00196E38` (27), `0x0013ACC0` (43), `0x00130138` and `0x00131778` (44), `0x00197F60` (49), `0x0015B230` and
           `0x001BE268` (over 100) and `0x00145220` (16 of 222 since 2026-12-30, registers of one case).
         - Next: the drafts read or with a good score and not written, see the thirty-second round; then physics with
           the same filter (90 functions, 39 KB).
     27. Twenty-seventh round (2026-12-24): the overnight search (`night_permute.py`, 6 hours, 4 threads, 352 functions, four passes): 22 matches (7,016 B).
         - Found by the search: `0x00106D10`, `0x00130760`, `0x00135D98`, `0x001423A0`, `0x00147AC8`, `0x0015F6F0`, `0x00164F28`, `0x0016C530`, `0x001771D8`,
           `0x0019B138`, `0x0019DAC0`, `0x001A5818`, `0x001B99C8`, `0x001BC6A8`, `0x001BD558`, `0x001C5C68`, `0x001D8760`, `0x0020C0D0`, `0x0020F148`,
           `0x00212508`, `0x00247E90`. `0x00195810` matched already and was still parked. Notes on them further up are older.
         - The search does not compare the addresses of data: `0x001A5818` came out with five arrays exchanged; `verify.py` shows it.
     28. Twenty-eighth round (2026-12-24): the closest forms of the search finished by hand, 7 matches (1,804 B): `0x001E1EC0`, `0x001B29B0`,
           `0x0017F0E8`, `0x00220938`, `0x001E21C0`, `0x00142720` (starts the sound) and `0x00118478`.
         - Still parked, with the closest form written in `src/`: `0x0013FEB8` (matched on 2027-01-01), `0x001018A0` (2: two loads exchanged), `0x001BC9D0` (2: a `movz`
           before a store), `0x001BF9D0` (4: two `lui` exchanged) and `0x00103750` (4: the flags in
           `$v1`, not `$a0`). Tried on each: 30 to 130 forms by hand and a search of its own from the closest form (52,480 tries, nothing better).
           `cpp_permute.py` cannot search `0x00103750` (`scoped()` rejects the body) and times out on `0x001461E0`.
     29. Twenty-ninth round (2026-12-24): two more game functions, 1,968 B: `0x001474A8` (1,336 B, the states of the Lunar minigame) and `0x0015B9F0` (632 B, an
           agent goes back to its place; written from its sibling `0x0015AE18`).
         - Parked with the right number of instructions: `0x0019B798` (2: two stores of the last group are exchanged) and `0x00196850` (32: the two counters
           change places, one load early in each search). `cpp_permute.py --orders` took the first from 11 to 2 in 90 s; give `--max-diffs` to
           search a function further than 10.
     30. **Thirtieth round (2026-12-24, 51.109%):** six game functions: `0x001006C0` (start of the game and endless loop), `0x00111C00` (sets up the front end), `0x001734C0` (casts
         a ray for the scooter), `0x00173710` (turns the scooter along a slope), `0x001C0528` (reads the directories of the disc), `0x001C0840` (was parked). Parked: `0x001C55E0`
         (unpacks a block, 206 instructions of 210: 16 and 0xFFFF stay in the outer loop; about 30 forms and 520 permuter tries).
     31. **Thirty-first round (2026-12-24, 51.349%):** six game functions: `0x001724E0` (`KnockBack`, throws the scooter off and takes health), `0x0015D938` (casts a ray in
        the world), `0x00187160` (places the last trick's text), `0x00163698` (draws a model at each place of a list), `0x00170070` (makes a disc) and `0x00184668`
        (`/tracklist`). Two parked ones came out because they return `int` and not `s64`: `0x00246AB8` and `0x001DDA10`; the same change did nothing for `0x0020C708`,
        `0x0023EFC8`, `0x00252740` and `0x0022F9A0`, and `0x0023AAA8` did not build with it.
        Parked: `0x0013E9A8` (137 of 137, only the order of two loads before the loop) and `0x00129658` (185 of 183, the order in which the constants are loaded).
        `0x0019F978` stays at 29 lines after 48 forms of its loop: the game keeps `(x + 8) << 16` in a register of its own.
     32. **Thirty-second round (2026-12-24, 51.562%):** `0x00143B70` (draws a cube in six shades), `0x00127460` (creates the fonts once nothing is left to load), `0x0011EEF8`
        (whether something is between two points), `0x0010AE68` (puts a point on the ground) and `0x00119210` (moves a model's animation on), which was parked: the prototype of
        `0x001B8408` lacked an argument. Parked: `0x001B8408` (205 of 207; the copy of the pointer to the animation at the start, a `nop` and the order in which three fields of
        the request are loaded) and `0x00141D38` (166 of 167; the game has 1.0 in two registers after the cosine). 80 seconds of permuter gave nothing for these two.
        Next, with a good draft: `0x0010AB00`, `0x0013EBD0`, `0x0012CEA8`, `0x00192478`, `0x001B9D98`, `0x0012FB30`, `0x0016F9A0`.
     33. **Thirty-third round (2026-12-24, 51.975%), the first of physics:** sixteen functions of 220 to 510 B, all named. The constructors of the actuators share two inline
         helpers: `0x002185C0`, `0x0021ADE0` (rot mot), `0x0021BFE8`, `0x0021B570`, `0x0021B9D0` (spring, active spring, suspension), `0x00218B58` (torque), `0x0021AB38` (active
         force). The core of an object: `0x001D7800` (constructor), `0x001D7B90` (destructor), `0x001F6CD8` (leaves its unit), `0x001F7FC8` (finds a separate chain of cores).
         Also `0x001F2610` (deletes an `IVP_Real_Object`), `0x001D5878`, `0x001C8020`, `0x001C6EE8` and `0x001E5DA8`. Parked before and matched now by a prototype that
         `callee_sigs.py` reports: `0x001EF1E8` and `0x0020AC30`. `try_wraps.py --signatures` over every parked function matched none by itself, but the ones it brings much
         closer are worth a look by hand: next `0x001ABE90` (30 to 24), `0x00116560` (21 to 17), `0x00138B30` (111 to 106).
     34. **Thirty-fourth round (2026-12-24, 52.249%), physics:** nine functions, all named: `0x001D1A20` (creates the watcher of a pair of objects), `0x001D13E8` and `0x001D0E70`
         (check a pair again, take it apart), `0x001E29F0` (stores the solution), `0x0020B298` (takes an entry out of the sorted queue), `0x001DF0C8` (limits the stretch of the
         contacts to what friction holds), `0x0020A620` (adds a key to the hash with a tree of smallest values), `0x001E10D8` (turns close pairs into contacts) and `0x001CE6E0`
         (when a ball touches a ledge). Parked: `0x001D1858` (10 lines; 36 more forms and 45 seconds of permuter gave nothing) and `0x0021C640` (8 lines, registers of two pointers;
         matched on 2026-12-25). The three parked ones of the round before stay parked, closer: `0x001ABE90` (26 lines) and `0x00116560` (17) with `int` returns,
         `0x00138B30` (94).
     35. **Thirty-fifth round (2026-12-24, 52.449%), physics:** eight functions written and named, three match: `0x001DA978` (destroys the environment of the physics, 1,184 B),
         `0x001EE070` (applies the impulse of the contact that is worst off) and `0x001F8720` (puts the cores of a controller in one unit). Parked, all close:
         `0x001E2D48` (4 lines; 1,880 tries of the permuter gave nothing), `0x0021C588` (5; the permuter does not take it), `0x001F39D0` (5, a copy of a pointer before the
         delete; 1,120 tries), `0x002205C0` (38, only registers) and `0x001EB550` (54: the game keeps three copies of one call and ours joins two).
     36. **Thirty-sixth round (2026-12-24, 52.643%), physics:** eight functions written and named, all eight match: `0x001DF8A8` (destroys a contact), `0x001D6AC8` (goes
         through the contacts of a core again), `0x001E0F80` (the mass a contact sees), `0x001FA430` (wakes a unit), `0x001F6610` (forgets the listeners of an object),
         `0x001C9EA8` (puts both sides of a pair in the hull queues), `0x00205728` (normalizes the rows of a matrix) and `0x001F97E0` (static list at `0x0027B878`).
     37. **Thirty-seventh round (2026-12-24, 52.828%), physics:** eight functions written and named, all eight match: `0x0020AD18` (adds to the sorted list that
         the hull queues use, 872 B), `0x001D73A8` (activates a core), `0x001DAE18` (sets the clock of the environment back), `0x001ED8F0` (fills the data of a contact),
         `0x001D9DC0` and `0x001D9EC8` (constructors of a core made of two), `0x001D9AD8` (rest times) and `0x001F7A30` (puts a contact in its system).
     38. **Thirty-eighth round (2026-12-24, 52.974%), physics:** seven functions written and named, five match: `0x001D6C90` (works out a core again after a change,
         684 B), `0x001C9CF8` (puts two moving hulls in the queues), `0x001DDCE8` (constructor of a contact), `0x001F9100` (puts a unit to sleep) and `0x0020B198`
         (constructor of the sorted list). Parked: `0x001D7950` (2 lines, one stack slot; matched in the search of 2026-12-25;
         an earlier `struct.error` came up with two searches running at once in the same copy of the repository, and did not alone) and `0x001F5D88` (29 lines of 48; 367 forms and 333 tries of the permuter).
     39. **Thirty-ninth round (2026-12-24, 53.269%), physics:** eight functions written and named, seven match: `0x0020E500` (the time between two when a measure
         reaches a value, 756 B), `0x001D5A78` (adds a pair of objects to the tables), `0x0020F7D0` (puts a cell in the tree), `0x001C8140` (adds a close pair),
         `0x001E8FB0` (solves with a matrix split in two), `0x001E15A0` (same part of a contact) and `0x00224860` (tells the events that are due). `0x001D5D50`,
         parked before, matches too with the helper of `0x001D5A78`. Parked: `0x001E4860` (16 lines, only the place of a block; 30 forms and the permuter).
         - `try_returns.py --max-diffs 8`: one closer of 100 (`0x00170B30`, 6 to 4 with `int Mat4x4TransformPoint1B3928`), not applied.
     40. **Fortieth round (2026-12-24, 53.511%), physics:** eight functions written, six match: `0x001CFF08` (what is closest between two ledges, 732 B), `0x001D01E8`
         (the same for a ball and a ledge), `0x001C7170` (destructor of `IVP_Mindist`), `0x001FB9B0` (slot 1 of `IVP_Time_Event_PSI`), `0x001C8A20` (works out
         the close pairs of balls and faces again) and `0x00228C08` (the line of two planes). Parked: `0x001D0408` (23 lines, `$s1`/`$s2`; about 40 forms) and
         `0x001DB860` (1 instruction in another place; matched in the search of 2026-12-25).
         - Parked functions tried with inline methods: `0x001C9B90` (removes a queued pair) and `0x001D9C18` (constructor of a core) match. No gain in
           `0x001E4B70`, `0x0021C588` and `Slot7` of `IVP_Mindist`.
     41. **Forty-first round (2026-12-24, 53.683%), physics:** eight functions written, all match: `0x001E50F0` (makes a smaller system with the chosen rows), `0x001FC1B0`
         (slot 2 of `IVP_Event_Manager`), `0x001E83E8` (swaps two rows of a factored matrix), `0x001D4410` (defaults of the template of a constraint), `0x002175A0`
         (what is closest between a point and an edge), `0x001EA5C0` (the active rows of the solver), `0x0020AAE8` (removes a key of the hash) and `0x001E44C0`
         (walks the points of the contacts of a group).
         - Parked functions tried with inline methods, no gain: `0x001DFE48` (34 lines at best), `0x001EFB70`, `0x001F39D0`, `0x001E2D48`.
     42. **Forty-second round (2026-12-24, 53.783%), physics:** eight functions written, four match: `0x001F7D88` (moves one chain of cores of a unit to a new
         unit), `0x0020B6F0` (quaternion of a matrix), `0x0021C4C8` (constructor of `IVP_Constraint_Local` without a template) and `0x0020A1C8` (first block of
         an arena).
         - Parked: `0x001D1718` and `0x00210BD8` (the same code: 5 lines, the choice of the index), `0x001CEA38` (13 lines, two registers swapped) and
           `0x001D0678` (3 instructions short: the opposite edge is worked out once). About 60, 40 and 45 forms tried; the notes say which kinds.
         - The axis order that solved `0x0021C4C8` does not help its parked sibling `0x0021C588`.
     43. **Forty-third round (2026-12-24, 54.030%), physics:** eight functions written, seven match: `0x001E7670` (solves the active rows until none changes),
         `0x00222868` (least squares by rotations), `0x002243F0` (runs every event that is due), `0x0020FA48` (puts a new cell above the top of the grid's tree),
         `0x001D8CA0` (energy of a core), `0x0020A450` (frees the blocks of an arena) and `0x00209FD8` (turns the four bytes of a word around).
         - Parked: `0x001EE940` (9 of 155 lines, the order of four addresses before the first loop; matched on 2026-12-25).
     44. **Forty-fourth round (2026-12-24, 54.288%), physics:** eight functions written, six match: `0x001E7310` (starts the active rows of the solver and drops
         those with a negative force), `0x001E9568` (prints of which rows a row is a combination), `0x001E7D48` (factors a matrix with pivots), `0x001CF4C0`
         (brings a pair up to date once per step), `0x001E4F98` (back substitution) and `0x00212988` (side of a point along an edge).
         - Parked: `0x0020A4C8` (21 of 86 lines, `i * 2` worked out again for the last branch).
     45. **Forty-fifth round (2026-12-24, 54.772%), physics:** eight functions written, six match, and a parked one with them: `0x0021C948` (fills a constraint
         from its template), `0x001E3F68` (system of equations of the contacts of a group), `0x0021FA08` (stores values of a track and guesses the next ones),
         `0x002102D0` (puts an item in the grid), `0x001F4EB0` (moves an object to a place given from another), `0x001CF698` (`0x001CF4C0` with a limit) and
         `0x00210E50` (parked before; it is an inline of `0x002102D0`).
         - Parked: `0x0020D328` (3 of 117 lines, where two copies go; the order of the move was wrong until 2026-12-29; about 1,300 forms) and `0x001E9110` (13 of 278, the count that the outer loop of the
           inverse uses; about 200 forms).
     46. **Forty-sixth round (2026-12-24, 54.995%), physics:** eight functions written, five match: `0x00214ED8` (closest features of two edges), `0x001DAF78`
         (gives a list of objects one core), `0x0020B4D0` (matrix to quaternion), `0x001DFA70` (makes the system of contact equations) and `0x00226E88`
         (adds up the ledges of an object).
         - Parked: `0x001EFCF0` (5 of 330 lines: one register and the address of a sum in a loop), `0x001E0278` (45 of 388, a count read again) and
           `0x0020EBB8` (3 of 298: `$f0` for `$f1` in the first value read again). About 100 to 130 forms each.
     47. **Forty-seventh round (2026-12-24, 55.238%), physics:** eight functions written, seven match: `0x001E0890` (how two cores move against each other),
         `0x001F2BE0` (objects near another one), `0x00212A70` (where a point falls in a triangle), `0x0021C7D0` (sorts the axes of rotation of a
         constraint), `0x001E8278` (divides a row by its pivot), `0x001F8D40` (sorts the controllers of a unit) and `0x001EB3B8` (moves the zero of the
         list of a hull). With the parameters of `0x001FEC08` known, two parked slots of `IVP_SurfaceManager_Polygon` match too: `0x001FEF08` and `0x001FF060`.
         - Parked then: `0x001FEC08` (matched on 2027-01-01).
         - Next in physics: `0x00209170`, `0x00209280`, `0x00209390`, `0x001EED38`, `0x00217D90`, `0x001E6960`, `0x001DB588`, `0x00205378`.
     48. **Forty-eighth round (2026-12-24, 55.964%), physics, 30 minutes:** 42 functions written, 40 match. The larger ones: `0x001D6028` (starts the object that
         looks after the pairs of a listener), `0x00205378` (angles of a matrix), `0x001E6960` (one step of the solver of the contacts), `0x001DB588` (reads
         the clock), `0x00217D90` (distance that an actuator keeps), `0x001CA068` with `0x001CAFD0` (looks again at a pair and puts it in its list),
         `0x00206C88` (reads a matrix from a text file), `0x001C7010` and `0x001CABD8` (start an `IVP_Mindist`), `0x001E0D08` (takes energy from
         the movement of two cores), `0x001E7050`, `0x001EBC88`, and 27 of less than 280 bytes.
         - Parked: `0x001EBDA8` (26 lines of 306: two registers and the address of a local vector) and `0x001D8E40` (9 of 35: the order of the loads of a sum).
     49. **Forty-ninth round (2026-12-24, 56.158%), physics:** eight functions written, seven match: `0x0020F538` (finds the cell of the grid for a ball),
         `0x001C7468` (gives a pair its two objects), `0x001E00A8` (another group of touching cores), `0x001F6828` (wakes a core), `0x0020D500` (takes a
         key out of a hash table), `0x00228A98` (plane of a triangle with two edges) and `0x001FA3F0` (takes a unit out of its list).
     50. **Fiftieth round (2026-12-24, 56.345%), physics:** five functions written, four match: `0x001DB200` (one set of each kind and a buoyancy
         attacher over none; nothing calls it), `0x001D0BB0` (slot 8 of `IVP_Mindist_Recursive`: splits one of its two ledges), `0x0020C4F8` (finds a
         text in another, with or without case and `?`) and `0x001EDB18` (solves the impact at a contact).
         - Parked: `0x001E6020` (185 of 516 lines, first draft: the counters' registers and the count of active rows kept between loops).
         - `0x001E0278` still at 45 lines: `try_returns.py` over every parked function gave no match.
         - Next in physics: small ones of 16 B: `0x001E3E40`, `0x001DD9A0`,
           `0x002223C8`.
     51. **Six-hour search (`night_permute.py`, 2026-12-24/25):** 345 parked functions of up to 45 lines; three match after cleaning what it wrote:
         `0x001DB860` (one step of the physics), `0x001D7950` (constructor of a fixed core) and `0x001CAAB8` (fills the distances of the contacts, 44 lines
         before). The first pass and the second gave them all; the third (`--groups --loops`) gave no other. About 44 functions are closer in
         `<work>/cpp_permute/`: start there by hand.
     52. **Fifty-first round (2026-12-25), the close ones of that search:** seven tried by hand from the stored bodies, three match: `0x001461E0` (makes a
         `LunAct` and its collision listener), `0x001EE940` (finishes the cores of a group) and `0x0021C640` (sorts the axes of a joint).
         - Closer, still parked: `0x0016C0D8` (52 lines to 3: where the address of a letter is worked out), `0x00116560` (17 to 6: order of three stores),
           `0x0013AAC8` (14 to 11: three loads before three sums) and `0x00150AE0` (42 to 21: two constants kept in registers, which GCC does only if the
           loop has up to three instructions fewer).
     53. **Fifty-second round (2026-12-25), six more by hand from the game's instructions:** two match. `Slot7` of `IVP_Mindist` (`0x001CAF08`) puts its two
         synapses in the lists of their owners with one inline. `0x0015F158` was right already: the assembler was not (`sqrt_no_nops()` in `verify.py`).
         - Parked: `0x00148C68` (13 lines, registers; the loop is written now), `0x00174448` (28 to 24), `0x0020A4C8` (21) and `0x0019F738` (21).
         - `0x0019F738` and `0x00150AE0` have the same cause: the game takes more constants out of the loop, so its loop has fewer instructions before that pass.
         - Name sweep the same day: 94 functions named from their bodies (1,684 to 1,599 matched ones left with an address name).
         - Second name sweep, 2026-12-28: 158 more named from their bodies (1,602 to 1,445): empty ones `Nop`, one-call wrappers `Action`, small getters and setters.
     54. **Look back at the long searches (2026-12-25):** the first one gave 19 new matches, the second 3 in 5.4 hours: the same rewrites on the same functions.
         Matches come from every distance up to 45 lines; over that, 1 or 2. Changes made before the third search:
         - `cut_source()` counts braces and declares a function that calls itself: 15 functions left out until now are searched, and 7 more that `scoped()` refused.
         - Bodies that come closer by dropping a call or a store score worse: `0x00148C68`, `0x00150AE0` and `0x0015F158` had such a stored body.
         - Six rewrites taken from functions solved by hand: an empty loop, a pointer set inside the loop, an index for a pointer, `<<` for `*`, `?:` for `if`,
           the value of a local repeated in one use.
         - On 13 functions that both versions searched for 12 seconds the new one is not clearly better (3 better, 2 worse, 8 equal): expect the gain from the
           functions that were left out and from `--patience`.
     55. **Fifty-third round (2026-12-25, 57.052%), the four big physics functions:** three match, 6,568 B: `StepCore223670` (moves a core one step: its speeds
         under their limits, its place and its turn), `ClosestPointEdgePair216A38` (closest feature of a point of a mesh and an edge of another) and `CopySortedJoint1D47F0` (copies a joint
         with its axes in order of kind).
         - Parked: `PushApart1EC270` (pushes the two cores of a contact until they part): 659 instructions of 658, the rest is saved registers and the `0.0f`
           that the game keeps in `$f22`. The game seems to work out the addresses of the vectors again after the first block; what ends that block is not found.
     56. **Third long search and its close ones (2026-12-25, 57.186%):** six hours, five passes: four matches (680 B) and 74 closer. Matched by it and cleaned:
         `TakeFirst1BD280` (still with two loops that never run), `BigintFromDigits238038`, `FaceCameraAlongMatrix11EE30` and `HashHas20ABC8`.
         - By hand from its stored bodies, four of ten match: `PointAhead161978`, `CreateGlobeScene136910`, `ReadItems2370E0` and `TurnSideDirections160138`.
         - Still parked, aligned lines left in `<work>/cpp_permute/`: `0x001B2AD8` (2: one `add.s` a place early), `0x0024BFC0` (4), `0x0023B718` (5: `arg4 & 1` before
           the stores), `0x001BF820` (8) and `0x001C55E0` (8): in both the game starts from the constant and moves the other value over it.
         - About 15 of the 74 have more differing instructions than before: compare before using one.
     57. **Is another long search worth it? (2026-12-25)** Not with the same functions. New matches of the three: 19, 3 (5.4 h) and 4 (6 h, 680 B). In the
         third, all four came within 1,160 tries of a function; the two `--groups --loops` passes took about half of the time and 2.6 of the
         4.4 million tries and matched none. What it does give is stored bodies to finish by hand (four matched that way after it). Next one: after
         some rounds of newly parked functions, two passes (`--resume` with another seed, then from `src/`), about two hours, no `--groups --loops`.
     58. **Fifty-fourth round (2026-12-25, 57.474%), medium game functions:** fourteen written, thirteen match (4,040 B), all named: `0x0012ED40`
         (`UpdateSpinningItems`), `0x0016F630` (`PlayStateClip`), `0x00185918` (`EndHeldTrick`), `0x001862F8` (`InitComboText`), `0x00192350`
         (`DrawVisibleLines`), `0x001B6728` (`CopyItems`), `0x00106918` (`InitPedestrian`), `0x00191FD0` (`MakePerspective`), `0x00184E28`
         (`FindResourcesByKind`), `0x001B9D98` (`CreateModelBatch`), `0x00102488` (`UpdateAgents`), `0x001B2FC0` (`QuatToAxisAngle`) and `0x00141FD8`
         (`MoveTrailPoint`). Parked: `0x0014F4B0` (3 aligned lines, a `lui` that goes to a delay slot). Next: the rest of the list,
         `m2c_sweep.py report --region game --unwritten --min-size 257 --max-size 1024`, 118 left.
     59. **Fifty-fifth round (2026-12-25, 57.642%), medium game functions:** seven written, four match (2,352 B), all named: `0x00149478`
         (`DrawMarkerAndNumbers`), `0x0013EBD0` (`DrawScooters`), `0x0012CEA8` (`StepSequence`) and `0x0016F9A0` (`CastCachedRay`). Parked, with a note of
         what was tried: `0x00192478` (`InitParticleNode`, one `andi` too many), `0x001C0B88` (`UpdateDiscRead`, 15 aligned lines, the order of a
         few loads) and `0x00129E40` (`ParseAnimTable`, 36, constants moved out of the loop). The twin of `DrawScooters`, `0x0013E9A8`, does not
         match with the same loop: its 2 lines stay. Next: `0x0010AB00`, `0x0012FB30`, `0x001B2DF0`, `0x001B5B10`, `0x001137A0`, `0x001393F8`.
     60. **Fifty-sixth round (2026-12-25, 58.593%), half an hour by hand on medium game functions:** 40 written, 28 match (13,332 B), all named: `0x0010AB00`
         (`ChooseOtherBranch`), `0x0012FB30` (`UpdateStepSpeed`), `0x001B2DF0` (`MatToQuat`), `0x001393F8` (`DrawGoal`), `0x00102648` (`UpdateAgentsInTurn`),
         `0x00101E58` (`DestroyAgentLists`), `0x00143898` (`ParseEffects`), `0x00180280` (`DrawPairModels`), `0x001B21D0` (`SphereTouchesBox`), `0x0011F6A0`
         (`SetPartsField38`), `0x001990E8` (`DrawLineText`), `0x00129140` (`UpdateUniverseTask`), `0x0010B5C8` (`ParseActionPoint`), `0x00184858`
         (`MatFromUpAndHeading`), `0x0010D868` (`PlaceOnTrack`), `0x0015DB90` (`ActInFront`), `0x001B72E0` (`CopyModelArrays`), `0x001B5980`
         (`TestBoxInView`), `0x00142908` (`CountDownSlots`), `0x00142A00` (`TakeSlot`), `0x0010B1A8` (`GroupActionPoints`), `0x001613C0`
         (`ParseBossMovement`), `0x0012E848` (`KindFromHash`), `0x00141AD8` (`UpdatePlacedSounds`), `0x00118C78` (`MoveOnTrack`), `0x001287D8`
         (`ParsePaths`), `0x00194FA0` (`InitFountain`) and `0x00114F10` (`DrawDialog`, finished by a 25 s search).
         Parked, with a note of what was tried: `0x00115D70` (4 lines), `0x001686B0` (6), `0x001B5B10` (8), `0x001B1750` (11), `0x00166A28`
         (15), `0x00118F30` (17), `0x001137A0` (18), `0x001B2640` (23), `0x001918A0` (33), `0x0014D788` (about 40) and, already parked, `0x00128950` (43).
         The permuter has better stored bodies of `0x001B1750` (5), `0x001B5B10` (6) and `0x00118F30` (15).
         Next: `0x00151DC8`, `0x00172748`, `0x001B9F60`, `0x001AC8E0`, `0x001B35A0`, `0x00187AB8`.
   - `try_returns.py` (2026-12-22) tried the other return type of every callee of the parked functions and matched 8 that had resisted hundreds of
     rewrites (`0x00218ED8`, `0x001F37D8`...). Run it again after writing or parking functions: it takes 20 s. It also brings closer
     `0x00170B30` (6 to 4). `0x00136A68` matched this way later (`func_00142320` returns the object it makes).
   - **Lists read through inline methods** (`try_lists.py`, 2026-12-22; docs/MATCHING.md "Lists read through inline methods"): with it and the forms next to it, 34 parked
     functions of the physics matched. A second round by hand matched 8 more (`0x001E4770`,
     `0x001EDD00`, `0x001F1E40`, `0x001F21A8`, `0x001F8138`, `0x001FF2D0`, `0x0020F308`, `0x00210F28`). Still parked, each with a note of what was
     tried: `0x001DFE48` (only `$s0..$s3`), `0x001E4B70`, `0x001EFB70`;
     and `0x001F9260`, looked at but not reworked. `try_lists.py` cannot build `IVP_Friction_System::Slot4`
     nor `func_002106D8` (their symbol names differ from the declaration): do those by hand.
   - All 259 files compile with `-D NON_MATCHING`; `check_all.py` checks it since 2026-12-22 (`check_nonmatching_build.py -q`). `rank_nonmatching.py` also lists parked functions missing in
     `config/symbols.txt`.
   - Integer register-only diffs can be tested with `permute_func.py` (see decomp-permuter notes below).
   - Pass of 2026-12-20 over the 40 blocks with 4 or fewer differing words (`rank_nonmatching.py --max-diffs 4`): the first
     21 in rank order were worked; 13 matched, `ScratchpadArenaAlloc1BF688` was a duplicate of a matched function, and
     `0x001F1DE8` and `AlignPos1BF370` stay parked with new notes. Left of that list on 2026-12-23:
     `0x00252740`, `0x001E20B8`,
     `0x001C3A00`, `0x0020DCB0`, `0x00199858`, `0x001C4EE0`, `0x001A7018`.
     Check the callee's signature first (docs/MATCHING.md, 2026-12-20 section).
   - **Signatures from the game's code** (`callee_sigs.py`, `try_wraps.py --signatures`; docs/MATCHING.md "Signatures read
     from the game's code"). First pass over all parked functions, 2026-12-20: 9 matched (`func_00187A28`, `SetScaledACAndWake21C148`,
     `SetScaledD0AndWake21C3E0`, `func_0014F298`, `func_00209130`, `func_001E2760`, `ParseSound143AB8`; `WakeAnchorUnit21A910` got its real
     signature). Signatures corrected but still parked: `LoadSpadFile1BAF30` (80/82) and `func_001BE758` (154/213) take the path
     they open, `func_0015F078` (28/56, was 46) and `func_00237D08` (10/14) have an unused first argument, `func_001E1B98`
     (matched later) and `DrawQuad19B0A8` (6/36) pass their second argument on, `func_00239168` (4/13) calls a function that
     returns a value. Not yet looked at: the `self` hints on `IVP_Constraint_Local::ChangeTranslationAxes_Slot10` and
     the 17 `own` hints (parked functions declared `void` that leave a value in `$v0`)
     and the `returns` hints that `--signatures` did not settle. Second pass, 2026-12-22: `--signatures` over all of them matched none. `func_00211990` is a false positive (a byte-filled local).
   - **Sweep with game signatures** (2026-12-20, `m2c_sweep.py` declares skipped parameters and gives m2c the callees'
     prototypes): 8 more functions written from raw-match drafts, and later `0x00170508`, `DrawNumber138458`, `DrawFillBox137838` and
     `DrawMcBackground113BD0`. Next: the `diff` drafts at 0.95 and above (`0x0014BA60` 0.994, `0x001D2058` 0.993, `0x0018CC70` 0.992, ...). Local arrays with initializers (`f32 c[3] = {0.4f, 0.6f, 1.0f}`)
     are fine: rebuild.py resolves their `.rodata` copy to the game's address.

4. **Low-coverage and 0% game blocks (TU by TU in address order).**
   - **Lowest blocks:** `0x00174000` (3,880 B left) and `0x00178000` (4,984 B), between `IP_AnimCtrl` and `Scooter`, and `0x0019C000` (6,320 B); see line 5 of "New lines of work".
   - **Under 17%:** `0x00158000` (14%), `0x0010C000` (`AI_Vehicle`), `0x00130000`, `0x0013C000` (15%), `0x00100000` (`AI_AttackType`, 16%).
   - **Done: GameCtx (`0x00153C10..0x001566F8`)**, 115 of 115 functions, and **Tricks (`0x00123CD0..0x00125FF0`)**, 58 of 59:
     `ParseTrickList1240F8` (93/97) is in `NON_MATCHING`.
   - **Functions with the game's own macros.** `FloatToInt()` (`common/ftoi.h`): the small ones are done, 23 are left (34,160 B; nearest
     drafts `0x0013EED8` 0.940, `0x001145F8` 0.927). `GetCpuCount()` (`common/cpu_count.h`): 9 left
     (13,392 B), among them vtable slot 2 of `AI_Race`, `AI_Vehicle`, `AI_Boss` and `AI_Pedestrian`.
   - **The `andi` of `arr[n++] = x`: closed (2026-12-16).** Cause and solution in `docs/MATCHING.md`, "The retail compiler". The 13 functions that
     had it match, and so do `0x00127270`, `0x00127350`, `0x00127058`, `0x00161758` and `0x00161F38`.
   - **Parsers with strings moved out of the loop:** try `UnkString80` and `NextKeyword` (`game/Parser.h`) on the ones left, such as `0x0013AF38` (tried 2026-12-16: `UnkString80` for the buffers and `NextKeyword`, alone and together, gave 119-137 of 191 differences, no better than the plain body; the game keeps `arg1` in `$s2`, ours in `$s1`).
   - **`FindPickupDef` (`0x00126518`) finds any definition by name** (objects, "psys", "tracklist", "tricklist_default"), not only pickups: rename it
     and give it one prototype (each file declares its own).
   - **Parked functions that came close (2026-12-16):** `0x001461E0` (7).
     The last two need `try_wraps.py --each 2 --keep --only NAME` to get the body.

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
   - **Controllers (slot 5):** `MotionCtrl` `0x00117728` (1028 B), `IP_RotCtrl` `0x00118080` (matched, with inline VU0 code), `IP_AnimCtrl` `0x0016F128` (1288 B).
   - **Text (`0x00198000..0x0019C000`, `TextObj.cpp`):** `DrawTextEx19B2C0` (1176 B, `NON_MATCHING`),
     `MeasureText19B138` (MMI), and of the debug vector font `0x001990E8` and `0x001993D0`.
   - **Sound (`Block_001A8000.cpp`):** 17 `NON_MATCHING` (`0x001A6780` among them), and unwritten `0x001A7BD0` (496 B).

8. **Physics (`IVP_*`, `0x001C62D0..0x00228F2F`).**
   - Group ~400+ matched free/hex-named functions (`0x204000..0x20B000` math/vec, `0x210000..0x212500`
     bit-fields, `UnkObj<addr>` structs) into their `IVP_*` classes (`config/vtables.txt`).
   - Solve repeated families (the `IVP_U_Set_Active<T>` destructors are done; `0x001F5378` is left of the hash lookups):
     multi-base classes (`Mindist_Recursive`, `OO_Watcher`, `Delegator_Root_Mindist`,
     `IVP_U_Active_Terminal_*`, `*_Active`), `3D_Solver` classes, and `IVP_U_Active_Float_Delayed`/
     `Int_Delayed` destructors (`0x00203418`).
   - 78 unmatched functions in RTTI vtables (31 KB), 438 `diff` drafts (127,008 B) and the VU0 functions (see New lines of work).

9. **RTTI copies (`gen_rtti_chains.py`): done (2026-12-22).** All 212 `__tf` functions of the binary match.

10. **Runtime (`0x00228F30..0x00256267`, `ee-gcc2.9-991111-01`).**
    - Attack `plain` and `ldsd` `diff` drafts >= 0.75 with
      `diff_func.py --bodies`, then bulk-fix pointer/`&sp0` `cc-error`s.
    - **Functions that were out of reach while the blocks were built with exceptions on** (`sd $ra` in a `jal` delay
      slot or a final `j`: `runtime_classify.py --exceptions`, `off` runs): 45 of the 47 match. Left:
      `0x00241170` (640 B, SIF command setup, in `NON_MATCHING` with 7 of 160 lines: store scheduling at +0x84 and
      `$v0`/`$v1` in the last packet; next step `permute_func.py`) and `0x00237200` (796 B, `free_r`, not written yet; raw
      draft 0.712).
    - The runtime was assembled with the SDK's GNU `as` and built without `-ffast-math` (since 2026-12-16 in
      `tools/verify.py`). The functions parked before that still differ with the right tools; the closest are
      `0x0024BFC0` (5 of 9) and `0x0024C728` (7 of 19).
    - The C++ support library (`Block_0022ABF0.cpp`, `Block_0022CF58.cpp`) is the only part with exceptions on. Only
      `0x0022BFC0` and `0x0022E918` are left there (parked).
    - Runtime origin boundaries (approx.): libgcc/C++ EH/RTTI `0x00228F30..0x0022E3A8`; libc core
      `0x0022E408..0x00238000`; libc/syscalls `0x00238000..0x0023A500`; Sony SDK (TTY, DECI2, CD,
      threads) `0x0023A510..0x00244F30`; libm `0x00244F30..0x0024B000`; libmpeg `0x0024B000..0x00256267`.

## Naming (most matched code still has address names)

Names must come from evidence (RTTI, strings, keyword tables, callers):

1. **Library / engine helpers:**
   - Already named: `libc.h` (`malloc`, `memcpy`, `memset`, `printf`, `vfprintf`, `rand`, `strcmp`),
     `GL.h` (`glEnable`/`Disable`, `glBindTexture`, `glDrawArrays`, `gl*Pointer`, `glBegin`/`End`,
     `glVertex3f`, `glMatrixMode`, `glDepthMask`, `glTexParameteri`, `glPolygonOffset`, `glTexGen*`,
     `glDeleteTextures`, `glCopyTexSubImage2D`, `glClear`, etc.), `MemAlloc1BD958`/`MemFree1BD978`,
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
   - Sweep of 2026-12-22: 9 vtable slots (`name_slots.py`), the sound commands above and about 95 functions named after what their
     code does: resource lookups by type (`FindResourceOfType5_1262B0`), streams and voices, tasks (`EndTask1BCAC0`), matrix and vector
     helpers (`MatSetIdentity2090B0`, `QuatToMatrix20B428`), the hash and array containers, and the physics searches and contacts
     (`ClosestPointToEdge216568`, `SolveContact1DE230`). When a kind is only known by its number, the name says the number.
   - Second sweep of 2026-12-22 (201 functions): the ten player collision callbacks after their key strings in the table at `0x00281070`
     (`OnPlayerHitGap123938`), `IVP_Actuator_Force_Slot5_00218ED8` from its vtable, the constructors that store an RTTI class's vtable
     (`InitMaterialManager1FE318`), and helpers named after their code: level flags, scooter boosts, combos, arrays (`PushBack*`,
     `RemoveElem*`, `ContainsElem*`), linked lists, matrices and deleting destructors (`Destroy*`).
   - Sweep of 2026-12-23 (648 functions): the small matched bodies of `0x00100000..0x00228F30` read in one pass
     (`list_unnamed.py`, then `rename_by_addr.py` and `rename_syms.py`). Named after what the code does: sounds, video memory blocks,
     asset tables, tasks, tracks, key sequences, vectors, planes, matrices, hash tables and bit fields, plus the scooter states and drawing
     functions their comments already described, 7 parsers after their keywords, 6 vtable slots and 2 sound commands. A name with
     a field or size (`GetTrickField28`, `AllocWithCount1B0E58`) says only that: the meaning is still unknown. Not read: the runtime
     region `0x00228F30..0x00256267` and bodies over 45 lines without a comment. Left alone because the code does not say enough:
     constructors that only set fields, and calls into unnamed code.
   - Sweep of 2026-12-24 (the 269 functions matched since the last one that had an address name, runtime included): 125 named after what the code does:
     boss attacks, physics set-up, unlocks, tracks, matrices, hash tables, software floats, C++ exceptions, number formatting, VIF registers and the MPEG parser
     (after its own messages). Left alone: the `Slot`-calling loops and constraint maths of the physics, the file RPC calls (only a command number is known)
     and constructors that only set fields.
   - Sweep of 2026-12-28 (59 functions): the ones whose comment in `src/` already said what they do (`name_evidence.py comments`: the scooter states, the
     mesh drawing, shapes, waves, flocks) and the ones matched since the 25th. Four addresses that had two names have one (`Asin1B18B8`, `ArcTangent1B1750`,
     `ArrayRemoveAtSwapLast1BB348`, `ParseCharSounds119FB0`). Left alone: constructors that only set fields, empty buffers and the file RPC calls.
   - Sweep of 2026-12-29 (the 83 functions matched since the last one that had an address name): 62 named after what the code does: DMA channels
     (`StartDmaChain246168`), the IPU (`SyncIpu255F60`), poses and tracks, stdio buffers, boxes and planes. Left alone: `func_00100AE0`, `func_00101810`,
     `func_00104DF0`, `func_001325D0`, `func_00145B80`, `func_00153960`, `func_001F9700`, `func_00203BD8`, `func_00220EF8`, `func_00227000`, `func_0024F218`,
     `func_00251950` and other bodies that do not say enough.
   - Sweep of 2026-12-30 (the 34 functions matched since the last one that had an address name): 31 named after what the code does or what their
     comment said: cameras, the marble game, throws, level nodes, particle emitters, the wildcard comparison (`MatchWildcard20C708`) and the scooter step
     (`UpdateScooter17D6D0`). Left alone: `func_0011F7A8`, `func_001B4C88` and `func_001EDF78`, which do not say enough.
   - Sweep of 2027-01-01 (the 13 functions matched since the last one that had an address name): 9 named after what the code does (`SteerToWaypoint107BF8`, `PlaySoundById141028`,
     `ToggleAnimCam13FEB8`, `SeekFile64_23EFC8`...) and `sceWrite` (`0x0023D320`: RPC command 3, and `WriteWholeFile1C03C0` calls it on a file opened with 0x602). That showed a wrong name:
     `ReadFileFlushed1C00F8` calls `sceWrite`, and its callers save tables to new files; it is `WriteFileFlushed1C00F8` now. Left alone: `func_0023D930`, `func_0023E458` and
     `func_0023E5B0`, file RPC calls of which only the command number (0x1A, 0xB, 0xC) is known.
   - Next: remaining helpers in `0x0019F000..0x001A5000`, `GLState` fields (`mField5E0`, `mField11FA4`), CD/DECI2 wrappers,
     block `0x00244000`, the 8 address-named functions left among the level-loader parsers (`0x00127848..0x0012BBB0`), the
     most-called helpers without a name (`name_evidence.py callers`; `KeepObjectAwake1F48A0` has 61), 1,260 matched functions with an address name (`list_unnamed.py --count`). `QueueAnimById11A3E0`
     (123 callers, parked: 19 of 35 instructions differ after some 650 variants) and `AddToDrawList150FD0` (64, matched) have a name now. `name_evidence.py strings` also lists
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
  collectibles each, `mRaceOpen52C`, `mBonusOpen4B4`), character/scooter/pad choices.

## Tooling & `NON_MATCHING` notes

- **decomp-permuter (`tools/analysis/permute_func.py prepare/run`):** does not compare `.rodata`, so use it on
  C89-clean functions (`Push1D9900`, `InitFlockDef163840`, `func_001DA360`, `AllocTable20D7F0` and `ListAppendList1BD2B0` matched after
  it; `DrawQuad19B0A8` did not). Put function
  signatures on one line and declarations at block start; rotate after ~5,000 iterations without improvement.
- **Selected `NON_MATCHING` notes (see source files for the rest):**
  - `Pickup::Pickup` `0x0011B060` (123/144), `Scooter::ConsumeAdrenaline` `0x0017ED28` (5/12),
    `FEMonsterScreen::VirtSlot3` `0x001153B8` (117/131), `FEOptionsScreen::VirtSlot3` `0x0016CED0` (166/186),
    `FEMenu::Draw` `0x0016B4A8` (7/175), `FEScreen::FEScreen` `0x0016E458` (7/85),
    `FENameSelectScreen::FENameSelectScreen` `0x0016C530` (25/82).
  - IVP VU0 / scheduling: `0x001F48E0`,
    `AlignPos1BF370` (2/12), `Matrix3TransposeCopy206868` (6/32),
    `func_00224D50` (matched 2026-12-23).

## Unverified names

- None known. The IVP method and class names written from memory (listener, filter and controller interfaces,
  `IVP_Controller_Phantom`, `IVP_Mindist_Base::get_objects`) were replaced on 2026-12-20; see Open decisions.

### Far functions in progress (2026-12-29)

Matched in the second round: `0x0010F100`, `0x00172EE8`, `0x001223A0`, `0x00102858`, `0x00146CA8`, `0x0018DB78`, `0x0014C720` and `0x001EDF78`; in the third, `0x0016D388`, `0x002193B8` and `0x0015D618`; in the fourth, `0x00160778` and `0x00163ED0`; in the fifth, `0x00147BB0`, `0x00146540` and, with `IntToFloat`, `0x001479E0`. In the sixth, the marble game (`0x0014A6A8`, `0x00149800`, `0x00149278`, `0x0014A4D8`), `0x001444C8` and `0x00163A50`. In the seventh, `0x0011FE08`, `0x001713F0` and `0x0013B518`.
Parked with a clean body and a note, in aligned lines: `0x0010C278` (4), `0x00121B88` (4), `0x00252CA8` (16), `0x0014D2E0` (26), `0x00166CC8` (59), `0x00165828` (122), `0x0010EA50` (131). A permuter run of one
minute found nothing better for `0x00252CA8`, `0x0014D2E0` and `0x00166CC8`; it has better stored bodies, not applied, of `0x00165828` (28 words differ) and
`0x0010EA50` (80).

What to take next is in "Start here" at the top of this file.

Done (2026-12-30): `IntToFloat` tried in every parked function that converts (`try_conversions.py`). It left these closer, with the macro in their bodies: `0x001630C8`
(91 to 74), `0x00162B58` (180 to 161), `0x0018EC88`, `0x0016CED0`.
`0x00188930` (list of tricks) was then written again: 2 lines away (2026-12-30), the place of one store; its note says what was tried.
A parked function with a matched twin goes fastest: `0x0014A6A8` took five tries from the source of `0x00147BB0`, so look for a twin
(`scan_candidates.py --twins`, `sibling.py`) first.

Before trusting a `Fi...f` symbol of a drawing function, compare the order in which its callers load floats and integers.

Of the list of parked functions with a `switch` or many plain offsets, `0x001824F8`, `0x00137230`, `0x00188390`, `0x0018C028`, `0x00134678`, `0x0012AB58`, `0x001C15B0` and
`0x0017D6D0` match; `0x00166588` (5 lines, one register) and `0x001CF890` (21 lines, the same stack slots in another order) are parked; `0x0010F550`, `0x001F1220` and `0x00186680` are left.
`0x001137A0` stays at 16 lines: the list in a structure with its own `Add(int *count, u32)` gives the game's `addu`, but `sp+0x80` still takes a saved register.
