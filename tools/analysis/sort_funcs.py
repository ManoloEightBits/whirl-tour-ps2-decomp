#!/usr/bin/env python3
"""Sort top-level function definitions by address inside C++ source files.

Non-function declarations (includes, structs, typedefs, externs, globals,
prototypes) are kept in their original relative order before the sorted
function definitions. Each modified file is verified with tools/verify.py
and restored if compilation or matching fails.
"""

from __future__ import annotations

import argparse
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import whirl_paths


def load_symbol_addrs(repo: Path) -> dict[str, int]:
    addrs: dict[str, int] = {}
    for line in (repo / "config/symbols.txt").read_text().splitlines():
        m = re.match(r"0x([0-9A-Fa-f]+)\s+(\S+)", line)
        if not m:
            continue
        addr = int(m.group(1), 16)
        sym = m.group(2)
        if "__" in sym:
            base, rest = sym.split("__", 1)
            addrs.setdefault(base, addr)
            # Also handle Class::Method from mangled C++ names like Method__5Class...
            cm = re.match(r"^[FQCPV]*(\d+)([A-Za-z_]\w*)", rest)
            if cm:
                n = int(cm.group(1))
                cls = cm.group(2)[:n]
                if len(cls) == n:
                    addrs.setdefault(f"{cls}::{base}", addr)
        else:
            addrs.setdefault(sym, addr)
    return addrs


def infer_addr(name: str, sym_addrs: dict[str, int]) -> int | None:
    if name in sym_addrs:
        return sym_addrs[name]
    short = name.split("::")[-1]
    if short in sym_addrs:
        return sym_addrs[short]
    m = re.search(r"([0-9A-Fa-f]{6})$", short)
    if m:
        return int(m.group(1), 16)
    return None


def split_top_level_units(text: str) -> list[str] | None:
    """Split C++ source into top-level chunks.

    Returns None if the file uses complex preprocessor blocks (other than
    single-function #ifdef NON_MATCHING ... #endif) or top-level extern "C" { ... }
    blocks containing multiple definitions that we shouldn't naively split.
    """
    lines = text.splitlines(keepends=True)
    units: list[str] = []
    cur: list[str] = []
    depth = 0
    in_block_comment = False
    ifdef_depth = 0

    for line in lines:
        stripped = line.strip()

        # Track preprocessor directives at depth 0
        if depth == 0 and not in_block_comment and stripped.startswith("#"):
            if stripped.startswith("#if"):
                if ifdef_depth == 0 and cur and any(x.strip() for x in cur):
                    units.append("".join(cur))
                    cur = []
                ifdef_depth += 1
                cur.append(line)
                continue
            if stripped.startswith("#endif"):
                cur.append(line)
                ifdef_depth -= 1
                if ifdef_depth < 0:
                    return None
                if ifdef_depth == 0:
                    units.append("".join(cur))
                    cur = []
                continue
            if ifdef_depth == 0:
                if cur and any(x.strip() for x in cur):
                    units.append("".join(cur))
                    cur = []
                units.append(line)
                continue

        cur.append(line)

        # Scan braces outside strings and comments
        i = 0
        n = len(line)
        in_str = False
        in_chr = False
        while i < n:
            c = line[i]
            nxt = line[i + 1] if i + 1 < n else ""
            if in_block_comment:
                if c == "*" and nxt == "/":
                    in_block_comment = False
                    i += 2
                    continue
                i += 1
                continue
            if in_str:
                if c == "\\":
                    i += 2
                    continue
                if c == '"':
                    in_str = False
                i += 1
                continue
            if in_chr:
                if c == "\\":
                    i += 2
                    continue
                if c == "'":
                    in_chr = False
                i += 1
                continue
            if c == "/" and nxt == "/":
                break
            if c == "/" and nxt == "*":
                in_block_comment = True
                i += 2
                continue
            if c == '"':
                in_str = True
                i += 1
                continue
            if c == "'":
                in_chr = True
                i += 1
                continue
            if c == "{":
                depth += 1
            elif c == "}":
                depth -= 1
                if depth < 0:
                    return None
            i += 1

        if depth == 0 and ifdef_depth == 0 and not in_block_comment:
            if stripped.endswith(";") or stripped.endswith("}"):
                units.append("".join(cur))
                cur = []

    if cur:
        units.append("".join(cur))
    if depth != 0 or ifdef_depth != 0:
        return None
    return units


FUNC_DEF_RE = re.compile(
    r"(?:^|\n)(?:[A-Za-z_~][\w\s\*&:<>]*?)\b([A-Za-z_~]\w*(?:::[A-Za-z_~]\w*)?)\s*\([^;{}]*\)\s*(?:const\s*)?\n?\s*\{",
    re.M,
)


