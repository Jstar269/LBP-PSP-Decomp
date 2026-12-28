#!/usr/bin/env python3
"""Side-by-side disassembly of a source's linked bytes against the retail bytes (after lbpmatch.py)."""
from __future__ import annotations

import argparse
import re
import subprocess
import sys
from collections import Counter
from difflib import SequenceMatcher
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpmatch as M


def disasm(path: Path, vma: int) -> list[str]:
    out = subprocess.run(["wsl.exe", "-e", f"{M.PSPDEV_BIN}/psp-objdump", "-D", "-z", "-b", "binary", "-m", "mips:allegrex",
                          "-EL", f"--adjust-vma=0x{vma:x}", M.to_wsl(path)], capture_output=True, text=True).stdout
    rows = []
    for line in out.splitlines():
        parts = line.split("\t")
        if len(parts) >= 3 and parts[0].strip().endswith(":"):
            rows.append(f"{parts[1].strip()} {' '.join(p.strip() for p in parts[2:])}")
    return rows


REGISTER = re.compile(r"\$?\b(?:zero|at|v[01]|a[0-3]|t[0-9]|s[0-8]|k[01]|gp|sp|fp|ra|f(?:[12]?[0-9]|3[01]))\b")


def shape(row: str) -> str:
    """An instruction without its raw word, its registers and, in a branch or jump, its target."""
    text = " ".join(row.split(" ")[1:])
    head, _, ops = text.partition(" ")
    ops = REGISTER.sub("R", ops)
    if re.match(r"[bj](?!r)", head) and head not in ("break", "bitrev"):
        ops = re.sub(r"0x[0-9a-f]+", "T", ops)
    return f"{head} {ops}"


def aligned(theirs: list[str], ours: list[str]) -> tuple[list[tuple[str, int, str, str]], Counter]:
    """Rows (kind, index in the retail listing, retail, ours) and how often retail's register p stands where ours has q.
    One instruction too many no longer marks everything after it. Kinds: "=" the same instruction (a branch may have
    another target); "r" the same instruction with other registers; "-" only in retail; "+" only in ours.
    Idea: ridgeracerpsp (Jeffrey Wilbur, CC0-1.0) tools/lots.py, whose diff lines the two sides up; no code taken."""
    rows: list[tuple[str, int, str, str]] = []
    swaps: Counter = Counter()
    pairs = SequenceMatcher(None, [shape(x) for x in theirs], [shape(x) for x in ours], autojunk=False)
    for op, i, i2, j, j2 in pairs.get_opcodes():
        if op != "equal":
            rows += [("-", k, theirs[k], "") for k in range(i, i2)] + [("+", i2, "", x) for x in ours[j:j2]]
            continue
        for k, (x, y) in enumerate(zip(theirs[i:i2], ours[j:j2]), i):
            a, b = REGISTER.findall(x.split(" ", 1)[1]), REGISTER.findall(y.split(" ", 1)[1])
            rows.append(("=" if a == b else "r", k, x, y))
            swaps.update((p, q) for p, q in zip(a, b) if p != q)
    return rows, swaps


def show_aligned(title: str, theirs: list[str], ours: list[str], start: int) -> None:
    rows, swaps = aligned(theirs, ours)
    kinds = Counter(r[0] for r in rows)
    print(f"== {title}  (retail | ours): {kinds['=']} equal, {kinds['r']} with other registers, "
          f"{kinds['-']} only in retail, {kinds['+']} only in ours")
    run = 0
    for kind, k, x, y in rows + [("end", 0, "", "")]:
        if kind == "=":
            run += 1
            continue
        if run:
            print(f"     ... {run} equal")
            run = 0
        if kind != "end":
            print(f"  {kind} {start + 4 * k:08x}  {x[9:]:<40.40} | {y[9:]}")
    for (p, q), n in swaps.most_common(8):
        print(f"  retail {p} is ours {q}: {n}")


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__ + "\n\n    python tools/lbpdiff.py <source> [<source> ...]\n\n"
                                 "Run `python tools/lbpmatch.py <source>` first: lbpdiff reads that run's build/ "
                                 "products. `**` marks a word that differs.",
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("sources", nargs="+", type=Path, help="source files with an LBPMATCH header")
    ap.add_argument("--align", action="store_true",
                    help="line the two listings up on the instructions without their registers, fold what agrees and "
                         "end with the registers that changed places")
    args = ap.parse_args(argv)
    for arg in args.sources:
        src = Path(arg).resolve()
        if not src.is_file():
            ap.error(f"{arg}: no such file")
        h = M.parse_header(src)
        out = M.ROOT / "build" / h["module"] / M.build_key(src)
        cache: dict = {}
        data, seg = M.module_bytes(cache, h["module"])
        off = seg["file_offset"] + h["start"] - seg["start"]
        target = out / "target.bin"
        target.write_bytes(data[off:off + h["end"] - h["start"]])
        show(src.name, out / "text.bin", target, h["start"], args.align)
        for name, start, end in h.get("helpers") or []:   # same-file helpers (helpers=), each at its own address
            ours = out / f"helper-{name}.bin"
            theirs = out / f"helper-{name}.target.bin"
            o = seg["file_offset"] + start - seg["start"]
            theirs.write_bytes(data[o:o + end - start])
            show(f"{src.name} helper {name}", ours, theirs, start, args.align)
    return 0


def show(title: str, ours_bin: Path, target: Path, start: int, align: bool = False) -> None:
    ours = []
    if ours_bin.exists():
        body = function_bytes(ours_bin, start, target.stat().st_size)
        if body != ours_bin.read_bytes():
            ours_bin = ours_bin.with_name(ours_bin.stem + ".function.bin")
            ours_bin.write_bytes(body)
        ours = disasm(ours_bin, start)
    theirs = disasm(target, start)
    if align:
        show_aligned(title, theirs, ours, start)
        return
    print(f"== {title}  (ours | retail)")
    for i in range(max(len(ours), len(theirs))):
        a = ours[i] if i < len(ours) else ""
        b = theirs[i] if i < len(theirs) else ""
        mark = "  " if a.split(" ")[0:1] == b.split(" ")[0:1] else "**"
        print(f"{mark} {start + 4 * i:08x}  {a:<44.44} | {b}")


def function_bytes(path: Path, start: int, span: int) -> bytes:
    """Our bytes of the function at `start`, as lbpmatch.py compares them. For a source without helpers=, text.bin is
    the whole linked .text, which starts before the function when the object defines other code first (a library file
    compiled whole): lbpmatch compares from the function's address, for the header span or for the symbol's size when
    that is longer. Any other file (a helpers= section, or no linked.elf beside it) is returned as it is."""
    data = path.read_bytes()
    elf_path = path.parent / "linked.elf"
    if not elf_path.exists():
        return data
    elf = elf_path.read_bytes()
    text = M.linked_section(elf, ".text")
    if text is None or text[1] != data or not text[0] <= start < text[0] + len(data):
        return data
    size = max((s for n, v, s, i, sh in M.elf_symbols(elf) if n and v == start and sh != 0), default=0)
    return data[start - text[0]:][:max(span, size)]


if __name__ == "__main__":
    raise SystemExit(main())
