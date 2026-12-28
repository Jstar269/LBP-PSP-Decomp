#!/usr/bin/env python3
"""Unit tests for the merged literal pool (tools/lbplits.py). Synthetic objects and modules only; no game data."""
from __future__ import annotations

import struct
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbplits as L  # noqa: E402
import lbpmatch as M  # noqa: E402

BASE = 0x08800000


def module(*literals: bytes):
    """(read function, addresses) of a synthetic module that holds the literals one after another, 8-byte aligned"""
    blob, at = b"", []
    for raw in literals:
        blob += b"\xee" * (-len(blob) % 8)
        at.append(BASE + len(blob))
        blob += raw
    return (lambda a, n: blob[a - BASE:a - BASE + n] if a >= BASE else b""), at


def rel_object(code: list[int], sections: list[tuple[str, bytes]], rels: list[tuple[int, int, int]]) -> bytes:
    """A relocatable ELF32 object: .text, .rel.text, the literal sections, one section symbol for each of these.
    rels: (offset in .text, type, index of the literal section)."""
    text = struct.pack(f"<{len(code)}I", *code)
    parts = [(".text", 1, 6, text, 0, 0, 4, 0)]
    parts.append((".rel.text", 9, 0, b"".join(struct.pack("<II", o, (s + 1) << 8 | t) for o, t, s in rels), 0, 1, 4, 8))
    for name, data in sections:
        size = 1 if ".str" in name else int(name[-1])
        parts.append((name, 1, 0x32 if ".str" in name else 0x12, data, 0, 0, max(size, 4), size))
    syms = b"\0" * 16 + b"".join(struct.pack("<IIIBBH", 0, 0, 0, 3, 0, 3 + i) for i in range(len(sections)))
    n = len(parts) + 1
    parts[1] = (*parts[1][:4], n, *parts[1][5:])
    parts.append((".symtab", 2, 0, syms, n + 1, len(sections) + 1, 4, 16))
    parts.append((".strtab", 3, 0, b"\0", 0, 0, 1, 0))
    names = b"\0" + b"".join(p[0].encode() + b"\0" for p in parts) + b".shstrtab\0"
    parts.append((".shstrtab", 3, 0, names, 0, 0, 1, 0))
    out, heads = bytearray(52), [b"\0" * 40]
    for name, kind, flags, data, link, info, align, entry in parts:
        out += b"\0" * (-len(out) % 16)
        heads.append(struct.pack("<10I", names.index(name.encode() + b"\0"), kind, flags, 0, len(out), len(data),
                                 link, info, align, entry))
        out += data
    out += b"\0" * (-len(out) % 4)
    struct.pack_into("<4sBBB9xHHIIIIIHHHHHH", out, 0, b"\x7fELF", 1, 1, 1, 1, 8, 1, 0, 0, len(out), 0, 52, 0, 0, 40,
                     len(heads), len(heads) - 1)
    return bytes(out) + b"".join(heads)


