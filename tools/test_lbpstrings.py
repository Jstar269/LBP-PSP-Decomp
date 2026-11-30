#!/usr/bin/env python3
"""Tests for the retail string-reference scanner."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpstrings as S  # noqa: E402


def i_type(op: int, rs: int, rt: int, imm: int) -> bytes:
    return ((op << 26) | (rs << 21) | (rt << 16) | (imm & 0xFFFF)).to_bytes(4, "little")


def r_type(rs: int, rt: int, rd: int, funct: int) -> bytes:
    return ((rs << 21) | (rt << 16) | (rd << 11) | funct).to_bytes(4, "little")


class StringReferenceTests(unittest.TestCase):
    def test_string_literal_reference(self) -> None:
        data = bytearray(0x60)
        data[0x40:0x45] = b"TEXT\0"
        # lui t0, 0; addiu a0, t0, 0x40
        code = i_type(0x0F, 0, 8, 0) + i_type(0x09, 8, 4, 0x40)
        data[0x10:0x18] = code
        self.assertEqual(S.strings_in(bytes(data), {"start": 0, "file_offset": 0, "file_end": len(data)},
                                      0x10, 0x18), [(0x14, "TEXT")])

    def test_r_type_write_invalidates_stale_lui_value(self) -> None:
        data = bytearray(0x60)
        data[0:5] = b"FAKE\0"
        # lui t0, 0; addu t0, t1, t2; addiu a0, t0, 0
        # The old high half no longer describes t0 after addu.
        code = i_type(0x0F, 0, 8, 0) + r_type(9, 10, 8, 0x21) + i_type(0x09, 8, 4, 0)
        data[0x10:0x1C] = code
        self.assertEqual(S.strings_in(bytes(data), {"start": 0, "file_offset": 0, "file_end": len(data)},
                                      0x10, 0x1C), [])

    def test_immediate_write_invalidates_stale_lui_value(self) -> None:
        data = bytearray(0x60)
        data[0:5] = b"FAKE\0"
        # lui t0, 0; xori t0, t1, 1; addiu a0, t0, 0
        code = i_type(0x0F, 0, 8, 0) + i_type(0x0E, 9, 8, 1) + i_type(0x09, 8, 4, 0)
        data[0x10:0x1C] = code
        self.assertEqual(S.strings_in(bytes(data), {"start": 0, "file_offset": 0, "file_end": len(data)},
                                      0x10, 0x1C), [])

    def test_lui_does_not_track_zero_register(self) -> None:
        data = bytearray(0x60)
        data[0:5] = b"ZERO\0"
        # lui $zero, 0; addiu a0, $zero, 0 must not invent a reference to address zero.
        code = i_type(0x0F, 0, 0, 0) + i_type(0x09, 0, 4, 0)
        data[0x10:0x18] = code
        self.assertEqual(S.strings_in(bytes(data), {"start": 0, "file_offset": 0, "file_end": len(data)},
                                      0x10, 0x18), [])

    def test_syscall_code_bits_do_not_clear_tracked_gpr(self) -> None:
        data = bytearray(0x60)
        data[0:5] = b"TEXT\0"
        # syscall with code 0x20 has nonzero bits in the decoded rd field, but writes no GPR.
        code = i_type(0x0F, 0, 8, 0) + (0x0000080C).to_bytes(4, "little") + i_type(0x09, 8, 4, 0)
        data[0x10:0x1C] = code
        self.assertEqual(S.strings_in(bytes(data), {"start": 0, "file_offset": 0, "file_end": len(data)},
                                      0x10, 0x1C), [(0x18, "TEXT")])

    T0, T1, T2, A0, RA = 8, 9, 10, 4, 31

    def scan(self, code: list[int]) -> list[tuple[int, str]]:
        """Code at 0x10; "FAKE" at address 0 (what a stale `lui t0, 0` would point at), "TEXT" at 0x40."""
        data = bytearray(0x80)
        data[0:5] = b"FAKE\0"
        data[0x40:0x45] = b"TEXT\0"
        for k, w in enumerate(code):
            data[0x10 + 4 * k:0x14 + 4 * k] = w.to_bytes(4, "little")
        seg = {"start": 0, "file_offset": 0, "file_end": len(data)}
        return S.strings_in(bytes(data), seg, 0x10, 0x10 + 4 * len(code))

    def test_every_gpr_write_drops_the_stale_high_half(self) -> None:
        T0, T1, T2 = self.T0, self.T1, self.T2

        def i(op: int, rs: int, rt: int, imm: int) -> int:
            return int.from_bytes(i_type(op, rs, rt, imm), "little")

        def r(rs: int, rt: int, rd: int, funct: int, sa: int = 0, op: int = 0) -> int:
            return (op << 26) | (rs << 21) | (rt << 16) | (rd << 11) | (sa << 6) | funct
        writers = {
            "addu": r(T1, T2, T0, 0x21),
            "sll": r(0, T1, T0, 0x00, 2),
            "clz": r(T1, 0, T0, 0x16),
            "clo": r(T1, 0, T0, 0x17),
            "max": r(T1, T2, T0, 0x2C),
            "min": r(T1, T2, T0, 0x2D),
            "addi": i(0x08, T1, T0, 1),
            "slti": i(0x0A, T1, T0, 1),
            "andi": i(0x0C, T1, T0, 1),
            "xori": i(0x0E, T1, T0, 1),
            "lb": i(0x20, T1, T0, 0),
            "lwl": i(0x22, T1, T0, 3),
            "lwr": i(0x26, T1, T0, 0),
            "ll": i(0x30, T1, T0, 0),
            "sc": i(0x38, T1, T0, 0),
            "mfc1": (0x11 << 26) | (T0 << 16) | (12 << 11),
            "cfc1": (0x11 << 26) | (2 << 21) | (T0 << 16) | (31 << 11),
            "mfv": (0x12 << 26) | (3 << 21) | (T0 << 16) | 5,
            "seb": r(0, T1, T0, 0x20, 0x10, 0x1F),
            "seh": r(0, T1, T0, 0x20, 0x18, 0x1F),
            "wsbh": r(0, T1, T0, 0x20, 0x02, 0x1F),
            "bitrev": r(0, T1, T0, 0x20, 0x14, 0x1F),
            "ext": (0x1F << 26) | (T1 << 21) | (T0 << 16) | (7 << 11),
            "ins": (0x1F << 26) | (T1 << 21) | (T0 << 16) | (7 << 11) | 0x04,
        }
        for name, w in writers.items():
            with self.subTest(name):
                # lui t0, 0; <t0 overwritten>; addiu a0, t0, 0: no reference to "FAKE" at address 0
                lui = int.from_bytes(i_type(0x0F, 0, T0, 0), "little")
                addiu = int.from_bytes(i_type(0x09, T0, self.A0, 0), "little")
                self.assertEqual(self.scan([lui, w, addiu]), [])

    def test_a_store_keeps_the_high_half(self) -> None:
        lui = int.from_bytes(i_type(0x0F, 0, self.T0, 0), "little")
        sw = int.from_bytes(i_type(0x2B, self.T0, self.T1, 0x40), "little")   # sw t1, 0x40(t0): writes no GPR
        addiu = int.from_bytes(i_type(0x09, self.T0, self.A0, 0x40), "little")
        self.assertEqual(self.scan([lui, sw, addiu]), [(0x14, "TEXT"), (0x18, "TEXT")])

    def test_calls_drop_a_high_half_in_the_link_register(self) -> None:
        lui = int.from_bytes(i_type(0x0F, 0, self.RA, 0), "little")
        addiu = int.from_bytes(i_type(0x09, self.RA, self.A0, 0), "little")
        jal = (0x03 << 26) | (0x1000 >> 2)
        bal = int.from_bytes(i_type(0x01, 0, 0x11, 4), "little")
        for name, w in (("jal", jal), ("bal", bal)):
            with self.subTest(name):
                self.assertEqual(self.scan([lui, w, 0, addiu]), [])


if __name__ == "__main__":
    unittest.main()
