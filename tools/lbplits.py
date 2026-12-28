#!/usr/bin/env python3
"""The game's merged literal pool: where the linker put each float, double and string literal (header key `lits=pool`).

GCC puts a literal in a mergeable section (.rodata.cst4, .rodata.cst8, .rodata.str1.*), and the game's linker kept ONE
copy of each distinct literal, at the place of the first object that has it. A function with two float literals
therefore reads them from two unrelated addresses, and no single `rodata=0xADDR` can place its object's literals.
symbols/<module>.literals.txt lists the pool: one address per literal, no value. With `lits=pool` in the header the
matcher compiles with -fmerge-constants (which changes the literal sections, never the code) and hands the object to
`pool_object`, which does what the merging linker did: every reference to a literal becomes a reference to
LIT_<address>, the one place in the module that holds exactly that literal. The literal is read from the object, the
place is found by its CONTENT, and the linker then fills in the address; a literal the pool lacks is an error by name.

Nothing here looks at the retail code of the function that is being matched, so a wrong literal in a source gives
another address and a MISMATCH.

    python tools/lbplits.py scan [--module EBOOT.BIN]     print the pool lines found from the module's own code
    python tools/lbplits.py show 0.5 1e-6 "text" ...      where the pool holds these

Idea: ridgeracerpsp (Jeffrey Wilbur, CC0-1.0) tools/grade.py compares literals by content; no code taken."""
from __future__ import annotations

import argparse
import re
import struct
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SHF_MERGE = 0x10
KINDS = {"f4": 4, "f8": 8, "s": 0}
LITERAL_SECTION = re.compile(r"\.rodata\.(?:cst4|cst8|str1\.\d+)")
R_32, R_HI16, R_LO16 = 2, 5, 6
LINE = re.compile(r"(0x[0-9A-Fa-f]{8})\s+(f4|f8|s)")


class LiteralError(ValueError):
    pass


def pool_path(module: str, root: Path = ROOT) -> Path:
    return root / "symbols" / f"{module}.literals.txt"


def content(read, addr: int, kind: str) -> bytes:
    """The literal at `addr` as an object holds it; `read(addr, n)` gives the module's bytes."""
    if KINDS[kind]:
        return read(addr, KINDS[kind])
    out = b""
    while b"\0" not in out:
        part = read(addr + len(out), 64)
        if not part:
            raise LiteralError(f"no end of the string at 0x{addr:08x}")
        out += part
    return out[:out.index(b"\0") + 1]


def load_pool(text: str, read) -> dict[tuple[str, bytes], int]:
    """{(kind, contents): address} of a pool file; two places for one literal is an error (the linker keeps one)."""
    pool: dict[tuple[str, bytes], int] = {}
    for n, line in enumerate(text.splitlines(), 1):
        line = line.split("#", 1)[0].strip()
        if not line:
            continue
        m = LINE.fullmatch(line)
        if not m:
            raise LiteralError(f"bad pool line {n}: {line}")
        addr = int(m[1], 16)
        key = (m[2], content(read, addr, m[2]))
        if pool.setdefault(key, addr) != addr:
            raise LiteralError(f"line {n}: 0x{addr:08x} holds the same literal as 0x{pool[key]:08x}")
    return pool


def module_pool(module: str, data: bytes, seg: dict, root: Path = ROOT) -> dict[tuple[str, bytes], int]:
    """The pool of a module whose file is `data` and whose code segment is `seg` (lbpmatch.module_bytes)."""
    base = seg["file_offset"] - seg["start"]
    return load_pool(pool_path(module, root).read_text(encoding="utf-8"), lambda a, n: data[base + a:base + a + n])


def describe(kind: str, raw: bytes) -> str:
    if kind == "f4":
        return f"{struct.unpack('<f', raw)[0]:.9g}f"
    if kind == "f8":
        return f"{struct.unpack('<d', raw)[0]:.17g}"
    return repr(raw[:-1].decode("latin-1"))


