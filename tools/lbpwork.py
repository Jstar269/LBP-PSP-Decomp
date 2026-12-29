#!/usr/bin/env python3
"""The working tools of a matching lane, in one place: what to match, what is known about it, one round, the commit.

    python tools/lbpwork.py inv                          (re)build the inventory: build/work/inv.pkl, about a minute
    python tools/lbpwork.py list [options]               open functions, best first (--help for the filters)
    python tools/lbpwork.py ctx ADDR...                  compiler, siblings, prototypes of the callees, headers near it
    python tools/lbpwork.py show ADDR [FROM:TO]          compact listing: one line per block, names, constants, texts
    python tools/lbpwork.py try FILE... [-r] [-n N]      lbpmatch.py, then the aligned difference (-r: registers and
                                                         stack slots folded into a map "ours>retail")
    python tools/lbpwork.py var FILE [--max N]           every combination of the {{a|~|b}} alternatives in FILE
    python tools/lbpwork.py alias FILE                   GCC's count of aliased operands per function; from 500 on it
                                                         groups the aliases, and loops and reloads change shape
    python tools/lbpwork.py port FILE ADDR               a draft for ADDR from the exact source of a similar function
    python tools/lbpwork.py ship "message" FILE...       install, EXACT, gate, casts, clones, drop their near misses in
                                                         wip/, commit

Drafts live in `try/w/` (never committed). Nothing here decides a match: lbpmatch.py does, and `ship` refuses anything
it does not call EXACT. No command promotes or pushes. While a hold file exists nothing is compiled: the file named by the
environment variable LBP_HOLD, or any path listed in try/hold.txt.
"""
from __future__ import annotations

import argparse
import difflib
import itertools
import json
import os
import pickle
import re
import struct
import subprocess
import sys
import tempfile
import time
from collections import Counter, defaultdict
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpclone as C
import lbpdiff as D
import lbplint
import lbplits as L
import lbpmatch as M
import lbporigin as O
import lbpprcheck
import lbpproject as P

ROOT = M.ROOT
WORK = ROOT / "build" / "work"
INV = WORK / "inv.pkl"
DRAFTS = ROOT / "try" / "w"
MODULE = P.default_module()
VFPU_OPS = {18, 24, 25, 27, 50, 52, 53, 54, 55, 58, 60, 61, 62, 63}
PUBLIC = ("game", "libstdc++", "zlib", "newlib", "libgcc")     # what tools/lbppublish.py may publish


# ---------------------------------------------------------------- the module and the inventory

class Module:
    """The retail words, the function list, the names and what is already matched."""

    def __init__(self, name: str = MODULE):
        self.name = name
        self.data, seg = M.module_bytes({}, name)
        self.base = seg["file_offset"] - seg["start"]
        ledger = json.loads((M.CAMPAIGN / "ledger" / "campaign.json").read_text(encoding="utf-8-sig"))
        module = next(m for m in ledger["modules"] if m["name"] == name)
        self.ends = {f["start"]: f["end"] for f in module["functions"] if f.get("boundary_status") in P.USABLE_BOUNDARY}
        self.code = (min(self.ends), max(self.ends.values()))
        self.names = {a: n for n, a in M.load_symbols(name).items()}
        self.sources: dict[int, Path] = {}
        self.heads: dict[int, dict] = {}
        for p, h in headers().items():
            if h["module"] == name:
                self.sources[h["start"]], self.heads[h["start"]] = p, h

    def read(self, addr: int, size: int) -> bytes:
        return self.data[self.base + addr:self.base + addr + size]

    def words(self, start: int, end: int | None = None) -> list[int]:
        return C.words(self.read(start, (end or self.ends[start]) - start))

    def refs(self, start: int) -> list[tuple[int, int, int]]:
        return resolve(self.words(start), start)


def headers() -> dict[Path, dict]:
    """{source under src/: its header}. Reading 8,000 files takes a minute, so unchanged files come from a cache."""
    store = WORK / "heads.pkl"
    try:
        old = pickle.loads(store.read_bytes())
    except (OSError, EOFError, pickle.UnpicklingError):
        old = {}
    new, stack = {}, [ROOT / "src"]
    while stack:
        with os.scandir(stack.pop()) as entries:
            for e in entries:
                if e.is_dir():
                    stack.append(Path(e.path))
                elif e.name.endswith((".c", ".cpp")):
                    st = e.stat()
                    key = (st.st_mtime_ns, st.st_size)
                    seen = old.get(e.path)
                    new[e.path] = seen if seen and seen[0] == key else (key, M.parse_header(Path(e.path)))
    if new != old:
        WORK.mkdir(parents=True, exist_ok=True)
        part = store.with_suffix(f".{os.getpid()}")
        part.write_bytes(pickle.dumps(new))
        os.replace(part, store)
    return {Path(k): new[k][1] for k in sorted(new)}