def classify_unit(unit: str, sym_addrs: dict[str, int]) -> tuple[str, int | None, str]:
    """Return ('func', addr, name) or ('decl', None, '') for a top-level unit."""
    s = unit.strip()
    if not s:
        return ("blank", None, "")

    # Strip leading #ifdef NON_MATCHING / comments to inspect the code
    body = s
    if body.startswith("#ifdef NON_MATCHING"):
        lines = body.splitlines()
        if lines and lines[-1].strip().startswith("#endif"):
            body = "\n".join(lines[1:-1]).strip()

    # Remove leading comment lines
    code_lines = []
    in_c = False
    for ln in body.splitlines():
        st = ln.strip()
        if not code_lines:
            if in_c:
                if "*/" in st:
                    in_c = False
                continue
            if st.startswith("/*"):
                if "*/" not in st:
                    in_c = True
                continue
            if st.startswith("//") or st == "":
                continue
        code_lines.append(ln)
    code = "\n".join(code_lines).strip()

    if not code or code.startswith("#") or code.startswith("extern \"C\"") or code.startswith("struct ") or code.startswith("class ") or code.startswith("enum ") or code.startswith("typedef "):
        return ("decl", None, "")

    # If it ends with ';' at top level (prototype, global var, using, etc.)
    if code.endswith(";"):
        return ("decl", None, "")

    m = FUNC_DEF_RE.search(code)
    if not m:
        return ("decl", None, "")
    name = m.group(1)
    if name in ("if", "for", "while", "switch", "else"):
        return ("decl", None, "")
    addr = infer_addr(name, sym_addrs)
    if addr is None:
        return ("unknown_func", None, name)
    return ("func", addr, name)


def sort_file_text(text: str, sym_addrs: dict[str, int]) -> tuple[str, int, int] | None:
    units = split_top_level_units(text)
    if units is None:
        return None

    classified = [classify_unit(u, sym_addrs) for u in units]
    # Bail out if any function has unknown address so we don't scramble relative order
    if any(kind == "unknown_func" for kind, _, _ in classified):
        return None

    funcs = [(addr, idx, u) for idx, ((kind, addr, _), u) in enumerate(zip(classified, units)) if kind == "func" and addr is not None]
    if len(funcs) < 2:
        return None

    # Count inversions before sorting
    inversions = sum(1 for i in range(1, len(funcs)) if funcs[i][0] < funcs[i - 1][0])
    if inversions == 0:
        return None

    decls = [u for (kind, _, _), u in zip(classified, units) if kind == "decl"]
    sorted_funcs = sorted(funcs, key=lambda x: (x[0], x[1]))

    parts: list[str] = []
    for d in decls:
        parts.append(d.strip("\n"))
    for _, _, f in sorted_funcs:
        parts.append(f.strip("\n"))

    new_text = "\n\n".join(p for p in parts if p) + "\n"
    return (new_text, inversions, len(funcs))


def verify_file(repo: Path, path: Path) -> bool:
    cmd = [
        sys.executable,
        str(repo / "tools/verify.py"),
        "--compilers",
        str(whirl_paths.COMPILERS),
        "--slus",
        str(whirl_paths.SLUS),
        "-q",
        str(path),
    ]
    res = subprocess.run(cmd, cwd=repo, capture_output=True, text=True)
    return res.returncode == 0


def main() -> int:
    ap = argparse.ArgumentParser(description="Sort top-level functions by address in C++ files.")
    ap.add_argument("--dry", action="store_true", help="Report files that would be sorted without editing.")
    ap.add_argument("files", nargs="*", help="Files to sort (default: src/game/blocks/*.cpp and src/game/*.cpp).")
    args = ap.parse_args()

    repo = whirl_paths.REPO
    sym_addrs = load_symbol_addrs(repo)

    if args.files:
        paths = [Path(f) if Path(f).is_absolute() else repo / f for f in args.files]
    else:
        paths = sorted((repo / "src/game/blocks").glob("*.cpp")) + sorted((repo / "src/game").glob("*.cpp"))

    changed = 0
    failed = 0
    for p in paths:
        orig = p.read_text()
        res = sort_file_text(orig, sym_addrs)
        if res is None:
            continue
        new_text, inv, tot = res
        rel = p.relative_to(repo)
        if args.dry:
            print(f"WOULD SORT {rel}: {inv} inversions ({tot} funcs)")
            changed += 1
            continue
        p.write_text(new_text)
        if verify_file(repo, p):
            print(f"SORTED {rel}: fixed {inv} inversions ({tot} funcs)")
            changed += 1
        else:
            p.write_text(orig)
            print(f"SKIP {rel}: verify failed after sorting ({inv} inversions, {tot} funcs)")
            failed += 1

    print(f"Done: {changed} {'would sort' if args.dry else 'sorted'}, {failed} skipped")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
