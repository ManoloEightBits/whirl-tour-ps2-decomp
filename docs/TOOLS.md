# Tools and workflow

There are two groups of tools, both in this repository:

- **Verification tools** (`tools/`, `rebuild/`). They use the Python standard library only and run with
  plain `python3`. They decide whether the work is correct. Nothing third-party runs in the same
  process as the proprietary compiler, and the compiler never gets network access: before it runs,
  `verify.enter_sandbox()` re-executes the tool inside a network namespace with only `lo`
  (`bwrap --unshare-net`, or `unshare -rn` where `bwrap` is missing). If neither works, the tool
  stops. On Ubuntu with `apparmor_restrict_unprivileged_userns=1`, `unshare -rn` is refused but
  `bwrap` works through the distribution's own AppArmor profile, so no system change is needed.
- **Analysis tools** (`tools/analysis/`). They help find and match functions, and need `rabbitizer`,
  `m2c` and `splat64` (pinned in `tools/analysis/requirements.txt`). They read the game from your
  local files at run time and never store any of it in the repository.

All of them keep their output short. They print summaries by default, and the full detail only with a
flag. Use them instead of reading raw disassembly or large dumps.

## Setup

System packages: `wine` (runs the compiler), `bubblewrap` (network sandbox) and
`binutils-mips-linux-gnu` (used by `rebuild.py`).

```bash
python3 -m venv ../whirl-tour-work/venv
../whirl-tour-work/venv/bin/pip install -r tools/analysis/requirements.txt
source ../whirl-tour-work/venv/bin/activate     # then: python3 tools/analysis/<tool>.py ...
```

Call the venv's Python through the activated venv or an absolute path. With a path like `../...`,
Python prints a `sys.prefix` warning. Every tool finds the game files through `WHIRL_COMPILERS`,
`WHIRL_SLUS` and `WHIRL_SPLIT`, which default to `../whirl-tour-work/{compilers,SLUS_204.89,split}`
(the same defaults as `check_all.py`, set in `tools/analysis/whirl_paths.py`).