def resolve(ws: list[int], start: int) -> list[tuple[int, int, int]]:
    """lbplits.addresses, for the VFPU loads and stores too (their two low offset bits belong to the register)."""
    ws = [49 << 26 | w & 0x3FFFFFC if w >> 26 in (50, 54, 58, 62) else w for w in ws]
    return L.addresses(lambda a: ws[(a - start) // 4], start, start + 4 * len(ws))


def token(w: int):
    op = w >> 26
    return (op, w & 63) if op in (0, 28, 31) else (op, w >> 16 & 31) if op == 1 else \
        (op, w >> 21 & 31, w & 63) if op == 17 else (op,)


def saves_vfpu(ws: list[int]) -> bool:
    """True when the prologue stores VFPU registers on the stack (sv.q to $sp): values kept across calls."""
    return any(w >> 26 == 62 and w >> 21 & 31 == 29 for w in ws[:80]) and \
        any(w >> 26 == 54 and w >> 21 & 31 == 29 for w in ws[-60:])


def build_inventory() -> dict:
    mod = Module()
    import lbpqueue
    starters = lbpqueue.starter_starts(mod.name)
    regions = O.load_regions()
    classes, _warn = O.classify()
    units = json.loads((ROOT / "data" / "translation-units.json").read_text(encoding="utf-8"))["modules"][mod.name]
    unit_of = {}
    for u in units:
        lo, hi = int(u["first"], 16), int(u["last"], 16)
        unit_of.update({a: u["name"].split("@")[0] for a in mod.ends if lo <= a <= hi})
    done = set(mod.sources)
    by_unit: dict[str, list[tuple[int, str, str]]] = defaultdict(list)
    for a in sorted(done):
        h = mod.heads[a]
        by_unit[unit_of.get(a, "-")].append((a, h.get("cc") or M.PRIMARY_PROFILE, h.get("lang", "c")))
    toks = {a: [token(w) for w in mod.words(a)] for a in mod.ends}
    grams: dict[tuple, list[int]] = defaultdict(list)
    own = {}
    for a, t in toks.items():
        own[a] = {tuple(t[i:i + 5]) for i in range(len(t) - 4)}
        for g in own[a]:
            grams[g].append(a)
    family = defaultdict(list)
    for a in mod.ends:
        if a not in done:
            family[C.analyse(mod.words(a))[0]].append(a)
    member = {a: v for v in family.values() for a in v}
    callers = Counter()
    for a in mod.ends:
        callers.update({(w & 0x3FFFFFF) << 2 for w in mod.words(a) if w >> 26 == 3})
    rows = {}
    for a in sorted(mod.ends):
        if a in done:
            continue
        ws, t = mod.words(a), toks[a]
        cls = O.region_class(regions, mod.name, a)
        if cls == "sony-sdk" and 0x08AD3B78 <= a < 0x08AD7288:
            cls = "zlib"             # between the matched zlib functions
        calls = [(w & 0x3FFFFFF) << 2 for w in ws if w >> 26 == 3]
        loads = [(op, to) for _at, op, to in mod.refs(a)]
        near = Counter()
        for g in own[a]:
            if len(grams[g]) <= 400:
                near.update(grams[g])
        best = []
        cand = [(2 * n / (len(own[a]) + len(own[b]) or 1), b) for b, n in near.items() if b != a and b not in member[a]]
        for _s, b in sorted(cand, reverse=True)[:10]:
            r = difflib.SequenceMatcher(None, t, toks[b], autojunk=False).ratio()
            best.append((round(r, 3), b, b in done))
        best.sort(reverse=True)
        pool = by_unit.get(unit_of.get(a, "-")) or []
        close = sorted(pool, key=lambda x: abs(x[0] - a))[:8]
        cc = Counter(x[1] for x in close).most_common(1)[0][0] if close else M.PRIMARY_PROFILE
        rows[a] = dict(a=a, size=4 * len(ws), cls=cls, unit=unit_of.get(a, "-"), cc=cc, cc_votes=len(close),
                       fam=[b for b in member[a] if b != a], near=[x for x in best if x[2]][:3],
                       near_open=[x for x in best if not x[2]][:3],
                       floats=len({to for op, to in loads if op == 49 and not mod.code[0] <= to < mod.code[1]}),
                       vfpu=sum(w >> 26 in VFPU_OPS for w in ws), saved=saves_vfpu(ws),
                       calls=len(calls), callees=len(set(calls)), known=len({c for c in calls if c in done}),
                       callers=callers[a], tables=sum(w & 0xFC1FFFFF == 8 and w >> 21 & 31 != 31 for w in ws),
                       fp=sum(w >> 26 in (17, 49, 57) for w in ws), starter=a in starters)
    matched = {a: (mod.ends.get(a, mod.heads[a]["end"]) - a, classes.get(O.rel(p), "unattributed"))
               for a, p in mod.sources.items()}
    out = dict(rows=rows, matched=matched, made=time.strftime("%Y-%m-%d %H:%M"))
    WORK.mkdir(parents=True, exist_ok=True)
    INV.write_bytes(pickle.dumps(out))
    return out


def inventory() -> dict:
    if INV.exists():
        saved: dict = pickle.loads(INV.read_bytes())
        # One saved before 2026-12-29 has another name for cc_votes and is made again.
        if all("cc_votes" in row for row in saved["rows"].values()):
            return saved
    print("(building the inventory first)", flush=True)
    return build_inventory()


def cmd_inv(_args) -> int:
    t = time.time()
    v = build_inventory()
    rows = v["rows"].values()
    print(f"{len(rows):,} open functions, {sum(r['size'] for r in rows):,} bytes ({time.time() - t:.0f} s)")
    for c in O.CLASSES:
        o, m = [r["size"] for r in rows if r["cls"] == c], [s for s, k in v["matched"].values() if k == c]
        if o or m:
            print(f"  {c:<13} open {len(o):>5} {sum(o):>10,}   matched {len(m):>5} {sum(m):>10,}")
    return 0


# ---------------------------------------------------------------- listings

BRANCH = re.compile(r"^(b\w+|j) ")


def parked() -> set[int]:
    """Addresses in try/parked.txt: functions this checkout may not list (a held question). No command shows them."""
    p = ROOT / "try" / "parked.txt"
    lines = p.read_text(encoding="utf-8").splitlines() if p.exists() else []
    return {int(x, 16) for line in lines if not line.startswith("#") for x in line.split()}


def disassemble(data: bytes, start: int) -> list[str]:
    WORK.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=WORK) as tmp:
        p = Path(tmp) / "f.bin"
        p.write_bytes(data)
        return [re.sub(r"\s+", " ", row[9:]).strip() for row in D.disasm(p, start)]


def text_at(mod: Module, addr: int) -> str | None:
    m = re.match(rb"[\t\n\r\x20-\x7e]{2,}(?=\0)", mod.read(addr, 200)) if addr >= mod.code[1] else None
    return m[0].decode() if m else None


def annotate(mod: Module, rows: list[str], ws: list[int], start: int) -> list[tuple[int, str, str, bool]]:
    """(address, instruction, note, is a branch target): calls by name, resolved addresses, float constants, texts."""
    end = start + 4 * len(rows)
    where = defaultdict(list)
    for at, op, to in resolve(ws, start):
        where[at].append((op, to))
    targets = {int(m[1], 16) for r in rows if BRANCH.match(r) for m in [re.search(r"0x([0-9a-f]+)$", r)] if m}
    out = []
    for i, r in enumerate(rows):
        at, note = start + 4 * i, ""
        if ws[i] >> 26 == 3:
            to = (ws[i] & 0x3FFFFFF) << 2
            src = mod.sources.get(to)
            r = "jal " + (mod.names.get(to) or f"{to:x}")
            note = "" if to in mod.names else src.stem.rsplit("_", 1)[0] if src else "?"
        elif at in where:
            said = []
            for op, to in where[at]:
                s = mod.names.get(to) or f"%{to:x}"
                raw = mod.read(to, 4)
                if ws[i] >> 26 in (49, 50) and to >= mod.code[1] and len(raw) == 4:
                    s += f"={struct.unpack('<f', raw)[0]:.9g}f"
                elif op == 9 and text_at(mod, to):
                    s += f"={text_at(mod, to)!r}"
                said.append(s)
            note = "|".join(dict.fromkeys(said))
        r = re.sub(r"0x([0-9a-f]+)$", lambda m: "L" + m[1][-5:] if int(m[1], 16) in targets and BRANCH.match(r) else m[0], r)
        out.append((at, r, note, at in targets))
    return out


def short(r: str) -> str:
    return re.sub(r"\bzero\b", "0", r).replace("addiu ", "ai ").replace("move ", "mv ")


def compact(rows, plain: bool = False) -> str:
    """One line per basic block (or per instruction with `plain`), `lui` lines that only start an address dropped."""
    out, cur = [], []

    def flush():
        if cur:
            out.append("; ".join(cur))
            cur.clear()
    left = 0
    for at, r, note, target in rows:
        if target:
            flush()
            cur.append(f"L{at & 0xFFFFF:05x}:")
        if r.startswith("lui ") and not plain and int(r.split(",")[1], 16) in range(0x880, 0x8D0):
            r = "~" + r[4:6]
        cur.append(short(r) + (f" <{note}>" if note else ""))
        if plain:
            flush()
            continue
        left -= 1
        if BRANCH.match(r) or r.startswith("jr "):
            left = 1
        elif left == 0:
            flush()
    flush()
    return "\n".join(out)


def cmd_show(args) -> int:
    mod, held = Module(), parked()
    a = args.addr
    if a in held:
        raise SystemExit(f"0x{a:08x} is parked (try/parked.txt)")
    if a not in mod.ends:
        raise SystemExit(f"0x{a:08x}: no function starts here")
    data = mod.read(a, mod.ends[a] - a)
    rows = annotate(mod, disassemble(data, a), C.words(data), a)
    if args.span:
        lo, hi = (int(x, 16) for x in args.span.split(":"))
        rows = [r for r in rows if lo <= r[0] < hi]
    print(f"== {a:08x}..{mod.ends[a]:08x} {len(data)} bytes {mod.sources.get(a, '')}")
    print(compact(rows, args.plain))
    return 0


# ---------------------------------------------------------------- what to match

def cmd_list(args) -> int:
    inv = inventory()
    held, now = parked(), {h["start"] for h in headers().values() if h["module"] == MODULE}
    rows = [r for r in inv["rows"].values() if r["cls"] in (args.cls or PUBLIC) and r["a"] not in now
            and not r["starter"] and r["a"] not in held]
    lo, hi = (int(x or d, 0) for x, d in zip(args.size.split(":"), ("0", "1000000")))
    rows = [r for r in rows if lo <= r["size"] <= hi]
    if args.range:
        a, b = (int(x, 16) for x in args.range.split(":"))
        rows = [r for r in rows if a <= r["a"] < b]
    if args.vfpu != "any":
        rows = [r for r in rows if {"none": not r["vfpu"], "some": r["vfpu"] and not r["saved"],
                                    "saved": r["saved"]}[args.vfpu]]
    if args.known:
        rows = [r for r in rows if r["known"] == r["callees"]]
    if args.near:
        rows = [r for r in rows if r["near"] and r["near"][0][0] >= args.near]

    def worth(r):
        """Bytes this one match brings: identical functions follow by clone, near ones by a port of the source."""
        total = r["size"] * (1 + len(r["fam"]))
        total += sum(inv["rows"][b]["size"] // 2 for s, b, _d in r["near_open"] if s >= .9 and b in inv["rows"])
        return total * (2 if r["near"] and r["near"][0][0] >= .95 else 1)
    first = {}
    for r in sorted(rows, key=lambda r: r["a"]):
        first.setdefault(min([r["a"], *(b for b in r["fam"] if b in inv["rows"])]), r)
    rows = sorted(first.values(), key=lambda r: r["a"] if args.sort == "addr" else r["size"] if args.sort == "size"
                  else (-worth(r), r["a"]))
    print(f"{len(rows)} functions, {sum(r['size'] for r in rows):,} bytes (with identical copies "
          f"{sum(r['size'] * (1 + len(r['fam'])) for r in rows):,}); inventory of {inv['made']}")
    print("address  size copies  nearest exact source  open siblings                  compiler     fp vfpu calls known callers")
    for r in rows[:args.n]:
        near = f"{r['near'][0][0]:.2f} {r['near'][0][1]:08x}" if r["near"] else "-"
        sib = " ".join(f"{b:07x}" for s, b, _d in r["near_open"] if s >= .9) or "-"
        print(f"{r['a']:08x} {r['size']:>4} {len(r['fam']):>4}    {near:<18} {sib:<30} {r['cc']:<12}{r['fp']:>3} "
              f"{r['vfpu']:>3}{'s' if r['saved'] else ' '} {r['calls']:>4} {r['known']}/{r['callees']} {r['callers']:>5}"
              f"{'  switch' if r['tables'] else ''}")
    return 0


COMMENT = re.compile(r"/\*.*?\*/|//[^\n]*", re.S)


def signature(path: Path, addr: int) -> str:
    """The definition line of the function a source matches, and the lbp headers it uses."""
    s = path.read_text(encoding="utf-8", errors="replace")
    name = re.search(r"symbol=(\S+)", s)[1]
    code = re.sub(r"^\s*#.*$", "", COMMENT.sub("", s), flags=re.M)
    found = [m for m in re.finditer(r"^[^\n;{}#][^;{}]*\)\s*(?:const\s*)?(?::[^;{}]*)?(?=\{)", code, re.M)
             if f"{addr:08x}" in m[0] or name in m[0]]
    inc = re.findall(r'#include "lbp/(\w+)\.h"', s)
    return (" ".join(found[-1][0].split()).replace('extern "C" ', "") if found else name) + \
        (f"   <{', '.join(inc)}>" if inc else "")


def cmd_ctx(args) -> int:
    mod, inv = Module(), inventory()
    for a in args.addr:
        r = inv["rows"].get(a)
        print(f"== {a:08x} {mod.ends[a] - a} bytes; {mod.sources.get(a) or 'open'}")
        if r:
            print(f"  compiler of the {r['cc_votes']} nearest matched functions of its unit ({r['unit']}): {r['cc']}; "
                  f"called {r['callers']} times" + ("; STARTER: do not match" if r["starter"] else ""))
            if r["fam"]:
                print("  identical but for addresses:", " ".join(f"{b:08x}" for b in r["fam"]))
            for score, b, _done in r["near"]:
                print(f"  like {score:.2f} {mod.sources[b].relative_to(ROOT).as_posix()}")
            for score, b, _done in r["near_open"]:
                print(f"  like {score:.2f} {b:08x} (open)")
        for c in dict.fromkeys((w & 0x3FFFFFF) << 2 for w in mod.words(a) if w >> 26 == 3):
            print(f"  calls {c:08x}", signature(mod.sources[c], c) if c in mod.sources else
                  mod.names.get(c) or f"open, {mod.ends.get(c, c) - c} bytes")
        who = [b for b in mod.sources if b in mod.ends
               and any(w >> 26 == 3 and (w & 0x3FFFFFF) << 2 == a for w in mod.words(b))]
        for b in who[:6]:
            text = mod.sources[b].read_text(encoding="utf-8", errors="replace")
            use = [" ".join(x.split()) for x in text.splitlines() if f"{a:08x}" in x and not x.startswith("/*")]
            print(f"  called by {mod.sources[b].name}: {' | '.join(use[:2])[:200]}")
        near = defaultdict(list)
        for b in sorted(mod.sources, key=lambda b: abs(b - a))[:40]:
            if abs(b - a) < 0x1800:
                text = mod.sources[b].read_text(encoding="utf-8", errors="replace")
                for h in re.findall(r'#include "lbp/(\w+)\.h"', text):
                    near[h].append(mod.sources[b].name)
        print("  headers near it:", ", ".join(f"{h} ({len(v)}, {v[0]})" for h, v in near.items()) or "none")
    return 0


# ---------------------------------------------------------------- one round

def held_back() -> None:
    """Stop while a hold file exists: the one LBP_HOLD names, or the ones listed in try/hold.txt (one path a line)."""
    listed = ROOT / "try" / "hold.txt"
    flags = listed.read_text(encoding="utf-8").split() if listed.exists() else []
    for flag in filter(None, [os.environ.get("LBP_HOLD"), *flags]):
        if os.path.exists(flag):
            raise SystemExit(f"{flag} exists: no compile now")


def match(files: list[Path], extra: Path | None = None) -> dict[Path, dict]:
    """lbpmatch.py on `files`: {file: {status, detail}}. Low priority: the computer is shared."""
    held_back()
    WORK.mkdir(parents=True, exist_ok=True)
    report = WORK / f"m{os.getpid()}.json"
    cmd = [sys.executable, str(ROOT / "tools" / "lbpmatch.py"), "--quiet", "--parallel", os.environ.get("LBP_JOBS", "1"),
           "--json", str(report), *(["--symbols-extra", str(extra)] if extra else []), *map(str, files)]
    r = subprocess.run(cmd, capture_output=True, text=True, encoding="utf-8", errors="replace",
                       creationflags=getattr(subprocess, "IDLE_PRIORITY_CLASS", 0))
    if not report.exists():
        raise SystemExit((r.stdout + r.stderr)[-3000:])
    rows = json.loads(report.read_text(encoding="utf-8"))
    report.unlink()
    return {(ROOT / x["source"]).resolve(): x for x in rows}


def ours(path: Path, h: dict) -> bytes | None:
    b = ROOT / "build" / h["module"] / M.build_key(path) / "text.bin"
    return D.function_bytes(b, h["start"], h["end"] - h["start"]) if b.exists() else None


SAVED = re.compile(r"\bs[0-8]\b|\$f(?:2\d|3[01])\b")
SLOT = re.compile(r"-?\d+(?=\(sp\))|(?<=sp,)-?\d+$")


def differences(mod: Module, body: bytes, start: int, end: int, loose: bool) -> tuple[list[str], int, list[str]]:
    """(aligned difference lines, instructions that differ, the maps ours>retail of `loose`)."""
    got = annotate(mod, disassemble(body, start), C.words(body), start)
    data = mod.read(start, end - start)
    want = annotate(mod, disassemble(data, start), C.words(data), start)

    def key(row):
        _at, r, note, _t = row
        if BRANCH.match(r):
            r = re.sub(r"(L|0x)[0-9a-f]+$", "L", r)
        elif note and not r.startswith("jal"):
            r = re.sub(r"-?\d+(?=\(\w+\)$)|-?\d+$", "N", r) + note
        return SLOT.sub("N", SAVED.sub("S", r)) if loose else r
    a, b = [key(x) for x in got], [key(x) for x in want]
    ops = difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes()
    lines, slots, regs, count = [], Counter(), Counter(), 0

    def say(row):
        return short(row[1]) + (f" <{row[2][:30]}>" if row[2] else "")
    for tag, a1, a2, b1, b2 in ops:
        if tag == "equal":
            for x, y in zip(got[a1:a2], want[b1:b2]):
                slots.update(p for p in zip(SLOT.findall(x[1]), SLOT.findall(y[1])) if p[0] != p[1])
                regs.update(p for p in zip(SAVED.findall(x[1]), SAVED.findall(y[1])) if p[0] != p[1])
            keep = range(b1, b2) if b2 - b1 <= 5 else [b1, b1 + 1, None, b2 - 2, b2 - 1]
            lines += ["     ..." if k is None else f"     {want[k][0] & 0xFFFFF:05x} {say(want[k])}" for k in keep]
            continue
        count += max(a2 - a1, b2 - b1)
        for k in range(max(a2 - a1, b2 - b1)):
            left = say(got[a1 + k]) if a1 + k < a2 else ""
            right = say(want[b1 + k]) if b1 + k < b2 else ""
            lines.append(f"  ** {want[min(b1 + k, len(want) - 1)][0] & 0xFFFFF:05x} {left:<44}| {right}")
    maps = [f"{n} ours>retail: " + " ".join(f"{x}>{y}*{k}" for (x, y), k in sorted(c.items()))
            for n, c in (("stack", slots), ("registers", regs)) if c and loose]
    return lines, count, maps


def cmd_try(args) -> int:
    files = [f.resolve() for f in args.files]
    result, mod, bad = match(files), None, 0
    for f in files:
        x = result[f]
        print(f"## {f.name} {x['status']} {str(x.get('detail') or '')[:1500 if x['status'] != 'MISMATCH' else 120]}")
        if x["status"] == "EXACT":
            continue
        bad += 1
        h = M.parse_header(f)
        body = ours(f, h)
        if body is None or x["status"] not in ("MISMATCH", "SECTION_MISMATCH"):
            continue
        mod = mod or Module()
        lines, count, maps = differences(mod, body, h["start"], h["end"], args.r)
        print(f"   ours {len(body)} retail {h['end'] - h['start']} bytes; {count} instructions differ")
        print("\n".join("   " + m for m in maps) + ("\n" if maps else "") + "\n".join(lines[:args.n]))
        if len(lines) > args.n:
            print(f"   ... {len(lines) - args.n} more lines (-n)")
    return 1 if bad else 0


GROUP = re.compile(r"\{\{(?:(\w+):)?(.*?)\}\}(?!\})", re.S)


def cmd_var(args) -> int:
    """{{a|~|b}} is one choice; {{name:a|~|b}} groups of one name choose together."""
    text = args.file.read_text(encoding="utf-8")
    marks = list(GROUP.finditer(text))
    names = [m[1] or f"#{n}" for n, m in enumerate(marks)]
    options = [m[2].split("|~|") for m in marks]
    size = {}
    for n, o in zip(names, options):
        size[n] = max(size.get(n, 0), len(o))
    picks = list(itertools.product(*(range(k) for k in size.values())))
    print(f"{len(picks)} combinations of {size}" + (f", the first {args.max}" if len(picks) > args.max else ""))
    folder = DRAFTS / "v"
    folder.mkdir(parents=True, exist_ok=True)
    files = {}
    for k, pick in enumerate(picks[:args.max]):
        choice, out, last = dict(zip(size, pick)), "", 0
        for m, n, o in zip(marks, names, options):
            out += text[last:m.start()] + o[min(choice[n], len(o) - 1)]
            last = m.end()
        f = folder / f"{args.file.stem}_v{k}{args.file.suffix}"
        f.write_text(out + text[last:], encoding="utf-8", newline="\n")
        files[f.resolve()] = pick
    result, mod, scores = {}, Module(), []
    todo = list(files)
    for k in range(0, len(todo), 24):
        result.update(match(todo[k:k + 24]))
        if any(result[f]["status"] == "EXACT" for f in todo[k:k + 24]):
            break
    for f, pick in files.items():
        if f not in result:
            continue
        h = M.parse_header(f)
        body = ours(f, h)
        if result[f]["status"] == "EXACT":
            scores.append((0, 0, pick, f, "EXACT"))
        elif body is None:
            scores.append((9999, 9999, pick, f, result[f]["status"] + " " + str(result[f].get("detail"))[-160:]))
        else:
            a, b = C.words(body), mod.words(h["start"], h["end"])
            same = sum(m.size for m in difflib.SequenceMatcher(None, a, b, autojunk=False).get_matching_blocks())
            scores.append((max(len(a), len(b)) - same, sum(x != y for x, y in itertools.zip_longest(a, b)), pick, f, ""))
    scores.sort(key=lambda x: x[:3])
    for words, place, pick, _f, why in scores[:args.n]:
        print(f"  {words:>4} aligned {place:>4} in place  {pick} {why}")
    best = DRAFTS / f"{args.file.stem}_best{args.file.suffix}"
    best.write_text(scores[0][3].read_text(encoding="utf-8"), encoding="utf-8", newline="\n")
    for f in files:
        f.unlink()
    print("best:", best.relative_to(ROOT).as_posix())
    return 0


# ---------------------------------------------------------------- porting and installing

NAMED = re.compile(r"\b([A-Za-z]\w*?_)([0-9a-f]{8})(?![0-9A-Za-z])")


def cmd_alias(args) -> int:
    """Total number of aliased virtual operands per function (-fdump-tree-alias1). At 500
    (--param max-aliased-vops) GCC 4.0 groups the aliases of the whole function."""
    held_back()
    h = M.parse_header(args.file)
    g = M.gcc_profiles()[h.get("cc", M.PRIMARY_PROFILE)]
    lang = "c++" if h["lang"] == "c++" else "c"
    script = "\n".join([*M.gcc_stage_lines(ROOT / "include"), f'cp "{M.to_wsl(args.file.resolve())}" "$LBPINC/x"', 'cd "$LBPINC"',
                        f"{g['driver']} {'-B ' + g['B'] if g['B'] else ''} {g['flags']} -x {lang} -I include {M.extra_args(h)} "
                        "--param max-aliased-vops=1000000 -fdump-tree-alias1-vops -S -o /dev/null x >&2",
                        "cat x.t*.alias1", 'rm -rf "${LBPINC:?}"'])
    r = subprocess.run(["wsl.exe", "-e", "bash", "-s"], input=script.encode(), capture_output=True)
    dump = r.stdout.decode("utf-8", "replace")
    if not dump:
        raise SystemExit(r.stderr.decode("utf-8", "replace")[-2000:])
    for m in re.finditer(r"^(.+?) ?: Total number of aliased vops: (-?\d+)", dump, re.M):
        print(f"{m[1]}: {m[2]} aliased operands{' (over the limit of 500: grouped)' if int(m[2]) >= 500 else ''}")
    return 0


def cmd_port(args) -> int:
    """The exact source of a similar function with the addresses of ADDR, taken from the aligned code."""
    mod, src = Module(), args.file.resolve()
    h = M.parse_header(src)
    a, b = h["start"], args.addr
    if b in mod.sources or b not in mod.ends:
        raise SystemExit(f"{b:08x}: {mod.sources.get(b, 'no function starts here')}")

    def keyed(start):
        ws, seen, keys = mod.words(start), {}, []
        for at, _op, to in mod.refs(start):
            seen[(at - start) // 4] = to
        for n, w in enumerate(ws):
            if w >> 26 == 3:
                seen[n] = (w & 0x3FFFFFF) << 2
            keys.append(3 << 26 if w >> 26 == 3 else w & 0xFFFF0000 if w >> 26 == 15 or n in seen else w)
        return keys, seen
    (ka, ra), (kb, rb) = keyed(a), keyed(b)
    where, clash, changed = {a: b}, set(), []
    for tag, a1, a2, b1, b2 in difflib.SequenceMatcher(None, ka, kb, autojunk=False).get_opcodes():
        if tag != "equal":
            changed.append(f"{a + 4 * a1:08x}+{a2 - a1} > {b + 4 * b1:08x}+{b2 - b1}")
        if a2 - a1 == b2 - b1:
            for k in range(a2 - a1):
                if a1 + k in ra and b1 + k in rb and where.setdefault(ra[a1 + k], rb[b1 + k]) != rb[b1 + k]:
                    clash.add(ra[a1 + k])
    lost = set()

    def repl(m):
        x = int(m[2], 16)
        if x in where:
            return f"{m[1]}{where[x]:08x}"
        lost.add(m[0])
        return m[0]
    head, rest = src.read_text(encoding="utf-8").split("\n", 1)
    head = re.sub(r"\bstart=0x\w+", f"start=0x{b:08x}", re.sub(r"\bend=0x\w+", f"end=0x{mod.ends[b]:08x}", head))
    head = re.sub(r"\b((?:rodata|data|sdata|bss|sbss)=0x)([0-9a-f]{8})", repl, NAMED.sub(repl, head))
    rest = re.sub(r"\A(?:/\* (?:Clone of|Mechanical|Written|Hand|Port of|Reconstruction by|AI-assisted|Template instance).*?\*/\n)+", "", rest,
                  flags=re.S)
    note = (f"/* Reconstruction by an AI agent from the disassembly ({YOUR_MODEL}), after {src.relative_to(ROOT).as_posix()}; "
            "exact match verified; names and types await human review. */\n")
    DRAFTS.mkdir(parents=True, exist_ok=True)
    out = DRAFTS / (re.sub(r"_?[0-9a-f]{8}$", "", src.stem) + f"_{b:08x}{src.suffix}")
    rest = NAMED.sub(repl, rest)
    # a mangled name in the header (_ZN14Graph_089008a0C1E...) carries the class name, which `rest` has just renamed
    head = re.sub(r"\bsymbol=\S+", lambda m: re.sub(rf"(?<=_){a:08x}(?!\d)", f"{b:08x}", m[0]), head)
    out.write_text(head + "\n" + note + rest, encoding="utf-8", newline="\n")
    print(f"{out.relative_to(ROOT).as_posix()}: {mod.ends[a] - a} > {mod.ends[b] - b} bytes")
    print("  code that differs:", "; ".join(changed[:12]) or "only addresses")
    if lost or clash:
        print("  check by hand:", " ".join(sorted(lost | {f"{x:08x} (two targets)" for x in clash})))
    return 0


YOUR_MODEL = "<your model>"      # what `port` leaves in the note and `ship` refuses
NAMED_MODEL = re.compile(r"Reconstruction by an AI agent[^;:(]*\((?!tool not recorded)[^)]+\)")
OFFSET_CAST = re.compile(r"\*\s*\(\s*(?:(?:const|volatile|unsigned|signed|struct)\s+)*\w+\s*\*+\s*\)\s*"
                         r"\(+[^;=]*?[+-]\s*(?:0x[0-9a-fA-F]+|\d+)\s*\)")


def clones(mod: Module, path: Path) -> list[tuple[Path, dict[str, int]]]:
    """Drafts for the open functions whose code is `path`'s but for the addresses (lbpclone.py's rules)."""
    import lbpqueue
    h = M.parse_header(path)
    a = h["start"]
    sig, refs = C.analyse(mod.words(a, h["end"]))
    base, out = M.load_symbols(mod.name), []
    skip = lbpqueue.starter_starts(mod.name) | parked() | set(mod.sources)
    folder = DRAFTS / "clones"
    folder.mkdir(parents=True, exist_ok=True)
    for b in mod.ends:
        if b == a or b in skip or mod.ends[b] - b != h["end"] - a:
            continue
        sig2, refs2 = C.analyse(mod.words(b))
        maps = C.mapping(refs, refs2) if sig2 == sig else None
        text = C.retarget(path.read_text(encoding="utf-8"), a, b, mod.ends[b], *maps) if maps else None
        if text is None:
            continue
        head, rest = C.NOTE.sub("", text, count=1).split("\n", 1)
        name = path.name.replace(f"{a:08x}", f"{b:08x}") if f"{a:08x}" in path.name else f"{path.stem}_{b:08x}{path.suffix}"
        f = folder / name
        f.write_text(f"{head}\n/* Clone of src/{path.parent.name}/{path.name} (lbpclone.py tag work): addresses "
                     f"substituted; exact match verified; names and types await human review. */\n{rest}",
                     encoding="utf-8", newline="\n")
        out.append((f, {n: v for n, v in C.symbol_entries(base, a, b, *maps).items() if base.get(n) != v}))
    return out


def git(*args: str) -> str:
    return subprocess.run(["git", "-C", str(ROOT), *args], capture_output=True, text=True, check=True).stdout


INCLUDE = re.compile(r'^\s*#\s*include\s+"([^"]+)"', re.M)
MAX_USERS = 60


def users(changed: set[str], sources: list[Path]) -> list[Path]:
    """The sources that see one of the `changed` files of include/ (paths as an #include names them), also indirectly."""
    seen: dict[str, bool] = {}

    def sees(text: str) -> bool:
        for name in INCLUDE.findall(text):
            if name not in seen:
                seen[name] = name in changed
                p = ROOT / "include" / name
                if not seen[name] and p.exists():
                    seen[name] = sees(p.read_text(encoding="utf-8", errors="replace"))
            if seen[name]:
                return True
        return False
    return [p for p in sources if sees(p.read_text(encoding="utf-8", errors="replace"))]


def install_source(path: Path, text: str, made: list[Path]) -> None:
    with path.open("x", encoding="utf-8", newline="\n") as stream:
        made.append(path)
        stream.write(text)


def cmd_ship(args) -> int:
    staged = git("diff", "--cached", "--name-only").split()
    if staged:
        raise SystemExit("REFUSED: already staged, commit or unstage first: " + " ".join(staged[:6]))
    dest = ROOT / "src" / C.SRC_DIRS[MODULE]
    made: list[Path] = []
    names = ROOT / "symbols" / f"{MODULE}.txt"

    def refuse(*why):
        raise SystemExit("REFUSED " + " ".join(map(str, why)))

    def checked(files):
        """Report a matcher that could not run as a refusal."""
        try:
            return match(files)
        except SystemExit as error:
            refuse("the matcher did not run:", error)

    def check_maps():
        """Every symbol map of symbols/, because the commit takes the whole folder."""
        for f in sorted(names.parent.rglob("*.txt")):
            if not f.is_file() or f.name.endswith(".literals.txt"):     # the lists of tools/lbplits.py are no symbol maps
                continue
            try:
                wrong = lbpprcheck.symbol_problems(f.read_text(encoding="utf-8"))
            except UnicodeDecodeError as error:
                wrong = [f"not UTF-8: {error}"]
            if wrong:       # an address name bound elsewhere makes a wrong call or literal match
                refuse(f"symbols/{f.relative_to(names.parent).as_posix()}:", *wrong[:4])

    check_maps()        # Module loads the active map itself
    mod, inv = Module(), inventory()
    staged_paths: list[str] = []
    appended = None
    near: dict[Path, bytes] = {}        # the near misses of the functions shipped: gone with the commit, back on a refusal
    try:
        for f in args.files:
            h, text = M.parse_header(f), f.read_text(encoding="utf-8")
            a = h["start"]
            if a in mod.sources or a in parked() or inv["rows"].get(a, {}).get("starter"):
                refuse(f.name, "already matched, parked or a starter function:", mod.sources.get(a, ""))
            if inv["rows"].get(a, {}).get("cls", "game") not in PUBLIC:
                refuse(f.name, "belongs to code that is never published")
            if mod.ends.get(a) != h["end"]:
                refuse(f.name, f"the function ends at {mod.ends.get(a, 0):08x}")
            kind, note = lbplint.provenance_note(text)
            if kind is None:
                refuse(f.name, "no provenance note CONTRIBUTING.md lists right after the header")
            if lbplint.says_a_person(note):
                refuse(f.name, 'the note says a person wrote it: write "by an AI agent" and name your model (CONTRIBUTING.md, "Line 2: the note")')
            if YOUR_MODEL in text or kind == "agent" and not NAMED_MODEL.search(note):
                refuse(f.name, 'name your model in the note (CONTRIBUTING.md, "Line 2: the note")')
            cast = OFFSET_CAST.search(COMMENT.sub("", text))
            if cast:
                refuse(f.name, "reaches a field through a cast with an offset:", " ".join(cast[0].split()))
            out = dest / f.name
            if out.exists():
                refuse(out, "exists")
            install_source(out, text, made)
        bad = [f"{f.name}: {x['status']} {str(x.get('detail'))[:200]}" for f, x in checked(made).items() if x["status"] != "EXACT"]
        if bad:
            refuse("not exact:", *bad)
        changed = {x.removeprefix("include/") for x in git("diff", "--name-only", "--", "include").split()}
        old = users(changed, [p for p in mod.sources.values() if p not in made]) if changed else []
        if len(old) > MAX_USERS:
            refuse(f"{len(old)} matched sources use the changed headers {' '.join(sorted(changed))}: add a new header instead")
        broken = [f.name for f, x in (checked(old) if old else {}).items() if x["status"] != "EXACT"]
        if broken:
            refuse("the changed headers break", *broken[:8])
        if not args.no_clones:
            lines = ship_clones(mod, dest, made)
            if lines:
                with names.open("ab") as stream:
                    appended = stream.tell(), lines
                    stream.write(lines)
        check_maps()
        gate = subprocess.run([sys.executable, str(ROOT / "tools" / "lbpgate.py"), *map(str, made)], capture_output=True, text=True)
        if gate.returncode:
            refuse("gate:", (gate.stdout + gate.stderr)[-800:])
        check_maps()        # again: a map may have changed while the gate ran
        heads = [M.parse_header(f) for f in made]
        size = sum(h["end"] - h["start"] for h in heads)
        paths = [*(str(f) for f in made), "include", "symbols"]
        shipped = {f.relative_to(ROOT).as_posix() for f in made}
        go, stay = lbplint.removable(ROOT, {name: sources for name, sources in lbplint.finished_near_misses(ROOT).items()
                                            if shipped.intersection(sources)})
        for name in go:
            near[ROOT / name] = (ROOT / name).read_bytes()
            (ROOT / name).unlink()
        for name, why in stay.items():
            print(f"kept {name}: {why}")
        git("add", "--", *paths)
        staged_paths = [*paths, *(str(f) for f in near)]
        if near:
            git("rm", "-q", "--cached", "--ignore-unmatch", "--", *(str(f) for f in near))
        git("commit", "-q", "-m", args.message, "-m", f"{len(made)} functions, {size:,} bytes.", "-m", args.trailer)
    except BaseException:
        for f in made:
            f.unlink(missing_ok=True)
        if appended is not None:
            # Keep other writers' lines, including any appended while the gate ran.
            offset, lines = appended
            with names.open("r+b") as stream:
                stream.seek(offset)
                tail = stream.readlines()
                count = len(tail)
                for line in lines.splitlines(keepends=True):
                    if line in tail:
                        tail.remove(line)
                if len(tail) != count:
                    stream.seek(offset)
                    stream.writelines(tail)
                    stream.truncate()
        for f, data in near.items():
            f.write_bytes(data)
        if staged_paths:
            git("restore", "--staged", "--", *staged_paths)
        raise
    print(git("log", "--oneline", "-1").strip(), f"| {len(made)} functions, {size:,} bytes"
          + (f", {len(near)} near miss(es) removed: read their notes in this commit" if near else ""))
    return 0


def ship_clones(mod: Module, dest: Path, made: list[Path]) -> bytes:
    """Install the exact clones, add them to `made` and return the symbol lines they need."""
    drafts = [d for f in list(made) for d in clones(mod, f)]
    if not drafts:
        return b""
    names, new = {}, {}
    for _f, e in drafts:
        names.update(e)
    extra = WORK / f"extra{os.getpid()}.txt"
    extra.write_text("".join(f"{n} = 0x{v:08x};\n" for n, v in sorted(names.items())), encoding="utf-8", newline="\n")
    res = match([f.resolve() for f, _e in drafts], extra)
    extra.unlink()
    for f, e in drafts:
        status = res[f.resolve()]["status"]
        print(f"  clone {f.name}: {status}")
        if status == "EXACT" and not (dest / f.name).exists():
            used = (ROOT / "build" / MODULE / M.build_key(f.resolve()) / "syms.ld").read_text(encoding="utf-8")
            new.update({n: v for n, v in e.items() if f"{n} = " in used})
            install_source(dest / f.name, f.read_text(encoding="utf-8"), made)
    return "".join(f"{n} = 0x{v:08x};   # clone\n" for n, v in sorted(new.items())).encode("utf-8")


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("inv").set_defaults(run=cmd_inv)

    def addr(text):
        return int(text, 16)
    p = sub.add_parser("list")
    p.add_argument("--size", default="0:", help="MIN:MAX bytes")
    p.add_argument("--range", help="FROM:TO, hexadecimal addresses (a lane's share)")
    p.add_argument("--vfpu", choices=("any", "none", "some", "saved"), default="any",
                   help="none: no VFPU instruction; some: VFPU, nothing saved; saved: VFPU registers kept across calls")
    p.add_argument("--known", action="store_true", help="only functions whose callees are all matched")
    p.add_argument("--near", type=float, help="only with an exact source at least this similar (0.9 = a port)")
    p.add_argument("--cls", action="append", choices=PUBLIC, help="only this origin class (default: all public ones)")
    p.add_argument("--sort", choices=("worth", "addr", "size"), default="worth")
    p.add_argument("-n", type=int, default=30)
    p.set_defaults(run=cmd_list)
    p = sub.add_parser("ctx")
    p.add_argument("addr", type=addr, nargs="+")
    p.set_defaults(run=cmd_ctx)
    p = sub.add_parser("show")
    p.add_argument("addr", type=addr)
    p.add_argument("span", nargs="?", help="FROM:TO, hexadecimal: only this part")
    p.add_argument("--plain", action="store_true", help="one instruction per line")
    p.set_defaults(run=cmd_show)
    p = sub.add_parser("try")
    p.add_argument("files", type=Path, nargs="+")
    p.add_argument("-r", action="store_true", help="fold saved registers and stack slots into a map ours>retail")
    p.add_argument("-n", type=int, default=60, help="lines of difference to print")
    p.set_defaults(run=cmd_try)
    p = sub.add_parser("var")
    p.add_argument("file", type=Path)
    p.add_argument("--max", type=int, default=96)
    p.add_argument("-n", type=int, default=12)
    p.set_defaults(run=cmd_var)
    p = sub.add_parser("alias")
    p.add_argument("file", type=Path)
    p.set_defaults(run=cmd_alias)
    p = sub.add_parser("port")
    p.add_argument("file", type=Path)
    p.add_argument("addr", type=addr)
    p.set_defaults(run=cmd_port)
    p = sub.add_parser("ship")
    p.add_argument("message")
    p.add_argument("files", type=Path, nargs="+")
    p.add_argument("--no-clones", action="store_true")
    p.add_argument("--trailer", default=os.environ.get("LBP_TRAILER", "Assisted-by: Claude Code (claude-opus-5-6)"))
    p.set_defaults(run=cmd_ship)
    args = ap.parse_args()
    return args.run(args)


if __name__ == "__main__":
    raise SystemExit(main())