def pool_object(obj: bytes, pool: dict[tuple[str, bytes], int]) -> bytes:
    """A copy of the relocatable object whose references to literals name the pool's copies (LIT_<address>, undefined).
    Changed: those relocations' symbol and addend, the symbol table (new names at its end) and the size and alignment of
    the literal sections (0 and 1: nothing refers to them any more). Code and all other relocations are untouched."""
    shoff, = struct.unpack_from("<I", obj, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", obj, 0x2E)
    heads = [list(struct.unpack_from("<10I", obj, shoff + i * shentsize)) for i in range(shnum)]
    text = lambda off: obj[off:obj.index(b"\0", off)].decode("latin-1")  # noqa: E731
    names = [text(heads[shstrndx][4] + h[0]) for h in heads]
    literal = {i for i, h in enumerate(heads) if h[2] & SHF_MERGE and h[5] and LITERAL_SECTION.fullmatch(names[i])}
    if not literal:
        return obj
    out = bytearray(obj)
    symtab = next(i for i, h in enumerate(heads) if h[1] == 2)
    strtab = heads[symtab][6]
    symbols = bytearray(obj[heads[symtab][4]:heads[symtab][4] + heads[symtab][5]])
    strings = bytearray(obj[heads[strtab][4]:heads[strtab][4] + heads[strtab][5]])
    added: dict[int, int] = {}
    missing: set[str] = set()

    def locate(sec: int, off: int) -> tuple[int, int]:
        """(index of the LIT_ symbol, offset inside the literal) for a reference to sec+off"""
        base, size = heads[sec][4], heads[sec][5]
        if not 0 <= off < size:
            raise LiteralError(f"a reference outside {names[sec]} (+{off})")
        data = obj[base:base + size]
        kind = {"cst4": "f4", "cst8": "f8"}.get(names[sec].split(".")[2], "s")
        if kind == "s":
            start = data.rfind(b"\0", 0, off) + 1
            # the padding before an aligned string is NULs too, so `start` is the string's own first byte or later
            raw = data[start:data.index(b"\0", start) + 1]
        else:
            start = off - off % KINDS[kind]
            raw = data[start:start + KINDS[kind]]
        addr = pool.get((kind, raw))
        if addr is None:
            missing.add(describe(kind, raw))
            return 0, 0
        if addr not in added:
            added[addr] = len(symbols) // 16
            symbols.extend(struct.pack("<IIIBBH", len(strings), 0, 0, 0x10, 0, 0))   # global, no type, undefined
            strings.extend(f"LIT_{addr:08x}".encode() + b"\0")
        return added[addr], off - start

    for h in heads:
        if h[1] != 9:
            if h[1] == 4:
                raise LiteralError("SHT_RELA relocations are not supported")
            continue
        base = heads[h[7]][4]
        rels = [struct.unpack_from("<II", obj, h[4] + k * 8) for k in range(h[5] // 8)]

        def target(k: int) -> int | None:
            sec = struct.unpack_from("<H", obj, heads[symtab][4] + (rels[k][1] >> 8) * 16 + 14)[0]
            return sec if sec in literal else None

        for k, (off, info) in enumerate(rels):
            sec = target(k)
            if sec is None:
                continue
            kind, sym = info & 0xFF, info >> 8
            value, = struct.unpack_from("<I", obj, heads[symtab][4] + sym * 16 + 4)
            word, = struct.unpack_from("<I", obj, base + off)
            low = None
            if kind == R_HI16:
                if word & 0xFFFF:
                    raise LiteralError(f"{names[sec]} is larger than one low half can reach")
                # the assembler puts a high half's own low half behind it in the table
                pair = next((j for j in range(k + 1, len(rels)) if rels[j][1] == (sym << 8 | R_LO16)), None)
                if pair is None:
                    raise LiteralError(f"the high half at +0x{off:x} has no low half")
                low = struct.unpack_from("<h", obj, base + rels[pair][0])[0]
            elif kind == R_LO16:
                low = struct.unpack_from("<h", obj, base + off)[0]
            elif kind == R_32:
                low = word
            else:
                raise LiteralError(f"relocation type {kind} against {names[sec]}")
            new, inside = locate(sec, value + low)
            if kind == R_32:
                struct.pack_into("<I", out, base + off, inside)
            else:
                struct.pack_into("<I", out, base + off, word & 0xFFFF0000 | (inside if kind == R_LO16 else 0))
            struct.pack_into("<I", out, h[4] + k * 8 + 4, new << 8 | kind)
    if missing:
        raise LiteralError("not in the literal pool: " + ", ".join(sorted(missing)))
    for i in literal:
        struct.pack_into("<I", out, shoff + i * shentsize + 20, 0)
        struct.pack_into("<I", out, shoff + i * shentsize + 32, 1)   # an empty section must not align .rodata
    for i, blob in ((symtab, symbols), (strtab, strings)):
        out += b"\0" * (-len(out) % 4)
        struct.pack_into("<II", out, shoff + i * shentsize + 16, len(out), len(blob))
        out += blob
    return bytes(out)


def addresses(words, start: int, end: int):
    """(address of the instruction, opcode, address it forms) of every load and `addiu` whose base is a known `lui`,
    followed along the function's branches: a base set in one block is often used in another. One entry per possible
    base; a join keeps the values of both sides."""
    size = (end - start) // 4
    code = [words(start + 4 * i) for i in range(size)]
    into: list[dict[int, frozenset] | None] = [None] * size
    out: set[tuple[int, int, int]] = set()
    work = [(0, {})]
    while work:
        i, state = work.pop()
        jump = None
        while i < size:
            old = into[i]
            if old is not None:
                state = {r: old.get(r, frozenset()) | state.get(r, frozenset()) for r in {*old, *state}}
                if state == old:
                    break
            into[i] = state
            w = code[i]
            op, rs, rt, imm = w >> 26, w >> 21 & 31, w >> 16 & 31, w & 0xFFFF
            low = imm - 0x10000 if imm & 0x8000 else imm
            state = dict(state)
            if op == 15:
                state[rt] = frozenset({imm << 16})
            elif op == 9 or 32 <= op <= 38 or op == 49:
                made = frozenset(v + low for v in state.get(rs, ()))
                out.update((start + 4 * i, op, v) for v in made)
                if op != 49:
                    state.pop(rt, None)     # only a `lui` value is followed: a loop's own `addiu` never ends
            elif 8 <= op <= 14:
                state.pop(rt, None)
            elif op == 0:
                state.pop(w >> 11 & 31, None)
            if jump is not None:            # this was the delay slot: the branch leaves with its result
                work.append((jump, dict(state)))
                jump = None
            to = None
            if op in (1, 4, 5, 6, 7, 20, 21, 22, 23) or (op in (17, 18) and rs == 8):
                to = i + 1 + low
            elif op == 2:
                to = ((start & 0xF0000000 | (w & 0x3FFFFFF) << 2) - start) // 4
            if to is not None and 0 <= to < size:
                jump = to
            i += 1
    return sorted(out)


def scan(words, ranges, read, rodata: tuple[int, int]) -> list[tuple[int, str]]:
    """The pool as the module's code shows it: for each literal the address that most references use (the few others are
    constants somebody named, or fields of tables). words(a): the code word at a; ranges: the functions."""
    seen: dict[tuple[str, bytes], Counter] = defaultdict(Counter)
    for start, end in ranges:
        loads = set()
        for _at, op, to in addresses(words, start, end):
            if not rodata[0] <= to < rodata[1]:
                continue
            if op == 49 and to % 4 == 0:
                seen["f4", read(to, 4)][to] += 1
            elif op == 35:
                loads.add(to)
            elif op == 9 and (raw := content(read, to, "s")) and re.fullmatch(rb"[\t\n\r\x1b -\xff]+\0", raw):
                seen["s", raw][to] += 1
        for to in loads:    # a double goes through two integer registers (soft float)
            if to % 8 == 0 and to + 4 in loads:
                seen["f8", read(to, 8)][to] += 1
    return sorted((max(c, key=lambda a: (c[a], -a)), k[0]) for k, c in seen.items())


def main(argv: list[str] | None = None) -> int:
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    import lbpmatch as M
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("what", choices=("scan", "show"))
    ap.add_argument("values", nargs="*")
    ap.add_argument("--module", default="EBOOT.BIN")
    args = ap.parse_args(argv)
    data, seg = M.module_bytes({}, args.module)
    base = seg["file_offset"] - seg["start"]
    read = lambda a, n: data[base + a:base + a + n]  # noqa: E731
    if args.what == "show":
        pool = load_pool(pool_path(args.module).read_text(encoding="utf-8"), read)
        for v in args.values:
            try:
                keys = [("f4", struct.pack("<f", float(v))), ("f8", struct.pack("<d", float(v)))]
            except ValueError:
                keys = [("s", v.encode("latin-1") + b"\0")]
            print(v, *(f"{k[0]} 0x{pool[k]:08x}" for k in keys if k in pool) or ["not in the pool"])
        return 0
    sec = next(s for n, s in M.elf_sections(data) if n == ".rodata")
    rows = [line.split() for line in (ROOT / "data" / f"functions-{args.module}.txt").read_text().splitlines()]
    ranges = [(int(r[0], 16), int(r[1], 16)) for r in rows if len(r) >= 2 and r[0][0] != "#"]
    for addr, kind in scan(lambda a: struct.unpack("<I", read(a, 4))[0], ranges, read, (sec[3], sec[3] + sec[5])):
        print(f"0x{addr:08x} {kind}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
