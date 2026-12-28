#!/usr/bin/env python3
"""Disassemble retail functions by address (reviewed ledger extents): python tools/lbpdis.py [--module M] 0xADDR..."""
from __future__ import annotations

import argparse
import json
import re
import struct
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpdiff as D
import lbplits
import lbpmatch as M
import lbpproject as P


def note(data: bytes, base: int, code: tuple[int, int], op: int, to: int, names: dict[int, str]) -> str:
    """What an address is: its name, and the constant or the text when it lies in the file outside the code."""
    out = names.get(to, "")
    raw = data[base + to:base + to + 64] if 0 <= base + to < len(data) else b""
    if code[0] <= to < code[1] or len(raw) < 4:
        return out or f"0x{to:08x}"
    if op == 49:
        return f"{out or hex(to)} = {struct.unpack('<f', raw[:4])[0]:.9g}f"
    text = re.match(rb"[\t\n\r\x20-\x7e]{2,}(?=\0)", raw)
    return f"{out or hex(to)}" + (f" = {text[0].decode()!r}" if op == 9 and text else "")


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("addresses", nargs="+")
    ap.add_argument("--module", default=P.default_module())
    ap.add_argument("--notes", action="store_true", help="say what each address is: names, constants, texts")
    args = ap.parse_args()
    ledger = json.loads((M.CAMPAIGN / "ledger" / "campaign.json").read_text(encoding="utf-8-sig"))
    module = next(m for m in ledger["modules"] if m["name"] == args.module)
    ends = {f["start"]: f["end"] for f in module["functions"]}
    cache: dict = {}
    data, seg = M.module_bytes(cache, args.module)
    base = seg["file_offset"] - seg["start"]
    names = {a: n for n, a in M.load_symbols(args.module).items()} if args.notes else {}
    code = (min(ends), max(ends.values()))
    with tempfile.TemporaryDirectory(dir=M.ROOT / "build") as tmp:
        for text in args.addresses:
            start = int(text, 16)
            end = ends.get(start)
            if end is None:
                print(f"== 0x{start:08x}: no ledger function starts here")
                continue
            off = seg["file_offset"] + start - seg["start"]
            path = Path(tmp) / f"{start:08x}.bin"
            path.write_bytes(data[off:off + end - start])
            print(f"== 0x{start:08x}..0x{end:08x} ({end - start} bytes)")
            said: dict[int, list[str]] = {}
            if args.notes:
                for at, op, to in lbplits.addresses(lambda a: struct.unpack_from("<I", data, base + a)[0], start, end):
                    said.setdefault(at, []).append(note(data, base, code, op, to, names))
            for k, row in enumerate(D.disasm(path, start)):
                if not args.notes:
                    print("   " + row)
                    continue
                call = re.search(r"\bjal 0x([0-9a-f]+)", row)
                more = said.get(start + 4 * k, []) + ([names[int(call[1], 16)]] if call and int(call[1], 16) in names else [])
                print(f"   {start + 4 * k:08x} {row[9:]:<36}" + ("  ; " + " or ".join(more) if more else ""))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
