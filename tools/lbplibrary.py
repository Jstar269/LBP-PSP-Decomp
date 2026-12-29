#!/usr/bin/env python3
"""Settle sources of public library code whose names have no address here yet.

    python tools/lbplibrary.py --tag g1 [--install] [--parallel 4] [FILE or DIRECTORY ...]     (default: wip/gnu)

A source taken from a public library names functions and variables as the library does. lbpmatch.py cannot link it
until each of those names has an address and each data section of the object has a place, so it answers MISSING_SYMBOLS
or UNPLACED_SECTION. This tool compiles the sources, reads the missing addresses from the retail code itself, at the
relocation sites INSIDE the compared function only (jal targets, %hi/%lo pairs), and measures again.

What it reads there cannot turn a wrong source into a match: only words that a relocation fills are read, every other
word has to be equal, and a name must have one address everywhere. A name is refused when two sources, one function,
symbols/<module>.txt or data/gnu-runtime.json (the places of the GNU runtime's functions) give it different addresses,
and when the address has another name already: from symbols/, from a source that stands there, or from
data/gnu-runtime.json. The sources that need it are then reported as CONFLICT and never installed. Two EXACT sources
of one function are AMBIGUOUS, and neither is installed.

The sources are copied to try/library-<tag>/ and only the copies change. --install moves the EXACT ones to src/, adds
their names to symbols/<module>.txt and deletes them from wip/. It installs nothing for an address src/ already has.
A source whose range is not one of data/functions-<module>.txt is reported (RANGE) and not installed: the maintainers
decide boundaries. Correct the list and run again.

Owner's machine only: it needs the module and the compiler, like lbpmatch.py. Afterwards: lbporigin.py,
lbpreuse.py generate --write, lbppromote.py (docs/GUIDE.md).
"""
from __future__ import annotations

import argparse
import json
import re
import shutil
import struct
import subprocess
import sys
from collections import Counter, defaultdict
from collections.abc import Callable, Iterable
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpmatch as M  # noqa: E402
import lbpproject as P  # noqa: E402

DEFAULT = "wip/gnu"
PLACES = "data/gnu-runtime.json"
R_26, R_HI16, R_LO16 = 4, 5, 6
SECTION_KEYS = {".rodata": "rodata", ".data": "data", ".bss": "bss", ".sdata": "sdata", ".sbss": "sbss"}
LITERAL = re.compile(r"LIT_[0-9a-f]{8}")
UNSETTLED = ("MISSING_SYMBOLS", "UNPLACED_SECTION")
NOT_COMPARED = "not compared with the retail code yet"
# what the note of a source says that was compared before and had to stay in wip/
NOT_ACCEPTED = re.compile(r"compared \d{4}-\d\d-\d\d \(lbplibrary\.py\): .*?, so it is not accepted")


class Conflict(ValueError):
    pass


def signed16(v: int) -> int:
    v &= 0xFFFF
    return v - 0x10000 if v & 0x8000 else v


def target(obj: bytes, symbol: str) -> tuple[int, int] | None:
    """(section number, offset) of the function `symbol` in an object, in whatever code section it is."""
    sections = M.elf_sections(obj)
    hits = [(sh, v) for n, v, _size, _info, sh in M.elf_symbols(obj)
            if n == symbol and 0 < sh < len(sections) and sections[sh][1][2] & 4]      # SHF_EXECINSTR
    return hits[0] if len(hits) == 1 else None