def references(obj: bytes) -> list[tuple[int, int, str, int]]:
    """(offset, type, symbol, low half of the word) of every relocation of .text"""
    secs = M.elf_sections(obj)
    at = {n: s for n, s in secs}
    rel, sym, text = at[".rel.text"], at[".symtab"], at[".text"]
    strings = at[".strtab"][4]
    out = []
    for k in range(rel[5] // 8):
        off, info = struct.unpack_from("<II", obj, rel[4] + 8 * k)
        name, = struct.unpack_from("<I", obj, sym[4] + (info >> 8) * 16)
        out.append((off, info & 0xFF, obj[strings + name:obj.index(b"\0", strings + name)].decode(),
                    struct.unpack_from("<H", obj, text[4] + off)[0]))
    return out


HALF, TENTH = struct.pack("<f", 0.5), struct.pack("<f", 0.1)


class PoolFile(unittest.TestCase):
    def test_contents_are_read_from_the_module(self):
        read, at = module(HALF, struct.pack("<d", 2.5), b"abc\0")
        pool = L.load_pool(f"# comment\n0x{at[0]:08x} f4\n0x{at[1]:08x} f8  # note\n0x{at[2]:08x} s\n", read)
        self.assertEqual(pool, {("f4", HALF): at[0], ("f8", struct.pack("<d", 2.5)): at[1], ("s", b"abc\0"): at[2]})

    def test_one_literal_has_one_place(self):
        read, at = module(HALF, HALF)
        with self.assertRaisesRegex(L.LiteralError, "holds the same literal"):
            L.load_pool(f"0x{at[0]:08x} f4\n0x{at[1]:08x} f4\n", read)

    def test_a_line_with_a_value_is_refused(self):
        with self.assertRaisesRegex(L.LiteralError, "bad pool line 1"):
            L.load_pool("0x08800000 f4 0.5\n", lambda a, n: HALF)

    def test_a_string_without_end_is_an_error(self):
        with self.assertRaisesRegex(L.LiteralError, "no end of the string"):
            L.content(lambda a, n: b"abc"[a - BASE:a - BASE + n], BASE, "s")


class PoolObject(unittest.TestCase):
    # lui v0; lwc1 $f0,0(v0); lui v0; lwc1 $f1,4(v0)
    CODE = [0x3C020000, 0xC4400000, 0x3C020000, 0xC4410004]
    RELS = [(0, 5, 0), (4, 6, 0), (8, 5, 0), (12, 6, 0)]

    def test_two_floats_go_to_their_own_places(self):
        obj = rel_object(self.CODE, [(".rodata.cst4", HALF + TENTH)], self.RELS)
        out = L.pool_object(obj, {("f4", HALF): 0x08801000, ("f4", TENTH): 0x08900020})
        self.assertEqual(references(out), [(0, 5, "LIT_08801000", 0), (4, 6, "LIT_08801000", 0),
                                           (8, 5, "LIT_08900020", 0), (12, 6, "LIT_08900020", 0)])
        section = dict(M.elf_sections(out))[".rodata.cst4"]
        self.assertEqual((section[5], section[8]), (0, 1))      # emptied, and it no longer aligns .rodata

    def test_a_literal_the_pool_lacks_is_named(self):
        obj = rel_object(self.CODE, [(".rodata.cst4", HALF + TENTH)], self.RELS)
        with self.assertRaisesRegex(L.LiteralError, r"not in the literal pool: 0\.100000001f"):
            L.pool_object(obj, {("f4", HALF): 0x08801000})

    def test_strings_are_whole_and_keep_an_inner_offset(self):
        # addiu a0,a0,4 is the second string (after padding); 6 is its third character
        obj = rel_object([0x3C040000, 0x24840004, 0x3C050000, 0x24A50006], [(".rodata.str1.4", b"ab\0\0cdef\0")], self.RELS)
        out = L.pool_object(obj, {("s", b"cdef\0"): 0x08802000, ("s", b"ab\0"): 0x08803000})
        self.assertEqual([r[2:] for r in references(out)],
                         [("LIT_08802000", 0), ("LIT_08802000", 0), ("LIT_08802000", 0), ("LIT_08802000", 2)])

    def test_an_object_without_literals_is_unchanged(self):
        obj = rel_object([0x03E00008, 0], [], [])
        self.assertIs(L.pool_object(obj, {}), obj)

    def test_the_code_changes_only_in_the_relocated_halves(self):
        obj = rel_object(self.CODE, [(".rodata.cst4", HALF + TENTH)], self.RELS)
        out = L.pool_object(obj, {("f4", HALF): 0x08801000, ("f4", TENTH): 0x08900020})
        text = dict(M.elf_sections(out))[".text"]
        self.assertEqual([w >> 16 for w in struct.unpack_from("<4I", out, text[4])], [w >> 16 for w in self.CODE])


class Scan(unittest.TestCase):
    def test_a_base_is_followed_over_a_branch_and_its_delay_slot(self):
        code = [0x10800003,        # beqz a0,+3 (to the lwc1)
                0x3C020880,        # lui v0,0x880       in the delay slot
                0x03E00008, 0,     # jr ra; nop
                0xC4400010]        # lwc1 $f0,16(v0)
        got = L.addresses(lambda a: code[(a - BASE) // 4], BASE, BASE + 20)
        self.assertEqual(got, [(BASE + 16, 49, 0x08800010)])

    def test_a_loop_ends(self):
        code = [0x3C020880, 0x24420004, 0x1440FFFE, 0, 0x03E00008, 0]   # v0 grows in a loop
        self.assertEqual(L.addresses(lambda a: code[(a - BASE) // 4], BASE, BASE + 24), [(BASE + 4, 9, 0x08800004)])

    def test_the_most_used_place_wins(self):
        read, at = module(HALF, HALF)
        hi = lambda a: 0x3C020000 | (a + 0x8000) >> 16  # noqa: E731
        code = [w for a in (at[1], at[1], at[0]) for w in (hi(a), 0xC4400000 | a & 0xFFFF)]
        start = 0x08900000
        rows = L.scan(lambda a: code[(a - start) // 4], [(start, start + 24)], read, (BASE, BASE + 64))
        self.assertEqual(rows, [(at[1], "f4")])


class Header(unittest.TestCase):
    def parse(self, extra: str):
        with tempfile.TemporaryDirectory() as tmp:
            p = Path(tmp) / "a.c"
            p.write_text(f"/* LBPMATCH module=EBOOT.BIN start=0x08804000 end=0x08804008 symbol=f lang=c99 "
                         f"cc=gcc404xs-Os {extra} */\n", encoding="utf-8")
            return M.parse_header(p)

    def test_only_the_pool_mode(self):
        self.assertEqual(self.parse("lits=pool")["lits"], "pool")
        with self.assertRaisesRegex(ValueError, "the only mode is lits=pool"):
            self.parse("lits=merge")

    def test_a_pool_name_is_its_address(self):
        self.assertEqual(M.default_address("LIT_08bab464"), 0x08BAB464)


if __name__ == "__main__":
    unittest.main()