**Two compilers.** The game's own code is built with `ee-gcc2.95.3-114`; the runtime region
(`0x00228F30..0x00256267`: libc, support code, the MPEG decoder) was built with `ee-gcc2.95.3-136`, which saves
`$ra` with `sd` where -114 uses `sq`. `verify.compiler_for(source)` picks it from the file name
(`Block_<first address>.cpp`; `Block_00228F30.cpp` holds the runtime part of block `0x228000`) and
`verify.compiler_for_addr(addr)` from an address; `rebuild.py`, `m2c_sweep.py` and `draft_to_cpp.py` follow it.
So do `diff_func.py` (through `verify.build`), `permute_func.py` (from the address given to `prepare`, written
into `compile.sh`; `--compiler`), `scratch_cc.py` (from `--vs ADDR`, else a `Block_<addr>.cpp` file name, else -114;
`--compiler`), `synth_struct_batch.py` (from the function's address) and `verify_vtables.py` (from the address of the
class's first virtual function in the game; `--compiler`). `--compiler` takes `game` (-114), `runtime` (-136) or a
directory name (`verify.compiler_name`); `verify.pick_compiler(override, addr, source)` is the one rule they share.
Neither compiler has `-foptimize-sibling-calls`:
runtime wrappers that end in `j callee` (tail calls) cannot be written in C++ yet.

**Speed of candidate batches.** One build is cpp.exe, cc1plus.exe and ps2eeas.exe under Wine, about 50 to 100 ms
of which cc1plus is roughly half and cpp and the assembler the rest (measured with `diff_func.py --timings`; it is
several times slower when other Wine jobs share the machine). `diff_func.py --bodies|--variants -j N` (default half
the cores) builds N candidates at once: each worker has a private tree under `build/work/` (symlinks to `include/`
and `src/`, with the candidate's own directory real, so every tool sees the same relative path as in a normal
build), the source file is not rewritten between candidates, and the lines still come out in candidate order;
equal candidate texts are built once. `store_perms.py`, `body_variants.py --diff` and `try_wraps.py` take `-j`
too (`try_wraps.py` works on N files at a time). Wine itself serialises on its server, so the gain flattens
at about 4 times: 48 permutations of 4 stores went from 2.5 s to 0.7 s.

## Loop for one function

1. **Pick a target:** look at `docs/MAP.md` (what each block of the binary holds and how much is matched),
   run `m2c_sweep.py report` (after one `m2c_sweep.py run`: functions whose raw m2c draft already
   matches or nearly does), `scan_candidates.py --level 1|2|3`, `map_tus.py --class X` or
   `inspect_tu.py --class X` / `--range A B` (that one includes m2c drafts).
   For a run of trivial methods of one class, `gen_accessors.py --range A B --class X` drafts the C++.
2. **Write the C++** in `src/game/`, and add the address to `config/symbols.txt` (paste it anywhere: `verify.py` and `check_all.py` sort the file by address first, drop stray comments, and tools add lines with `verify.add_symbols()`). For a class with a
   vtable, also add a line to `config/vtables.txt`, and add the class to `HAND_WRITTEN` in
   `tools/gen_rtti_stubs.py`.
3. **Diff:** run `diff_func.py src/game/X.cpp <mangled>`. To try several rewrites in one run, use
   `--bodies -` with only the new function bodies on stdin, separated by `---` lines (the tool finds
   the definition by name; `--apply` keeps the best one). `--variants file.json` replaces any other
   snippet of the file. Write a first draft from the m2c output and let the diff show what is
   left, instead of reading the whole disassembly (`--dis` prints every instruction). For tables in
   data (vtables, jump tables, keyword tables), use `dump_data.py`, not a hex dump.
4. **If it is stuck on details** (registers, scheduling, a stray `nop`):
   - `scratch_cc.py snippet.cpp --vs <addr>` tries a loose idea without touching `src/`.
   - `scratch_cc.py ... --regs` explains register choices (see [MATCHING.md](MATCHING.md)).
   - `find_pattern.py '<insns>'` checks whether the game has the same idiom elsewhere.
   - If it still does not match, keep it under `#ifdef NON_MATCHING`.
5. **Check everything:** `python3 tools/check_all.py` (4 lines; `--no-rebuild` while iterating).
6. **Update the numbers:** `python3 tools/progress.py --write` rewrites the README progress table. Also
   update the README subsystem table and `TODO.md` by hand, then commit.

## Verification tools (`python3`)

| Tool | What it does |
| :--- | :--- |
| `tools/check_all.py [--no-rebuild]` | Runs `verify -q`, `verify_vtables -q`, `rebuild -q` (requiring 0 kept/unlinked functions) and `check_repo`; one summary line each. |
| `tools/verify.py [-q\|-v] [file.cpp ...]` | (Constructors and destructors named in `config/probes*.txt` are skipped in `src/rtti` stubs only; a real class in `src/game` defining one is compared with the game.) Builds `src/` with the game's compiler and compares every function with `SLUS_204.89` (verifying `R_MIPS_26`, `R_MIPS_HI16` and `R_MIPS_LO16` relocations whose target is in `config/symbols.txt`, and reporting the remaining local `.rodata` relocations deferred to `rebuild.py`). `-v` lists each match with address and size. A full run (no files, no `-D`) also writes the list of matches to `build/matched.txt`, which the analysis tools read. Its `assemble()` (also used by `verify_vtables`, `rebuild` and `scratch_cc`) adds the retail assembler's `mtc1` pair nops first (see [MATCHING.md](MATCHING.md)). |
| `tools/verify_vtables.py [-q\|-v] [--compiler C]` | Compares each vtable declared in `config/vtables.txt` slot by slot. Destructor and pure-virtual slots are not counted. |
| `tools/progress.py [--write] [--no-rebuild]` | Computes the README progress table (bytes per binary-map region included, deriving RTTI class and vtable slot denominators from the binary) and writes it between the `progress:begin/end` markers. It refuses to write while a check fails. |
| `rebuild/rebuild.py [-q]` | Relinks all compiled C++ functions into the split assembly and checks the SHA-1 of the result. Local `.rodata` (strings, float constants, jump tables) is kept only where it equals the game's bytes at the address the game's code uses; a jump table ends where the next relocated word belongs to another function's section. |
| `tools/check_repo.py [--staged\|--self-test]` | Rejects game data, target SHA-1 matches, pasted splat disassembly, binaries and build output (also the pre-commit hook). Runs a built-in negative-control self-test on every invocation. |
| `tools/extract_rtti.py`, `tools/gen_rtti_stubs.py` | Extract RTTI and vtables from the binary, and generate the `src/rtti/` probe stubs. |
| `tools/gen_rtti_chains.py [--dry] [--keep-failed]` | Second pass after `gen_rtti_stubs.py` for the RTTI classes that one skips: several bases (`__rtti_class`) or ancestors whose type info the game compiles inline into the class's `__tf` (bigger frame). It reads each class's bases and base offsets by interpreting the straight-line code of every `__tf` (`__rtti_user`, `__rtti_si`, `__rtti_class` and its table), writes `src/rtti/<Class>.cpp` with every ancestor defined first (virtual destructor out of line) and padding so each later base sits at the game's offset, compiles it with `verify.py` and removes the files whose `__tf` functions do not all match. It adds the missing `__tf`/`__ti` symbols to `symbols.txt` and the compiler's helpers to `config/probes_chains.txt`. Ancestors the game calls are declared only, those it inlines are defined. Rerun it after matching more bases (`--regen` rewrites its earlier stubs too); `--dry` lists what it would try. |

`check_all.py` and `progress.py` default the `WHIRL_*` variables themselves. Set them yourself to run
the other tools directly.

## Analysis tools (`tools/analysis/`, venv `python3`)

| Tool | What it does |
| :--- | :--- |
| `inspect_tu.py --class C \| --range A B \| --func A [--m2c] [--dis]` | Functions of a class or range: size, match status, calls, strings, floats, `$a0` field accesses, C++ drafts for trivial functions, m2c output. An address inside a function is reported as such and replaced by that function's start. |
| `scan_candidates.py [--level {1,2,3} \| --twins] [--limit N] [--class S]` | Unmatched candidates: leaf getters/setters (`--level 1`), one-call wrappers (`--level 2`), vtable methods sorted by size (`--level 3`), or structural twin families grouped by normalized instruction skeleton (`--twins`). |
| `coverage.py [--region game\|physics\|runtime\|all] [--top N] [--block KB] [--map FILE]` | What is left, per region of the binary map: matched/total functions and bytes, unmatched functions in an RTTI vtable, unmatched bytes by function size, the largest unmatched functions, and the address blocks with the most unmatched bytes (labelled with nearby RTTI classes). `--map docs/MAP.md` writes the per-block map instead: share matched, RTTI classes, our files (read from the defined functions of the objects in `build/game` and `build/rtti`, so build first) and the keywords each block's code uses. |
| `runtime_classify.py [--range A B] [--list CLASS] [--max-size N] [--sweep]` | Classifies the functions of the runtime region (default `0x00228F30..0x00256267`) by opcodes: `mmi` (MMI or `lq`/`sq`: hand-written EE code), `vu0` (COP2), `ldlr` (`ldl`/`ldr`/`sdl`/`sdr`), `ldsd` (64-bit `ld`/`sd` only, the runtime's normal register saves) and `plain`. Prints functions and bytes per class; `--list CLASS` lists them (address, size, symbol). `--sweep` joins the m2c sweep results (`m2c_sweep.py run --region runtime`): a class by status table, the main compile-error causes, and status and score in `--list`. Decides whether building the runtime from its GPL/BSD sources is worth it (`TODO.md`). |
| `store_perms.py FILE.cpp NAME [--max-n 6] [--skip K] [-D X] [--apply] [--wraps] [-j N]` | Takes the longest run of one-line statements in a function body (the stores of a setter or initializer) and tries every order through `diff_func.py --bodies -` (up to 6! = 720 candidates, about 4 s each), keeping the best that beats the current body with `--apply`. `--wraps` also tries `do { } while (0)` around the run. Solved `func_001B02F8`, `func_001C0F40`, `func_0024C108`, `func_0024C9B0` and `func_0024BEC0`: functions that differ from the game only in the order of their stores. `--skip K` keeps the first K statements of the run fixed and permutes the rest (the list pushes `func_0022CAC0`/`func_0022CB18`: a fixed load/store prologue, then four zero stores); `-D NON_MATCHING` is passed to `diff_func.py` for a parked function. |
| `gen_accessors.py --range A B --class C [--data-start OFF] [--all]` | Drafts a class's trivial methods in a range (getters, address getters, setters, float add/subtract, empty methods, constants): declarations with the field layout the accesses imply, definitions, and `symbols.txt` lines. Marks vtable slots and lists what it does not recognise. `--all` includes matched functions, to check it against hand-written code. |
| `map_tus.py [--filter S] [--class C]` | Groups the RTTI vtables (193) into probable translation units and infers `_vptr` offsets and fields. |
| `diff_func.py file.cpp <mangled> [--all] [-D X] [--bodies f\|- \| --variants v.json] [--apply] [-j N] [--timings]` | Side-by-side R5900 diff of one repository function, or a batch of candidates with one line each (diff count and first differing offset). `--bodies`: only function bodies, separated by `---` lines; a `@@` line puts the text above it before the function (inline helpers). `--variants`: `{"target": "...", "candidates": [...]}` for any snippet. `--apply` writes the best candidate into the file. A candidate body may be written with or without its own outer braces (`{ ... }`): since 2026-12-01 the pair is dropped, before that `--apply` wrapped it a second time and left `{` `{` ... `}` `}` in the source (14 block files had it; removed). |
| `scratch_cc.py snippet.cpp\|- [--func S] [--vs ADDR] [--asm] [--regs] [-D X] [--cflag F] [--compiler C]` | Compiles a loose snippet in `build/scratch/` with the exact flags of `verify.py` (it can include repository headers). Shows its disassembly with relocations, or a side-by-side diff against any game address (`--vs`), GCC's `.s` (`--asm`), and the register-allocation table (`--regs`). `--cflag` adds a compiler flag for experiments (this is how `-ffast-math` was confirmed). |
| `dump_data.py ADDR [-n N] [--vtable] [--string]` | Words at a data address with what each points to: a symbol (and whether it matches), a string, the function and offset of a jump-table target, or a float. `--vtable` lists a vtable's slots. |
| `m2c_sweep.py run\|report\|show [--region R] [--range A B] [--max-size N] [--status S]` | Batch run, left alone (the whole binary in minutes, 16 jobs): for each unmatched function it compiles m2c's `--valid-syntax` C draft with the game's `cc1` at `verify.py`'s flags and compares it with the game. Results (`results.tsv`) and drafts go to `../whirl-tour-work/sweep` (`WHIRL_SWEEP`); the run resumes where it stopped (`--redo` to redo). Status: `match` (the raw draft gives the game's bytes), `regs` (same mnemonics, only registers or immediates differ), `diff` (score = mnemonic similarity 0..1), `asm` (VU0/MMI instructions m2c cannot express), `m2c-error`, `cc-error`. `report` drops functions matched since and ranks the rest; `show ADDR` prints one result and its draft. The drafts are C, a starting point for the C++ and its names, not code to commit. m2c's input names the globals (`lui`/`%lo` pairs become `%hi(sym)`/`%lo(sym)`, with the name from `symbols.txt` or `D_<addr>`) and carries the jump tables of switches (`jtbl_<addr>`), and m2c runs through `m2c_ee.py`. When a draft does not compile, a few mechanical fixes are tried and listed in the note: a callee called with varying argument counts loses its prototype (`printf`), an untyped `*(a + b)` is read as `*(s32 *)`, undeclared stack slots (`sp14`) are declared. |
| `m2c_ee.py <m2c arguments>` | m2c with fixes for ee-gcc code (also applied by `inspect_tu.py --m2c` and `m2c_sweep.py`): the address of the stack slot at offset 0 (`daddu $a1, $sp, $zero`) is `&sp0`, not a bare `sp` passed as an outgoing argument. |
| `keyword_fields.py [--range A B \| --func A] [--class C] [--all] [--tables]` | Names for fields from the game's script parsers: for each call to `UnkParser::ReadFloat1C3270` (read a float) or `ReadString1C2C78` (read a string) it prints the key string (`"speed"`, `"accmax"`, ...) and where the value goes as an incoming argument plus offset (`arg1+0x1C`), following registers in address order and a stack buffer to the store that copies it. `--tables` adds the `{id, "name"}` keyword tables passed to `NextKeyword1C1D28`, which name the cases of the switch on `mToken14`. A hint: match the object to a struct by offsets and types, keep the offset in the name when a key repeats. |
| `find_pattern.py '<re1>; <re2>; ...' [--range A B] [--context N] [--count]` | Searches `.text` for a sequence of instructions (one regex per instruction, `*` matches any). Each hit is labelled with the nearest known symbol. About 0.5 s for the whole binary. Put the pattern in single quotes so the shell keeps `\$`. |
| `draft_to_cpp.py plan\|emit\|fixcompile\|syms\|prune\|status` | Turns sweep drafts that read no struct fields into C++ in `src/game/blocks/Block_<16 KB>.cpp`, in batches (phases 3 and 4 of the sweep in `TODO.md`). `plan [--range A B \| --region R] [--status match,regs] [--list] [--write F]` says which drafts convert, why the others do not (struct fields, tables of data, callee or own symbol with another parameter count or types, vtable slots, the sound library, addresses 4 mod 8...) and the m2c traps each shows: byte offsets on typed pointers (`s32 *p; p + 4` is 4 bytes), parameters the draft leaves out (`f(s32 arg1)`), ints it dereferences. `--slots` (plan and emit) also converts RTTI vtable slots, which `name_slots.py --apply` then names by class; `emit --from F` writes the functions with their callees' and globals' declarations (strings and floats as literals, other globals `data_<addr>`); `fixcompile` drops the ones that do not compile; `syms` adds their symbols (`--drop-stale` removes lines this working tree added to `symbols.txt` that no object uses any more); `prune` runs `verify.py` and drops those that differ; `status` lists the batch and what was skipped. The batch state is `<sweep>/draft_to_cpp.json`. Order: plan, emit, fixcompile, syms, prune, syms --drop-stale, `check_all.py`; then fix by hand what was dropped (with `edit_funcs.py`). |
| `edit_funcs.py FILE <<'SPEC' ... SPEC` | Replaces (`=== func NAME`), deletes (`=== drop NAME`; also a definition written on one line, `void f(T *p) { delete p; }`), adds (`=== after NAME`, `=== append`) whole functions, and replaces or adds declaration lines (`=== decl NAME`, `=== top` after the includes), from a spec on stdin; NAME may be `Class::Method`. For batches of hand fixes in one or several functions of a file. |
| `add_funcs.py [--drop-failed] [--dry] <<'SPEC' ... SPEC` | Adds new functions and checks them in one step, instead of appending text, compiling, copying the mangled names and editing `symbols.txt` by hand. Each `=== file Block_XXXXXXXX.cpp` section is appended to that file (created with the usual includes when missing). The tool compiles with the game's compiler and, on an error, restores the files and prints only the error lines; otherwise it adds to `symbols.txt` every symbol the new code defines or only declares (callees, `data_<addr>`), takes each address from the hex number its name ends with (`PopBack1B64D0`, `func_0020AAE8`, `data_0027C0C0`: a name without it is reported, so name functions `<Name><ADDR>`), and prints one line per function: `ok`, `FAIL` with the number of differing words, or `--` for declared-only. `--drop-failed` removes the failures so the tree passes `check_all.py`; `--dry` only lists the symbols. Next step for a `FAIL`: `diff_func.py FILE <mangled> --bodies - --apply`. |
| `try_wraps.py [--only NAME] [--keep] [--list] [-j N]` | For every function left under `#ifdef NON_MATCHING` (one function per block, one symbol by that name), tries `do { } while (0)` around the whole body, the first statement, the last one, and all but the last, with `-DNON_MATCHING` through `diff_func.py`. A function that reaches 0 differences loses its `#ifdef`; the others get their old body back, unless `--keep` is given and the wrapper lowered the count. First sweep (2026-11-30, 43 functions): none matched; `glRotatef` went from 57 to 9 differences and `func_001BB4A0` from 22 to 14, the rest did not change. |
| `wrap_nonmatching.py [NAME ...] [--note TEXT]` | Puts functions that still differ from the game under `#ifdef NON_MATCHING` with a one-line note: without names, every `FAIL` that `check_all.py --no-rebuild` prints; with names (`atof__Fi` or `atof`), those. It looks for the definition in the file of the function's own 16 KB block (`Block_00228F30.cpp` for the runtime part of the first block), skips forward declarations, and closes the block at the matching `}`. |
| `unwrap_nonmatching.py FILE.cpp ADDR [ADDR...]` | Inverse of `wrap_nonmatching.py`: removes the `#ifdef NON_MATCHING` / note / `#endif` around the function whose note names `0x<ADDR>` once it matches (checked with `diff_func.py -D NON_MATCHING`). |
| `name_slots.py [--apply]` | Renames matched functions that only have an address name (`func_<ADDR>`, `Method<ADDR>`) when they are slots of an RTTI class's vtable, to `<Class>_Slot<k>_<ADDR>` (the most general class that holds the slot, from the hierarchy `gen_rtti_chains.py` reads; a template instance such as `t9IVP_U_Set1Z8IVP_Core` is written `IVP_U_Set_IVP_Core`). Rewrites `src/`, `config/symbols.txt`, `docs/` and the notes, including the name part of mangled symbols; run `check_all.py` after it. Lists the renames without `--apply`. |
| `set_symbols.py [--keep-old] < SPEC` | Gives functions that became methods their real mangled symbol: lines `ADDR NEWSYMBOL [OLD ...]` replace the address-named symbol at that address in `config/symbols.txt` (`--keep-old` keeps the old name as an alias for a callee still declared with it). |
| `sync_syms.py [--dry] [--spec]` | Registers the symbols of functions that changed their mangled name when a free function became a method (`func_<ADDR>(Obj *p)` -> `Class::Name<ADDR>()`). Compiles `src/`, reads the objects of `build/game` and `build/rtti`, and for each defined function whose name ends in a hex address and that `config/symbols.txt` lacks, replaces the old mangled line at that address when no object uses the old name any more (otherwise adds the new one, so a callee still declared with the old name keeps its alias); also adds the symbols the code only declares. `--spec` reads `ADDR SYMBOL` lines from stdin for names without an address (overrides of a virtual such as `Slot2__14IVP_OV_Element`, `_vt$<len>Class` vtables, `KeysEqual__...`). Used by the class pass over `0x001C62D0..0x00228F2F` (`IVP_U_Active.h`, `IVP_VHash.h`, `IVP_Collision.h`, `IVP_Constraint.h`, `IVP_Actuator.h`, `IVP_Controller_Motion.h`). Run `check_all.py --no-rebuild` afterwards. |
| `rename_syms.py [--dry] [--fold] [--allow GLOB ...]` | Renames functions, methods and classes from `OLD NEW` lines on stdin, in `src/`, `include/`, `config/` and `docs/` (not `TODO.md`, `README.md`, `docs/MAP.md`, `docs/MATCHING.md`): whole identifiers only, and inside mangled symbols (`func_001255C8__Fv`); for a class it rewrites the length prefix of mangled names (`<len>OLD`, also in files where OLD alone does not appear). With `--fold` a NEW that already exists is accepted: several address-named classes that are one object get one name (structs of different files stay separate partial views; two structs of one file must be merged by hand first). With `--allow` (repeatable, `*` stays inside one path component) a rename whose old name also appears in a file outside the globs is skipped and listed, so a sweep of one address range never edits another range's files. Reports `ok`, `SKIP`, `EXISTS` or `MISSING` per line. Run `check_all.py --no-rebuild` after it. Used by the naming sweep of `0x00100000..0x0014FFFF`. |
| `rename_spec.py [--dry] [--allow A B ...] < SPEC` | Applies a batch of evidence-based renames from stdin: `func OLD NEW` (a function or global: every token in `src/`, `config/` and `docs/`, the name part of its mangled symbol included), `method CLASS OLD NEW`, `field CLASS OLD NEW` after a `files` line (refuses when another struct of those files has a member of that name), `member CLASS OLD NEW FILE` (only the struct and its `CLASS::` method bodies) and `classname OLD NEW`. It refuses a NEW that already exists, never edits `TODO.md`, `README.md`, `docs/MAP.md` or `docs/MATCHING.md` (it lists their mentions), and prints one line per file edited; a rename of something used outside the range you are allowed to touch shows up in `git status`. Run `check_all.py --no-rebuild` after it. |
| `permute_func.py prepare NAME ADDR [--source F.c] [--compiler C]` / `run NAME [options]` | Sets up and runs [decomp-permuter](https://github.com/simonlindholm/decomp-permuter) (not in this repository: clone it to `../whirl-tour-work/decomp-permuter`, create `../whirl-tour-work/permuter-venv` with `pynacl toml Levenshtein pycparser`) on one function with the game's compiler. `prepare` writes the work directory `../whirl-tour-work/permuter/NAME/`: `base.c` (your C version: a plain function taking the object as first parameter, no includes), `target.o` (the game's bytes at ADDR), `compile.sh` (calls `permute_func.py compile`, which builds like `verify.py`) and `settings.toml` (`mips-linux-gnu-objdump -m mips:5900`). `run` starts `permuter.py` (`-j N --stop-on-zero`). Both objects are linked at the function's address with the symbols of `config/symbols.txt` (declare callees and variables in `base.c` with their symbols' signatures), so calls and globals compare as the game's bytes; `.rodata` (strings, floats) is not compared. A zero-score candidate is a hint to rewrite as readable C++, not code to commit: check it for tricks such as an uninitialised variable. Results: `UnkTable12E600::Find12E600` matched in 11 iterations (a temporary for the constant 0); `AlignPos1BF370` and `func_00126540` found nothing clean in 2,000 to 12,000 variants. |
| `insert_methods.py SPEC.json\|-` | Inserts methods into a class in address order: the declaration before the first declared method with a higher `// 0x<ADDR>`, the definition before that method's definition in the .cpp. SPEC: `{"header", "cpp", "class", "methods": [{"addr", "decl", "def", "note"}]}`. |
| `body_variants.py FILE FUNC [--sub 'RE=>REP'] [--alt 'TEXT=>A1\|\|A2'] [--per-match] [--text-macros VAR] [--max N] [-o OUT] [--diff MANGLED [--apply] [-j N]]` | Writes every combination of a set of rewrites of a function's body, separated by `---`, for `diff_func.py --bodies OUT`; `OUT.names` lists the choices of each variant in order. `--sub` applies a regex or not (each match separately with `--per-match`), `--alt` swaps a text for alternatives, `--text-macros VAR` tries each `TEXT_SET_*` macro of `FEScreen.h` on the statements of a text pointer. |
| `gemini_handoff.py select [--status regs\|diff] [--region R] [--range A B] [--max-size N] [--min-score X] [--no-rules]` / `pack --func A [--file F.cpp --sym M] [--body FILE] [--note T] [--context A B] [--context-file H] [--define X]` / `test ANSWER.md --file F.cpp --sym M [--define X] [--apply]` | `identify [--region runtime] [--count 60] [--min-size N] [--max-size N]` writes one prompt with many m2c drafts (address order, skipping `handoff/tried.txt`) that asks the chat to name the library routine of each and its origin, never to quote library source (the repo holds only our own code; names are hints for writing it by hand). For working without an agent, with a web chat. `select` picks the next target from the m2c sweep (skipping `handoff/tried.txt`) and writes its prompt; `pack` does the same for a chosen function. The prompt (chat instructions from the `gemini-web-match` skill, m2c draft, current diff, `STANDARDS.md` + `MATCHING.md`) goes to `../whirl-tour-work/handoff/` to paste into the chat. `--context A B` adds lines of `--file` (the struct), `--context-file H` a whole header, `--define X` is `diff_func.py -D X` (NON_MATCHING for a parked function). `test` takes the saved answer, extracts its first fenced block and runs `diff_func.py --bodies -` on it. Skills: `gemini-web-select`, `gemini-web-match`, `gemini-web-apply` in `.agents/skills/`. |
| `struct_fields.py [--struct NAME] [--globals] [--suggest-renames]` | Parses C++ `struct`/`class` layouts and `extern` global types from `src/game/` (`355+` structs). Used by `inspect_tu.py --m2c` to rewrite `global->unkXX` into known C++ field names, and standalone to inspect computed layouts or list generic `mFieldXX` fields. |
| `synth_struct_batch.py scan [--region game\|physics\|all] [--range A B] [--status match] [--min-size N] [--max-size N] [--show N]` | Scans `m2c_sweep` drafts that `draft_to_cpp.py` skips for `M2C_FIELD` accesses on `arg0`, synthesizes minimal `UnkObj<ADDR>` structs with exact padding/types, and prints ready-to-paste C++ candidates. |
| `variant_sweep.py run [--range A B] [--region R] [--min-score S] [--max-size N] [--limit K] [--only ADDR...]` / `report` | Unattended sweep of the source forms that closed hand-matched functions, over every unmatched `diff` m2c draft that `draft_to_cpp.Converter` (no struct fields) or `synth_struct_batch.infer_arg0_struct` (fields of `arg0` only) can read: the draft as it is, and each rewrite alone and in pairs: `arg` (pass `arg0` to a callee the draft calls with fewer arguments: m2c drops an argument still in `$a0`), `sign`/`unsign` (a mask on an unsigned field builds `lui`/`ori`, the game's `addiu -4` needs a signed one), `wrap` (`do { } while (0)`), `while` (a `for` with no init or step as `while`) and `stores` (a run of simple stores reversed). Each candidate is compiled and compared with `synth_struct_batch.probe_compile` (about 16 s per draft, Wine serialises, so no `-j`). A match is written to `../whirl-tour-work/variant_sweep/<ADDR>.spec` as an `add_funcs.py` spec; nothing in the repository changes. Apply with `add_funcs.py < <ADDR>.spec` (it registers the symbols), then `check_all.py`. It reads only drafts the two converters accept (about 100 of the 620 `diff` drafts), so its reach grows with them. |
| `sound_cmds.py list\|spec` | The sound library's command functions (`0x001A5998..0x001AC000`, about 85) are `StartCommand(id); table[count++] = arg ...; EndCommand()` with `StartCommand` inline (`src/game/SoundCmd.h`: `StartCmdInl`, `SOUND_PUSH`). Reads their m2c drafts, accepts the ones that hold only that shape and prints `add_funcs.py` specs (`s16` parameters as `int`, `u16` or an `& 0xFFFF` push as `unsigned short`, `u32` as `unsigned int`); `list` names why each of the others is skipped (a range check and a return value, a global write, a half-word push of a temporary). 20 of the 85 matched with it (19 more by the `StartCmdInl` macro in `Block_001A8000.cpp`); the other 44 have return values and range checks and are written by hand. Run `check_all.py --no-rebuild` between runs so the matched list is current. |
| `tools/analysis/method_syms.py [--dry] [--alias] <<SPEC` | Retargets `config/symbols.txt` when free functions become methods: lines `OLD NEW` (full mangled symbols, the suffix changes: `func_001E17D8__Fv` to `get_minimum_simulation_frequency__23IVP_Friction_Sys_Static`). `--alias` keeps the old name as an extra line for callers that still declare it (rebuild.py keeps a caller as assembly when a callee symbol is missing). |
| `tools/analysis/rename_funcs.py [--dry] [--force] <<'PAIRS'` | Renames functions in one pass: lines `OLD NEW` (base names without the `__F...` suffix) are replaced in `src/`, `include/`, `config/*.txt` and `docs/*.md` (not `docs/MAP.md`/`docs/MATCHING.md`; `--skip` adds files), so `func_0022B258__FPPv` becomes `bad_exception_ctor__FPPv` in `symbols.txt` as well. Refuses a NEW that is already an identifier (`--force` overrides, for names that only appear in comments) and notes OLD names missing from `symbols.txt`. Follow with `check_all.py --no-rebuild`. |
| `sort_funcs.py [--dry] [FILE ...]` | Sorts top-level function definitions by address inside C++ files (keeping declarations, `struct`s and `#ifdef NON_MATCHING` blocks intact) and verifies each modified file with `tools/verify.py`, restoring the original on failure. |

The sweep's `regs` status means the same mnemonics with different registers *or immediates*: a wrong
field offset or a constant counts as `regs` too. To try a change to `m2c_sweep.py` or `m2c_ee.py` on a few
functions without touching the real results, point `WHIRL_SWEEP` at a scratch folder (without it the folder is `../whirl-tour-work/sweep`, and in a git worktree, whose parent folder holds no `whirl-tour-work`, the one next to the main checkout; `verify.work_dir()` does this for `whirl_paths.py`, `check_all.py` and `progress.py` too):
`WHIRL_SWEEP=/tmp/sw python3 tools/analysis/m2c_sweep.py run --range A B` (then `report`/`show` with the
same variable), and compare with the real `report`.

A function counts as matched when it is in `build/matched.txt`. `config/symbols.txt` is not enough: it
also names functions that matched code only calls. `inspect_tu.py` shows those as
`UNMATCHED (named ...)`. An address inside a matched function counts as matched too: the function list
splits a `switch` that returns from every case into pieces (`GetVersusTime154EA8`), and those pieces show
as `MATCHED (inside a matched function)` and leave the sweep report. Without `build/matched.txt` (run `tools/check_all.py` once), the tools fall back
to `symbols.txt` and print a note.

Examples (venv active, from the repository root):

```bash
python3 tools/analysis/diff_func.py src/game/Scooter.cpp SetVec194__7ScooterP5Vec3f --bodies - <<'EOF'
    mVec194.x = v->x; mVec194.y = v->y; mVec194.z = v->z;
---
    Vec3f *d = &mVec194; d->x = v->x; d->y = v->y; d->z = v->z;
EOF
python3 tools/analysis/scratch_cc.py idea.cpp --func revived --vs 117340   # does this idea match?
python3 tools/analysis/scratch_cc.py idea.cpp --func revived --regs        # why these registers?
printf 'struct S { int x; void f(); };\nvoid S::f() { x = 3; }\n' | python3 tools/analysis/scratch_cc.py - --asm
python3 tools/analysis/find_pattern.py 'b\S*; *; sw; nop; jr \$ra; nop'    # same idiom elsewhere?
python3 tools/analysis/find_pattern.py 'jr \$ra; *' --count                # 7069 returns
python3 tools/analysis/dump_data.py 284090 --vtable                        # a vtable's slots
python3 tools/analysis/dump_data.py 284460 -n 8                            # a switch's jump table
python3 tools/analysis/body_variants.py src/game/GameCtx.cpp func_001562E8 --per-match \
    --sub '(?m)^(\s*)(gGameCtx\w+->\w+ = 1;)$=>\1do { \2 } while (0);' -o /tmp/v.txt
python3 tools/analysis/diff_func.py src/game/GameCtx.cpp func_001562E8__Fv --bodies /tmp/v.txt
python3 tools/analysis/draft_to_cpp.py plan --range 140000 150000 --list   # which drafts convert, traps
```

**Classes whose vtable the game builds in another TU.** A header that starts with `#pragma interface` makes
ee-gcc 2.95 skip the vtable, `__tf` and destructor for its classes (the matched methods of `IVP_Friction.h`,
`IVP_Material.h` and the other `IVP_*.h` group headers are compiled alone). Constructors and destructors cannot be
converted for classes that have an `src/rtti` stub: the stub's probe constructor/destructor has the same mangled
name, so `verify.py` skips it (`config/probes.txt`); those stay free functions (`DeletingDtor_<addr>` methods hold
the deleting-destructor shapes `(this, flags)`). In a root class the vptr is placed after the data members the class
declares, whatever the declaration order, so a field behind the vptr belongs to a derived class.