def infer(obj: bytes, symbol: str, start: int, end: int, retail: Callable[[int], int]) -> dict[str, int]:
    """{undefined name or data section: address} from the relocations of `symbol` within [start, end); `retail(a)` is
    the module's word at a. Conflict when the retail code gives one name two addresses."""
    found = target(obj, symbol)
    if found is None:
        return {}
    where, offset = found
    sections, symbols = M.elf_sections(obj), list(M.elf_symbols(obj))
    names = [n for n, _ in sections]
    text = sections[where][1]
    seen: dict[str, set[int]] = defaultdict(set)
    high: dict[str, set[int]] = defaultdict(set)        # what a %hi of the name says about its address, without the %lo
    low: dict[str, set[int]] = defaultdict(set)
    for _name, s in sections:
        if s[1] != 9 or s[7] != where:          # SHT_REL for the function's section
            continue
        for k in range(s[5] // 8):
            at, info = struct.unpack_from("<II", obj, s[4] + k * 8)
            if not offset <= at < offset + end - start:
                continue
            name, value, _size, _info, shndx = symbols[info >> 8]
            if shndx == 0 and LITERAL.fullmatch(name):
                continue                        # lits=pool: lbpmatch.py found the literal by its content
            if shndx == 0:
                key, base = name, 0
            elif shndx < len(names) and names[shndx] in SECTION_KEYS:
                key, base = names[shndx], value
            elif shndx < len(names) and names[shndx] == f".gnu.linkonce.{names[shndx][14:15]}.{name}" and not sections[shndx][1][2] & 4:
                key, base = name, value         # data the source defines, such as its class's vtable: placed by its name
            else:
                continue                        # the object's own code
            ours, theirs = struct.unpack_from("<I", obj, text[4] + at)[0], retail(start + at - offset)
            kind = info & 0xFF
            if kind == R_26:
                here = (start + at - offset) & 0xF0000000
                seen[key].add((here | (theirs & 0x3FFFFFF) << 2) - ((ours & 0x3FFFFFF) << 2) - base & 0xFFFFFFFF)
            elif kind == R_HI16:
                high[key].add(((theirs & 0xFFFF) - (ours & 0xFFFF) << 16) - base)
            elif kind == R_LO16:
                low[key].add(signed16(theirs) - signed16(ours))
    for key, lows in low.items():
        # one %hi may serve several %lo, and the assembler lists it before the last of them: every pair is a candidate,
        # and the address is the one that every %lo allows
        fits = [{h + lo & 0xFFFFFFFF for h in high[key]} for lo in lows]
        common = set.intersection(*fits) if high[key] else set()
        seen[key] |= common if len(common) == 1 else set().union(*fits)
    twice = {k: sorted(v) for k, v in seen.items() if len(v) > 1}
    if twice:
        raise Conflict("; ".join(f"{k} would be at " + " and ".join(f"0x{a:08x}" for a in v)
                                 for k, v in sorted(twice.items())))
    return {k: v.pop() for k, v in seen.items() if v}      # a %lo whose %hi is not in the range gives no address


KEPT = {2: 0, R_26: 0xFC000000, R_HI16: 0xFFFF0000, R_LO16: 0xFFFF0000}     # the bits a relocation leaves alone


def differing(obj: bytes, symbol: str, start: int, end: int, retail: Callable[[int], int]) -> tuple[int, int, int] | None:
    """(words that differ, words of the object's function, words of the range), without the bits that relocations fill;
    None when the object does not define the function."""
    found = target(obj, symbol)
    if found is None:
        return None
    where, offset = found
    sections = M.elf_sections(obj)
    size = next(s for n, v, s, _info, sh in M.elf_symbols(obj) if n == symbol and (sh, v) == found)
    text, masks = sections[where][1], {}
    for _name, s in sections:
        if s[1] == 9 and s[7] == where:
            for k in range(s[5] // 8):
                at, info = struct.unpack_from("<II", obj, s[4] + k * 8)
                masks[at - offset] = KEPT.get(info & 0xFF, 0)
    ours, want = size // 4, (end - start) // 4
    bad = sum((struct.unpack_from("<I", obj, text[4] + offset + i * 4)[0] ^ retail(start + i * 4))
              & masks.get(i * 4, 0xFFFFFFFF) != 0 for i in range(min(ours, want)))
    return bad + abs(ours - want), ours, want


class Names:
    """The addresses of names, each from one place: the symbol file and the published places first, then the sources."""

    def __init__(self, known: dict[str, int], places: dict[str, int], also: dict[int, set[str]] | None = None):
        """`also`: further names that the function at an address may have (its code is that of several functions)."""
        self.known, self.places = known, places
        self.at: dict[int, set[str]] = defaultdict(set)         # an address -> the names it has already
        for table in (known, places):
            for name, address in table.items():
                self.at[address].add(name)
        for address, names in (also or {}).items():
            self.at[address] |= names
        self.read: dict[str, int] = {}
        self.origin: dict[str, str] = {}
        self.refused: dict[str, str] = {}
        self.defined: dict[int, set[str]] = defaultdict(set)

    def add(self, name: str, address: int, who: str) -> None:
        spelled = M.default_address(name)       # FUN_/DAT_ names: nothing to write down
        if spelled is not None and name not in self.known:
            if spelled != address:
                self.refused.setdefault(name, f"{name} is 0x{address:08x} in {who}")
            return
        for where, table in (("symbols/", self.known), (PLACES, self.places), (None, self.read)):
            if name in table and table[name] != address:
                other = where or self.origin[name]
                self.refused.setdefault(name, f"{name} is 0x{address:08x} in {who} and 0x{table[name]:08x} in {other}")
                return
        others = self.at[address] - {name}
        if name not in self.at[address] and others:     # a right name would be there already, so this is another function
            self.refused.setdefault(name, f"{name} would be at 0x{address:08x} in {who}, which is {min(others)}")
            return
        if name not in self.known and name not in self.read:
            self.read[name], self.origin[name] = address, who

    def define(self, name: str, address: int, who: str) -> None:
        """The name of a function whose source agrees with the retail code outside its relocations: it is what stands
        there, whatever data/gnu-runtime.json took it for by its size. A second such name is one more candidate."""
        names = self.at[address]
        if not names & self.defined.get(address, set()):
            names -= {n for n in names if n in self.places and n not in self.known}
        names.add(name)
        self.defined[address].add(name)
        self.add(name, address, who)

    def extra(self) -> dict[str, int]:
        return {n: a for n, a in sorted(self.read.items()) if n not in self.refused}


def place_section(text: str, section: str, address: int) -> str:
    """The source with `section` placed in its header line; Conflict when the header says otherwise."""
    first, rest = text.split("\n", 1)
    key = SECTION_KEYS[section]
    m = re.search(rf"\b{key}=(0x[0-9a-fA-F]+)", first)
    if m:
        if int(m[1], 16) != address:
            raise Conflict(f"{key}= is {m[1]} in the header and 0x{address:08x} in the retail code")
        return text
    return first.replace(" */", f" {key}=0x{address:08x} */", 1) + "\n" + rest


def sources(paths: Iterable[Path]) -> list[Path]:
    out = []
    for p in paths:
        out += sorted(q for q in p.rglob("*") if q.suffix in (".c", ".cpp")) if p.is_dir() else [p]
    return out


def places() -> tuple[dict[str, int], dict[int, set[str]]]:
    """({name: address}, {address: the other functions with the same code}) of data/gnu-runtime.json."""
    f = ROOT / PLACES
    rows = json.loads(f.read_text(encoding="utf-8"))["functions"] if f.exists() else []
    return ({r["symbol"]: int(r["start"], 16) for r in rows},
            {int(r["start"], 16): set(r["or"]) for r in rows if "or" in r})


def listed_ranges(module: str) -> set[tuple[int, int]]:
    lines = (ROOT / "data" / f"functions-{module}.txt").read_text(encoding="utf-8").splitlines()
    return {(int(a, 16), int(b, 16)) for a, b in (ln.split()[:2] for ln in lines if ln.strip() and ln[0] != "#")}


def run_matcher(files: list[Path], report: Path, extra: Path, parallel: int) -> dict[Path, dict]:
    subprocess.run([sys.executable, str(Path(M.__file__)), "--quiet", "--parallel", str(parallel), "--json", str(report),
                    "--symbols-extra", str(extra), *map(str, files)], stdout=subprocess.DEVNULL)
    if not report.exists():
        raise SystemExit("lbpmatch.py wrote no report: run it on one of the sources to see why")
    return {(ROOT / r["source"]).resolve(): r for r in json.loads(report.read_text(encoding="utf-8"))}


def settle(files: list[Path], work: Path, parallel: int, match=run_matcher) -> tuple[dict[Path, dict], dict[str, Names]]:
    """{staged source: its last row, with `status`} and the names of each module."""
    rows: dict[Path, dict] = {}
    names: dict[str, Names] = {}
    cache: dict = {}
    headers = {f: M.parse_header(f) for f in files}
    for module in sorted({h["module"] for h in headers.values()}):
        n = names[module] = Names(M.load_symbols(module), *places())
        n.read.update({k: a for k, a in n.places.items() if k not in n.known})
        n.origin.update({k: PLACES for k in n.read})
        todo = [f for f in files if headers[f]["module"] == module]
        for turn in range(6):
            extra = work / f"names-{module}-{turn}.txt"
            extra.write_text("".join(f"{k} = 0x{a:08x};\n" for k, a in n.extra().items()), encoding="utf-8", newline="\n")
            result = match(todo, work / f"report-{module}-{turn}.json", extra, parallel)
            again, fits = [], {}
            for f in todo:
                row = rows[f] = dict(result[f.resolve()])
                h = headers[f] = M.parse_header(f)
                obj = ROOT / "build" / module / M.build_key(f) / "obj.o"
                if not obj.exists():
                    continue
                data, seg = M.module_bytes(cache, module)
                shift = seg["file_offset"] - seg["start"]

                def retail(a: int, data=data, shift=shift) -> int:
                    return struct.unpack_from("<I", data, a + shift)[0]

                function = obj.read_bytes(), h["symbol"], h["start"], h["end"], retail
                bad = differing(*function)
                if bad and bad[0]:      # another function, or another form of it: the names it would give mean nothing
                    row.update(status="MISMATCH", detail=f"{bad[1]}/{bad[2]} words; {bad[0]} differ outside relocations")
                    continue
                fits[f] = function
                n.define(h["symbol"], h["start"], f"{f.name}")
            for f, function in fits.items():    # after every function that stands somewhere has its name
                row, h = rows[f], headers[f]
                try:
                    got = infer(*function)
                    for key, address in sorted(got.items()):
                        if key in SECTION_KEYS:
                            f.write_text(place_section(f.read_text(encoding="utf-8"), key, address), encoding="utf-8",
                                         newline="\n")
                        else:
                            n.add(key, address, f"0x{h['start']:08x} ({h['symbol']})")
                    row["names"] = sorted({h["symbol"], *(k for k in got if k not in SECTION_KEYS)})
                except Conflict as e:
                    row.update(status="CONFLICT", detail=str(e))
                    continue
                if row["status"] in UNSETTLED:
                    again.append(f)
            if not again or len(again) == len(todo) and turn > 1:
                break
            todo = again
        for f in files:
            bad = [n.refused[k] for k in rows.get(f, {}).get("names", ()) if k in n.refused]
            if bad:
                rows[f].update(status="CONFLICT", detail="; ".join(bad))
    exact = defaultdict(list)
    for f, row in rows.items():
        if row["status"] == "EXACT":
            exact[headers[f]["module"], headers[f]["start"]].append(f)
    for same in exact.values():
        if len(same) > 1:           # nothing here can say which of them the game has
            for f in same:
                rows[f].update(status="AMBIGUOUS", detail="also EXACT: " + ", ".join(sorted(g.name for g in same if g != f)))
    return rows, names


def places_text(doc: dict) -> str:
    """data/gnu-runtime.json as it is written: one function on a line."""
    head = "".join(f" {json.dumps(k)}: {json.dumps(v, ensure_ascii=False)},\n" for k, v in doc.items() if k != "functions")
    rows = ",\n".join("  " + json.dumps(r, ensure_ascii=False) for r in doc["functions"])
    return "{\n" + head + ' "functions": [\n' + rows + "\n ]\n}\n"


def record_exact(installed: dict[str, dict]) -> None:
    """Say in data/gnu-runtime.json where the installed sources ({path: header}) are and that they are exact. An EXACT
    source settles its address: other candidates for the same function leave the map."""
    f = ROOT / PLACES
    if not f.exists() or not installed:
        return
    doc = json.loads(f.read_text(encoding="utf-8"))
    at = {h["start"]: (path, h["symbol"]) for path, h in installed.items() if h["module"] == doc.get("module")}
    rows = []
    for r in doc["functions"]:
        path, symbol = at.get(int(r["start"], 16), (None, None))
        if path is not None and r["symbol"] == symbol:
            r = {**{k: v for k, v in r.items() if k not in ("source", "evidence", "or")}, "source": path, "evidence": "exact",
                 **({"or": r["or"]} if "or" in r else {})}
        elif path is not None:
            continue
        rows.append(r)
    if rows != doc["functions"]:
        doc["functions"] = rows
        f.write_text(places_text(doc), encoding="utf-8", newline="\n")


def installed_text(text: str) -> str:
    """The source as src/ keeps it: its note no longer says that nobody compared it, or that a comparison before this
    one could not accept it."""
    return NOT_ACCEPTED.sub("exact match verified", text.replace(NOT_COMPARED, "exact match verified", 1), count=1)


def install(rows: dict[Path, dict], names: dict[str, Names], origin: dict[Path, Path], tag: str) -> tuple[int, int]:
    """Copy the EXACT sources to src/, write their names to symbols/, and only then remove the originals: a run that is
    stopped in between leaves a complete tree with a few near misses too many, which lbplint.py lists."""
    covered = {(h["module"], h["start"]) for h in
               (M.parse_header(p) for p in (ROOT / "src").rglob("*") if p.suffix in (".c", ".cpp"))}
    moved, new, installed = [], defaultdict(list), {}
    for f, row in sorted(rows.items()):
        h = M.parse_header(f)
        if row["status"] != "EXACT" or (h["module"], h["start"]) in covered:
            continue
        dest = ROOT / "src" / P.src_dirs()[h["module"]] / f.name
        if dest.exists():
            print(f"NOT INSTALLED {f.name}: src/ has a file of that name")
            continue
        if (h["start"], h["end"]) not in listed_ranges(h["module"]):
            print(f"NOT INSTALLED {f.name}: EXACT, but data/functions-{h['module']}.txt has other bounds; correct the list, then run again")
            continue
        dest.write_text(installed_text(f.read_text(encoding="utf-8")), encoding="utf-8", newline="\n")
        covered.add((h["module"], h["start"]))
        moved.append(origin[f])
        installed[dest.relative_to(ROOT).as_posix()] = h
        n = names[h["module"]]
        for k in row["names"]:
            address = n.read.get(k)
            if address is not None and k not in n.known:
                n.known[k] = address
                new[h["module"]].append(f"{k} = 0x{address:08x};   # read from the retail relocations of the exact "
                                        f"source {dest.relative_to(ROOT).as_posix()} (lbplibrary.py) [{tag}]")
    for module, lines in new.items():
        table = ROOT / "symbols" / f"{module}.txt"
        old = table.read_bytes()
        with table.open("ab") as fh:
            fh.write((b"" if not old or old.endswith(b"\n") else b"\n") + ("\n".join(lines) + "\n").encode())
    record_exact(installed)
    for p in moved:
        try:
            p.unlink()
        except OSError as e:
            print(f"NOT REMOVED {p.name}: {e.strerror or e}")
    return len(moved), sum(map(len, new.values()))


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("paths", nargs="*", type=Path, help=f"sources or directories of sources (default: {DEFAULT})")
    ap.add_argument("--tag", required=True, help="name of this run's work directory, try/library-<tag>")
    ap.add_argument("--parallel", type=int, default=4)
    ap.add_argument("--install", action="store_true", help="move the EXACT ones to src/ and their names to symbols/")
    args = ap.parse_args(argv)
    work = ROOT / "try" / f"library-{args.tag}"
    if work.exists():
        raise SystemExit(f"{work} exists; use a new tag")
    found = sources(args.paths or [ROOT / DEFAULT])
    if not found:
        raise SystemExit("no sources")
    work.mkdir(parents=True)
    origin = {}
    for p in found:
        copy = work / p.name
        if copy in origin:
            raise SystemExit(f"two sources are called {p.name}")
        shutil.copyfile(p, copy)
        origin[copy] = p
    rows, names = settle(list(origin), work, args.parallel)
    exact = 0
    for f, row in sorted(rows.items(), key=lambda x: x[1]["start"]):
        h = M.parse_header(f)
        exact += (h["end"] - h["start"]) * (row["status"] == "EXACT")
        note = "" if (h["start"], h["end"]) in listed_ranges(h["module"]) else \
            f"  RANGE: 0x{h['start']:08x}-0x{h['end']:08x} is not in data/functions-{h['module']}.txt"
        if row["status"] != "EXACT" or note:
            print(f"{row['status']:18s} 0x{h['start']:08x} {f.name} {row.get('detail') or ''}{note}")
    done = install(rows, names, origin, args.tag) if args.install else (0, 0)
    print(json.dumps({"tag": args.tag, "sources": len(rows), **Counter(r["status"] for r in rows.values()),
                      "exact_bytes": exact, "installed": done[0], "names_added": done[1]}))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
