# Standards

Rules adapted from `castaway-ps2-decomp` and the `BFM-decomp` day-one decomp guide:

## Byte gate & matching
- Only byte-identical matching code goes in `src/`; unfinished drafts sit under `#ifdef NON_MATCHING` or on a branch.
- Every matched function must also link cleanly in `rebuild/rebuild.py` (0 unlinked/kept functions) so the rebuilt ELF reproduces `pkg/target.sha1`.
- Compiler is SN Systems `ee-gcc 2.95.3-107` (`-O2 -G0 -fno-exceptions -ffast-math`, RTTI enabled; four blocks use 2.95.2-273a as a substitute, see `docs/MATCHING.md`): no `nullptr`, `auto`, or range-for.

## Readability at draft time
- **Canonical types & no raw address casts:** One definition per structure across `include/` and `src/game/*.h`, with field widths/signedness proven by the instructions. Never bank raw address casts (`*(int *)0x0026...`); declare every global or function as a typed symbol and list its address in `config/symbols.txt`.
- **Evidence-based names:** Class and vtable names come from RTTI and `.rodata` strings; unknown functions and fields use address/offset names (`func_<addr>`, `field_0x<off>`, `mField<off>`).
- **No names from third-party source (strict rule, 2026-12-20):** nothing is named from memory or knowledge of a library's source code (the IVP physics engine above all, whose source only circulates in leaks), not even when the name is certain: not classes, methods, fields, parameters or comments. A library type is named only with its RTTI name, or that name plus our own suffix (`IVP_Real_Object_Stub`); a type without RTTI is named after the RTTI class that uses it (`IVP_Listener_Collision_Arg`) or by address (`PhysTime1DD7C8`); a virtual method is `SlotN` (its vtable slot); behaviour seen in the code gives descriptive names (`SetNegated`, `DistSq`). `tools/analysis/name_provenance.py` must report `class 0, method 0`; review its `ident` lines when adding names. Names of a public, documented API are allowed (the Sony SDK functions such as `sceSifInitRpc`, kernel calls by their documented number, the C library, the compiler's runtime and ABI symbols): the rule is about source code, not about documentation that anyone can read.
- **Other files of the retail disc are evidence too (decided 2026-12-22):** the symbol table of `MODULES/MULTISTR.IRX` (the sound module the game loads) and the level scripts `DATA/SCRIPTS/*.DDF`. An IOP name goes to the game function that sends its command; when the game's own strings give another spelling, the game's wins. The GameCube builds are not a source of names (their executable has IVP method names); their plain-text scripts may be read in place of the packed ones of the PS2 disc. None of these files goes in the repository.
- **Cheat codes are a pointer, not evidence (decided 2026-12-22):** the label of a public code (`.pnach`) says where to look. A name needs the game to say it too (a string, a table, what the code does): the labels are written by players and some are wrong (`0x4B4` is "Red Package" and "Unlock Level" in them; the game calls it the bonus level).
- **Translation-unit layout:** Keep separate original TUs in separate `.cpp` files when their key functions or `.rodata` islands are distinct, so GCC emits inline members and `__tf` helpers in the same TU as the retail build.

## What never goes in the repo (ROM firewall)
- Never commit: ISO/ELF/SLUS files, extracted assets, proprietary compilers, Ghidra databases (`.gpr`/`.rep`), `splat` disassembly output (`asm/`, `assets/`), pasted `splat` disassembly listings, or `build/` artifacts.
- `.gitignore`, `tools/check_repo.py` (with its built-in negative-control self-test) and `.githooks/pre-commit` enforce this on every check and commit.
- Commit/push only with the owner's go-ahead.
