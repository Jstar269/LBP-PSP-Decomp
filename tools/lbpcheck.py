#!/usr/bin/env python3
"""Behavioural check of a near miss: does the candidate compute the same results as the original function?

    python tools/lbpcheck.py wip/<file>.c [more sources] [--states 200] [--seed 1] [--captured PATH]
                             [--returns int|int64|float|void] [--strict] [--vfpu] [--follow-calls]
                             [--interp builtin|nakagawa] [--json FILE]
    python tools/lbpcheck.py --raw ORIGINAL.bin CANDIDATE.bin --address 0x08900000 [same options]

A near miss compiles to code that differs from the retail bytes in a few instructions. lbpmatch.py can only say
EXACT or MISMATCH; this tool runs the original function's bytes and the candidate's linked bytes from the same
starting states and compares what each computes. The candidate side is what `python tools/lbpmatch.py <file>` last
linked at the retail address (`build/<module>/<key>/text.bin`, read as lbpnearmiss.py reads it, and its placed
.rodata/.data/.sdata); the original side is the retail function from your module. Both run over the same memory: the
module's load segments, a 64 KiB scratch region and a 64 KiB stack.

States:
  * random (`--states N`, default 200, `--seed S`): every register, HI/LO, every FPU register and the scratch and stack
    bytes are drawn from edge values (0, 1, -1, 0x80000000, 0x7fffffff, small and boundary integers), pointers into
    the scratch region and special floats (+-0, +-1, +-inf, NaN, the largest and smallest normal single, 2^24), so a
    pointer argument usually points at readable memory. State i of seed S is the same on every machine. The vector
    (VFPU) registers are drawn apart from the rest: small multiples of 1/4, special floats, plain floats or small whole
    numbers by state, no pending prefix and any condition bits. When either side has an lv.q or sv.q, which need a
    16-byte aligned address, the same states are used with every drawn pointer rounded down to 16 bytes.
  * captured (`--captured PATH`, a file or a directory of them; owner's machine only): starting states taken from a real
    run, as JSON in the format `psp-check-state.v1` (docs/GUIDE.md, "Behavioural check of a near miss") or as an
    `.nksnap` snapshot that Nakagawa Recomp writes while the game plays. A snapshot is the state at the start of one
    function's call, so it is used for that function only. A capture holds game memory: keep it under `try/` or
    outside the checkout, never commit it.

Each side runs until control leaves the function's bytes: it returns (to the return sentinel the run starts with in
ra), calls or jumps elsewhere (its first call, import or tail call), or reaches a syscall. Compared, in this order:
how control left (and where to), the registers, then every byte either side wrote. By default (the ABI view) the
registers are those a caller or callee can observe: at a return the return value (`--returns`, default `int`: v0;
`int64`: v0 and v1; `float`: f0; `void`: none), s0-s7, gp, sp, fp, ra and f20-f31; at a call or syscall the
argument registers a0-a3, t0-t3 and f12-f19, s0-s7, gp and fp (sp too at a tail jump). The VFPU's prefix and random
number registers are always compared, because they change what the next vector instruction does. No public document
says which of the 128 vector registers a function may change, so the ABI view does not decide: when they or VFPU_CC
differ on states that otherwise give the same results, the verdict line says so and names the first, and `--vfpu`
compares them all. A register that points into the function's own stack frame on both sides is not compared at a
call, and the bytes of that frame (from the entry sp down to the lowest sp of the side that wrote them) are not
compared, because a different frame layout moves them without changing behaviour. `--strict` compares every GPR (but
ra at a call), HI/LO, every FPU register, FCR31, every VFPU register and every written byte, frame included.

So without `--follow-calls` a non-leaf function is compared only up to its first call, and what it left in its own
frame for that call (a local whose address it passes) is never compared. `--follow-calls` runs calls and tail jumps
into the module's own code (as tools/lbpbounds.py finds it, without the import stubs; the stubs, data and unmapped
addresses still end the run) on both sides and compares where control finally leaves: the function's return, or the
first import, syscall or call out of the module code at any depth. A wrong value in a local that a callee reads then
shows in what the callee computes. More of the program runs, so more states can stop on something the interpreter
does not model (a vector operation whose rounding nobody published, a step budget); those are counted as not
checked, as before. A module whose code ranges cannot be read is run without following, and the report says so.

Verdicts, one line per function:
  SAME_RESULTS  "behaves like the original on N states": no checked state differs. This is a separate tier and is
                NEVER counted as matched: only EXACT counts (AGENTS.md), so no ledger, proof or progress figure reads it.
  SAME_TO_CALL  no checked state differs, but in some of them the run ended at a call (an import, a syscall, or any call
                without --follow-calls). Those states are the same only up to that call: code after it and locals
                passed to it are not compared, and the report names the call. Not a claim about the whole function.
                A function that ends by jumping to another one is compared to its end.
  DIFFERENT     the first state that differs, and the first differing exit, register (in the order above) or address.
  NOT_CHECKED   nothing could be compared, with the reason (no build products, no configuration, an instruction the
                interpreter does not model, ...). A state the original side cannot finish (it leaves the modelled
                memory, runs out of steps, or reaches an unmodelled instruction) is not checked and is counted by
                reason; a state the candidate cannot finish where the original did is a difference. Also the verdict
                when no state differs but one cannot be decided (`cannot decide`): the candidate used an address that
                means something else because the two bodies differ in length (tools/lbpinterp.py, Track), or only
                the frame layout can explain what differs. Neither SAME verdict is given then. An import that one
                side calls directly and the other through a function of its own is DIFFERENT, not looked through.

A division by zero is not modelled (the hardware leaves HI/LO unpredictable). A state where both sides divide by zero is not
checked; one where only one side does is DIFFERENT, even if the quotient is never used.
The return type is not known here: with `--returns int` (the default) or `int64`, $f0 is not compared, because it may
hold a leftover. When it differs on states that otherwise give the same results, the verdict line says so.

The interpreter (`--interp builtin`, the default) is tools/lbpinterp.py, project-authored from the MIPS ISA, which
refuses by name what it does not model; its vector unit is tools/lbpvfpu.py. `--interp nakagawa` runs both sides in
Nakagawa Recomp's reference interpreter instead (its `run_elf` program, run as a separate program: set
LBPCHECK_RUN_ELF to a run_elf built with `make run_elf` in your Nakagawa checkout). It has no VFPU, so a state that
reaches a vector instruction is not checked there. It models only its 64 MiB RAM at 0x08000000, which holds the
EBOOT, the scratch region and the stack, so LBP functions can run there; a function whose memory lies elsewhere is
NOT_CHECKED.
Nakagawa Recomp is a separate project under GPL-3.0-or-later: no code of it is in this repository or imported
here; this option only starts the run_elf you built yourself and reads its output.

Exit status: 0 when every function is SAME_RESULTS, 1 when any is DIFFERENT, 2 otherwise (SAME_TO_CALL, not checked,
usage).
"""
from __future__ import annotations

import argparse
import functools
import json
import os
import random
import re
import struct
import subprocess
import sys
import tempfile
from collections import Counter
from collections.abc import Callable
from dataclasses import dataclass, field
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpinterp as I  # noqa: E402
import lbpvfpu as V  # noqa: E402

TOOL = "lbpcheck"
RUN_ELF_ENV = "LBPCHECK_RUN_ELF"
BUILD_ROOT_ENV = "LBPMATCH_BUILD_ROOT"
STATE_FORMAT = "psp-check-state.v1"

SCRATCH_BASE, SCRATCH_SIZE = 0x0A000000, 0x10000
STACK_BASE, STACK_SIZE = 0x0A100000, 0x10000
ENTRY_SP = STACK_BASE + 0xC000           # 16 KiB of caller frame above, 48 KiB for the function below
FRAME_WINDOW = 0x10000                  # a stack pointer within this distance below the entry sp still points at a frame
POINTER_SLACK = 0x1000                  # a random pointer leaves this much readable memory after it
MAX_STEPS = 100000
NAKAGAWA_RAM = (0x08000000, 0x0C000000)

EDGE_INTS = (0, 1, 0xFFFFFFFF, 0x80000000, 0x7FFFFFFF, 2, 3, 0xFFFFFFFE, 0x80000001, 0x7FFFFFFE,
             0x7FFF, 0x8000, 0xFFFF, 0x10000, 0xFFFF8000, 0x7F, 0x80, 0xFF, 0x100)
SPECIAL_FLOATS = (0x00000000, 0x80000000, 0x3F800000, 0xBF800000, 0x3F000000, 0x40000000, 0x7F800000, 0xFF800000,
                  0x7FC00000, 0x7F7FFFFF, 0xFF7FFFFF, 0x00800000, 0x80800000, 0x4B800000, 0x40490FDB)

ARG_GPRS = (4, 5, 6, 7, 8, 9, 10, 11)                 # a0-a3, t0-t3 (the PSP's EABI passes eight)
SAVED_GPRS = (16, 17, 18, 19, 20, 21, 22, 23, 28, 30)  # s0-s7, gp, fp
RETURN_GPRS = {"int": (2,), "int64": (2, 3), "float": (), "void": ()}
RETURN_FPRS = {"int": (), "int64": (), "float": (0,), "void": ()}
ARG_FPRS = tuple(range(12, 20))
SAVED_FPRS = tuple(range(20, 32))


class NotChecked(Exception):
    pass


class StateNotChecked(NotChecked):
    """This starting state cannot be modelled; later states may still be checked."""


class Undecided(StateNotChecked):
    """Both sides ran, but the runs do not show whether they do the same; neither SAME verdict is then given."""


@dataclass
class StartState:
    label: str
    cpu: I.CpuState
    blocks: list[tuple[int, bytes]]
    sp: int
    entry: int | None = None            # the function whose call this state starts, when the capture says so
    ram: bool = False                   # the blocks are all of the game's RAM that was not zero


@dataclass
class Function:
    label: str
    start: int
    original: bytes
    candidate: bytes
    segments: list[tuple[int, bytes]] = field(default_factory=list)   # the module's load segments (both sides)
    overlays: list[tuple[int, bytes]] = field(default_factory=list)   # the candidate's placed data sections
    names: dict[int, str] = field(default_factory=dict)
    code: list[tuple[int, int]] = field(default_factory=list)         # the module's own code, without import stubs


# ------------------------------------------------------------------------------------------------------------------
# starting states

def random_vectors(index: int, seed: int) -> tuple[list[int], list[int]]:
    """The VFPU registers of state `index`, from a stream of their own, so the other registers do not depend on them.
    Half the states hold small exact numbers, whose sums and products no rounding rule changes."""
    rng = random.Random(f"psp-check-vfpu:{seed}:{index}")
    draw = (lambda: rng.randrange(-64, 65) / 4, lambda: I.f32(rng.choice(SPECIAL_FLOATS)),
            lambda: rng.uniform(-1000.0, 1000.0), lambda: float(rng.randrange(-8, 9)))[index % 4]
    controls = list(V.RESET_CONTROLS)
    controls[V.CC] = rng.getrandbits(6)
    return [I.bits_of(draw()) for _ in range(128)], controls


def random_state(index: int, seed: int, quads: bool = False) -> StartState:
    """State `index` of a seed; with `quads` the same draws with every drawn pointer at a 16-byte boundary."""
    rng = random.Random(f"psp-check:{seed}:{index}")   # the same states in both decomps
    profile = index % 4                  # 0: pointer arguments, 1: edge values, 2: anything, 3: small integers

    def pointer() -> int:
        address = SCRATCH_BASE + rng.randrange(0, SCRATCH_SIZE - POINTER_SLACK, 4)
        return address & ~15 if quads else address

    def value(arg: bool) -> int:
        x = rng.random()
        if profile == 0 and arg:
            return pointer() if x < 0.85 else rng.choice(EDGE_INTS)
        if profile == 1:
            return rng.choice(EDGE_INTS) if x < 0.8 else pointer()
        if profile == 3:
            return rng.randrange(-8, 64) & I.MASK if x < 0.8 else pointer()
        if x < 0.35:
            return rng.choice(EDGE_INTS)
        if x < 0.7:
            return pointer()
        return rng.getrandbits(32)

    def float_word() -> int:
        x = rng.random()
        if x < 0.5:
            return rng.choice(SPECIAL_FLOATS)
        if x < 0.85:
            return I.bits_of(rng.uniform(-1000.0, 1000.0))
        return rng.getrandbits(32)

    cpu = I.CpuState()
    for i in range(1, 32):
        cpu.gpr[i] = value(i in ARG_GPRS)
    cpu.gpr[29] = ENTRY_SP
    cpu.gpr[31] = I.RETURN_SENTINEL
    cpu.hi, cpu.lo = value(False), value(False)
    cpu.fpr = [float_word() for _ in range(32)]
    cpu.fcr31 = I.FCC0 if rng.random() < 0.5 else 0
    cpu.vpr, cpu.vcr = random_vectors(index, seed)

    def fill(size: int) -> bytes:
        out = bytearray()
        for _ in range(size // 4):
            x = rng.random()
            w = pointer() if x < 0.25 else rng.choice(EDGE_INTS) if x < 0.5 else float_word() if x < 0.6 \
                else rng.getrandbits(32)
            out += struct.pack("<I", w)
        return bytes(out)

    return StartState(f"state {index}" + (" (pointers at 16-byte boundaries)" if quads else ""), cpu,
                      [(SCRATCH_BASE, fill(SCRATCH_SIZE)), (STACK_BASE, fill(STACK_SIZE))], ENTRY_SP)


def moves_quads(fn: Function) -> bool:
    """Either side has an lv.q or sv.q, which fault on an address that is not a multiple of 16."""
    return any(V.mnemonic(w) in ("lv.q", "sv.q") for code in (fn.original, fn.candidate)
               for w, in struct.iter_unpack("<I", code[:len(code) & ~3]))


def _word(text, what: str) -> int:
    if isinstance(text, int):
        v = text
    elif isinstance(text, str) and re.fullmatch(r"(0x)?[0-9A-Fa-f]{1,8}", text.strip()):
        v = int(text.strip(), 16)
    else:
        raise NotChecked(f"{what}: {text!r} is not a 32-bit hex value")
    if not 0 <= v <= I.MASK:
        raise NotChecked(f"{what}: {text!r} is not a 32-bit value")
    return v


# An `.nksnap` snapshot, version 1 (written by Nakagawa Recomp; its docs/DEBUGGING.md, "Snapshot execution"), little-endian:
# the magic, two words (version and size of the register record), the record, the entry pc, the number of memory blocks,
# then address, size and bytes of each. A game run writes every page of RAM that was not zero or that the call changed,
# so what is left out was zero (layers()). Of the record the registers the interpreter models are read.
NKSNAP_MAGIC, NKSNAP_RECORD = b"NKSNAP01", (3, 1000)
# r0-r31, hi, lo, (pc), f0-f31, fcr31, FP condition, then the vector and the VFPU control registers in lbpvfpu.py's order
NKSNAP_REGISTERS = struct.Struct("<32I II 4x 32I II 128I 16I")


def nksnap_state(path: Path) -> StartState:
    data = path.read_bytes()
    if data[:8] != NKSNAP_MAGIC:
        raise NotChecked(f"{path.name}: not an nksnap v1 snapshot")
    try:
        record = struct.unpack_from("<II", data, 8)
        if record != NKSNAP_RECORD:
            raise NotChecked(f"{path.name}: its register record is version {record[0]} with {record[1]} bytes; this tool "
                             f"reads version {NKSNAP_RECORD[0]} with {NKSNAP_RECORD[1]}")
        regs = NKSNAP_REGISTERS.unpack_from(data, 16)
        at = 16 + record[1]
        entry, count = struct.unpack_from("<II", data, at)
        at += 8
        blocks = []
        for _ in range(count):
            address, size = struct.unpack_from("<II", data, at)
            at += 8 + size
            if at > len(data):
                raise struct.error
            blocks.append((address, data[at - size:at]))
    except struct.error:
        raise NotChecked(f"{path.name}: the snapshot is cut short") from None
    if at != len(data):
        raise NotChecked(f"{path.name}: {len(data) - at} bytes after the last memory block")
    ordered = sorted(blocks)
    for (lo, body), (nxt, _) in zip(ordered, ordered[1:]):
        if nxt < lo + len(body):
            raise NotChecked(f"{path.name}: the memory blocks at 0x{lo:08x} and 0x{nxt:08x} overlap")
    gpr = [0, *regs[1:31], I.RETURN_SENTINEL]
    cpu = I.CpuState(gpr, regs[32], regs[33], list(regs[34:66]), regs[66] & I.FCR31_BITS & ~I.FCC0, list(regs[68:196]),
                     [V.control_word(i, w) for i, w in enumerate(regs[196:])])
    if regs[67]:
        cpu.fcr31 |= I.FCC0
    return StartState(f"captured {path.name}", cpu, blocks, gpr[29], entry, ram=True)


def captured_states(path: Path) -> list[StartState]:
    """Starting states of a file or of every one in a directory: psp-check-state.v1 (one object or a list of them per
    `.json`) and `.nksnap` snapshots."""
    files = sorted([*path.glob("*.json"), *path.glob("*.nksnap")]) if path.is_dir() else [path]
    out: list[StartState] = []
    for f in files:
        if f.suffix == ".nksnap":
            out.append(nksnap_state(f))
            continue
        data = json.loads(f.read_text(encoding="utf-8"))
        for n, item in enumerate(data if isinstance(data, list) else [data]):
            where = f"{f.name}[{n}]"
            if not isinstance(item, dict) or item.get("format") != STATE_FORMAT:
                raise NotChecked(f"{where}: not a {STATE_FORMAT} state")
            cpu = I.CpuState()
            for name, v in (item.get("gpr") or {}).items():
                if name not in I.REG_INDEX:
                    raise NotChecked(f"{where}: unknown register {name!r}")
                cpu.gpr[I.REG_INDEX[name]] = _word(v, f"{where} {name}")
            for name, v in (item.get("fpr") or {}).items():
                m = re.fullmatch(r"f(\d+)", name)
                if not m or int(m.group(1)) > 31:
                    raise NotChecked(f"{where}: unknown FPU register {name!r}")
                cpu.fpr[int(m.group(1))] = _word(v, f"{where} {name}")
            for name, v in (item.get("vfpr") or {}).items():
                if name not in V.REGISTERS:
                    raise NotChecked(f"{where}: unknown VFPU register {name!r}")
                cpu.vpr[V.REGISTERS[name]] = _word(v, f"{where} {name}")
            for name, v in (item.get("vfpu") or {}).items():
                if name not in V.CONTROLS:
                    raise NotChecked(f"{where}: unknown VFPU control register {name!r}")
                number = V.CONTROLS.index(name)
                cpu.vcr[number] = V.control_word(number, _word(v, f"{where} {name}"))
            cpu.hi = _word(item.get("hi", 0), f"{where} hi")
            cpu.lo = _word(item.get("lo", 0), f"{where} lo")
            cpu.fcr31 = _word(item.get("fcr31", 0), f"{where} fcr31") & I.FCR31_BITS
            cpu.gpr[0] = 0
            cpu.gpr[31] = I.RETURN_SENTINEL      # the captured return address means nothing here
            blocks = []
            for b in item.get("memory") or []:
                hexdata = b.get("hex", "")
                if not re.fullmatch(r"(?:[0-9A-Fa-f]{2})*", hexdata):
                    raise NotChecked(f"{where}: a memory block's hex is not bytes")
                blocks.append((_word(b.get("address"), f"{where} memory address"), bytes.fromhex(hexdata)))
            out.append(StartState(f"captured {where}", cpu, blocks, cpu.gpr[29]))
    return out


# ------------------------------------------------------------------------------------------------------------------
# running one side

@functools.cache
def zero_ram() -> bytes:
    return bytes(NAKAGAWA_RAM[1] - NAKAGAWA_RAM[0])


def layers(fn: Function, state: StartState) -> list[tuple[int, bytes]]:
    """The memory a run starts with but for the function's code, lowest layer first. A state that holds all of RAM says
    what the module's data was in the game, so the module file is not used at all: a page such a snapshot leaves out
    was zero there, whatever the file has."""
    return [*([(NAKAGAWA_RAM[0], zero_ram())] if state.ram else fn.segments), *state.blocks]


def start_byte(fn: Function, state: StartState) -> Callable[[int], int | None]:
    """address -> the byte the game has there when the call begins (None: outside the modelled memory). The candidate's
    placed data is not part of it: that is what its own link put there."""
    top_down = [(fn.start, fn.original), *layers(fn, state)[::-1]]
    return lambda a: next((data[a - lo] for lo, data in top_down if lo <= a < lo + len(data)), None)


def side_memory(fn: Function, state: StartState, candidate: bool) -> tuple[I.Memory, int]:
    """The memory a side starts with, and the end of its code."""
    mem = I.Memory()
    code = fn.candidate if candidate else fn.original
    try:
        for addr, data in layers(fn, state):
            mem.map(addr, data)
        if state.ram and [mem.byte(fn.start + i) for i in range(len(fn.original))] != list(fn.original):
            raise StateNotChecked("the snapshot does not hold the function's own code, so it is not one of all of RAM "
                                  "(SR_VERIFY_CAPTURE writes those)")
        if candidate:
            for addr, data in fn.overlays:
                mem.map(addr, data)
        mem.map(fn.start, code)
    except ValueError as e:
        raise StateNotChecked(f"the memory map does not fit: {e}") from None
    return mem, fn.start + len(code)


def track(fn: Function, state: StartState, candidate: bool) -> I.Track:
    """The I.Track of one run: exact for the original and for a candidate with the same bytes."""
    end = fn.start + len(fn.original)
    if not candidate or fn.candidate == fn.original:
        return I.Track(fn.start, end)
    retail = start_byte(fn, state)
    labels = frozenset(int.from_bytes(data[i:i + 4], "little")
                       for lo, data in fn.overlays for i in range(-lo % 4, len(data) - 3, 4))
    foreign = frozenset(lo + i for lo, data in fn.overlays for i, b in enumerate(data) if retail(lo + i) != b)
    return I.Track(fn.start, fn.start + len(fn.candidate), end, labels, foreign)


def run_builtin(fn: Function, state: StartState, candidate: bool, max_steps: int,
                follow: tuple[tuple[int, int], ...] = ()) -> I.Outcome:
    mem, end = side_memory(fn, state, candidate)
    return I.run(mem, state.cpu, fn.start, end, max_steps, follow, track(fn, state, candidate))


class Nakagawa:
    """Nakagawa Recomp's reference interpreter, driven as an external program: its run_elf loads a non-relocated
    ELF, seeds the registers from a `# init` line and writes a per-instruction trace (its tools/TRACE_FORMAT.md)."""

    STOP = re.compile(r"run_elf: stop_reason=(\S+) pc=0x([0-9a-fA-F]+) op=0x([0-9a-fA-F]+) executed=(\d+)")

    def __init__(self, exe: Path):
        self.exe = exe

    @staticmethod
    def elf(entry: int, regions: list[tuple[int, bytes]]) -> bytes:
        phoff, n = 52, len(regions)
        data_off = phoff + 32 * n
        head = struct.pack("<4sBBBB8xHHIIIIIHHHHHH", b"\x7fELF", 1, 1, 1, 0, 2, 8, 1, entry, phoff, 0, 0,
                           52, 32, n, 40, 0, 0)
        phs, blobs, off = b"", b"", data_off
        for addr, data in regions:
            phs += struct.pack("<8I", 1, off, addr, addr, len(data), len(data), 7, 4)
            blobs += data
            off += len(data)
        return head + phs + blobs

    def run(self, fn: Function, state: StartState, candidate: bool, max_steps: int,
            follow: tuple[tuple[int, int], ...] = ()) -> I.Outcome:
        mem, end = side_memory(fn, state, candidate)
        regions = [(b, bytes(buf)) for b, buf in mem.regions]
        for b, data in regions:
            if not (NAKAGAWA_RAM[0] <= b and b + len(data) <= NAKAGAWA_RAM[1]):
                raise StateNotChecked(f"Nakagawa's reference interpreter models RAM 0x{NAKAGAWA_RAM[0]:08x}-"
                                      f"0x{NAKAGAWA_RAM[1] - 1:08x} only; this function's memory includes "
                                      f"0x{b:08x}-0x{b + len(data) - 1:08x}")
        cpu = state.cpu
        init = ["# init"] + [f"r{i}=0x{cpu.gpr[i]:08x}" for i in range(1, 32)] + \
               [f"f{i}=0x{cpu.fpr[i]:08x}" for i in range(32)] + \
               [f"hi=0x{cpu.hi:08x}", f"lo=0x{cpu.lo:08x}", f"fcr31=0x{cpu.fcr31:08x}"]
        with tempfile.TemporaryDirectory(prefix=f"{TOOL}-") as tmp:
            t = Path(tmp)
            (t / "f.elf").write_bytes(self.elf(fn.start, regions))
            (t / "init.trace").write_text(" ".join(init) + "\n", encoding="ascii")
            env = dict(os.environ, SR_BREAK_FATAL="1")
            try:
                proc = subprocess.run([str(self.exe), str(t / "f.elf"), str(t / "init.trace"), str(t / "out.trace"),
                                       str(max_steps)], capture_output=True, text=True, timeout=120, env=env)
            except (OSError, subprocess.TimeoutExpired) as e:
                raise NotChecked(f"run_elf could not be run: {e}") from None
            m = self.STOP.search(proc.stderr)
            if not m or not (t / "out.trace").exists():
                tail = proc.stderr.strip().splitlines()[-1:] or ["no output"]
                raise NotChecked(f"run_elf gave no stop line ({tail[0]})")
            lines = (t / "out.trace").read_text(encoding="ascii", errors="replace").splitlines()
        return self.outcome(fn.start, end, cpu, mem, lines, m.group(1), int(m.group(2), 16), int(m.group(3), 16),
                            follow, track(fn, state, candidate))

    @staticmethod
    def outcome(start: int, end: int, init: I.CpuState, mem: I.Memory, lines: list[str], reason: str, stop_pc: int,
                stop_op: int, follow: tuple[tuple[int, int], ...] = (), track: I.Track | None = None) -> I.Outcome:
        s = init.copy()
        track = track or I.Track(start, end)

        def inside(pc: int) -> bool:
            return start <= pc < end or any(lo <= pc < hi for lo, hi in follow)

        writes: dict[int, int] = {}
        steps, low = 0, s.gpr[29]

        def finish(kind: str, pc: int, target: int | None = None, detail: str = "") -> I.Outcome:
            before = {a: mem.byte(a) for a in sorted(writes)}
            return I.Outcome(kind, s, pc, target, detail, steps, before, dict(sorted(writes.items())), track.fell_off,
                             low_sp=low)

        def left(pc: int) -> I.Outcome | None:
            """The outcome when the run ends on reaching pc, before anything there runs."""
            try:
                ended = track.arrive(pc)
            except I.Refused as e:
                return finish(e.kind, pc, detail=f"{e.detail} at 0x{pc:08x}")
            if pc == I.RETURN_SENTINEL or not (ended or not inside(pc)):
                return None
            return finish("call" if track.linked else "jump", pc, target=pc)

        for line in lines:
            if not line or line.startswith("#"):
                continue
            tokens = line.split()
            pc, op = int(tokens[1][3:], 16), int(tokens[2][3:], 16)
            out = left(pc)
            if out is not None:
                return out
            try:
                track.access(pc, op, s.gpr)
            except I.Refused as e:
                return finish(e.kind, pc, detail=f"{e.detail} (instruction 0x{op:08x} at 0x{pc:08x})")
            if op >> 26 == 0 and op & 0x3F in (0x1A, 0x1B) and s.gpr[(op >> 16) & 31] == 0:    # that interpreter goes on
                return finish("unsupported", pc, detail=f"{I.DIVISION_BY_ZERO} (instruction 0x{op:08x} at 0x{pc:08x})")
            for tok in tokens[3:]:
                name, value = tok.split("=", 1)
                v = int(value, 16)
                if name.startswith("m"):
                    size, addr = re.fullmatch(r"m(8|16|32)\[0x([0-9a-fA-F]+)\]", name).groups()
                    for i in range(int(size) // 8):
                        writes[int(addr, 16) + i] = (v >> (8 * i)) & 0xFF
                elif name == "hi":
                    s.hi = v
                elif name == "lo":
                    s.lo = v
                elif name == "fcr31":
                    s.fcr31 = v
                elif name[0] == "r":
                    s.gpr[int(name[1:])] = v
                elif name[0] == "f":
                    s.fpr[int(name[1:])] = v
                else:                       # a vector register: the trace does not show the prefixes that go with it
                    raise NotChecked(f"run_elf traced {name}, which this tool does not compare")
            track.ran(pc, op)
            steps += 1
            low = min(low, s.gpr[29])
        if reason == "returned":
            return finish("return", I.RETURN_SENTINEL)
        out = left(stop_pc)
        if out is not None:
            return out
        if reason == "syscall":
            return finish("syscall", stop_pc, target=(stop_op >> 6) & 0xFFFFF)
        kind = {"memory-fault": "fault", "unimplemented": "unsupported", "break": "break",
                "step-limit": "limit"}.get(reason, "unsupported")
        named = f" ({V.mnemonic(stop_op)})" if stop_op >> 26 in V.OPCODES else ""
        return finish(kind, stop_pc, detail=f"Nakagawa's interpreter stopped: {reason}{named} at instruction "
                                            f"0x{stop_op:08x} at 0x{stop_pc:08x}")


# ------------------------------------------------------------------------------------------------------------------
# comparing two outcomes

def _reg(i: int) -> str:
    return I.REG_NAMES[i]


def exit_text(o: I.Outcome, names: dict[int, str]) -> str:
    if o.kind == "return":
        return "returned"
    if o.kind == "syscall":
        return f"reached syscall 0x{o.target:x}"
    if o.kind in ("call", "jump"):
        name = names.get(o.target)
        return f"{'called' if o.kind == 'call' else 'jumped to'} 0x{o.target:08x}" + (f" ({name})" if name else "")
    return f"stopped ({o.kind}): {o.detail}"


def nested_jump(x: I.Outcome) -> bool:
    """A jump out of a callee that was followed: the function's own frame is live, as at a call."""
    return x.kind == "jump" and x.state.gpr[31] != I.RETURN_SENTINEL


def call_name(o: I.Outcome, names: dict[int, str]) -> str | None:
    """The call that ended the run with the function unfinished, or None when it ran to its end."""
    if o.kind == "syscall":
        return f"syscall 0x{o.target:x}"
    return names.get(o.target, f"0x{o.target:08x}") if o.kind == "call" or nested_jump(o) else None


def vector_differences(o: I.Outcome, c: I.Outcome) -> list[str]:
    """The VFPU registers a caller may or may not read that differ between the two states: the 128 vector ones and cc."""
    rows = [(V.register_name(i), a, b) for i, (a, b) in enumerate(zip(o.state.vpr, c.state.vpr))]
    return [f"{name}: original 0x{a:08x}, candidate 0x{b:08x}"
            for name, a, b in [*rows, ("VFPU cc", o.state.vcr[V.CC], c.state.vcr[V.CC])] if a != b]


def compare(o: I.Outcome, c: I.Outcome, entry_sp: int, strict: bool, returns: str,
            names: dict[int, str], start: Callable[[int], int | None], vectors: bool = False) -> str | None:
    """None when the two completed runs agree; otherwise the first difference, in words. `start` is start_byte(): what
    a byte that only one side wrote was before, for the other side. `vectors`: compare every VFPU register, as `strict`
    does. Raises Undecided when the only differences may come from the frame layout."""
    if o.kind != c.kind or o.target != c.target:
        return f"exit: original {exit_text(o, names)}, candidate {exit_text(c, names)}"

    def framed(x: I.Outcome, a: int) -> bool:
        """Address a lies in the stack that side x itself used."""
        return max(entry_sp - FRAME_WINDOW, x.low_sp) <= a < entry_sp

    if nested_jump(o) != nested_jump(c):
        raise Undecided("one side made a call where the other side jumped")
    at_call = o.kind in ("call", "syscall") or nested_jump(o)
    if strict:
        gprs = [i for i in range(1, 32) if not (at_call and i == 31)]
        fprs = list(range(32))
    elif o.kind == "return":
        gprs = [*RETURN_GPRS[returns], *SAVED_GPRS, 29, 31]
        fprs = [*RETURN_FPRS[returns], *SAVED_FPRS]
    else:
        gprs = [*ARG_GPRS, *SAVED_GPRS] + ([29] if not at_call else [])
        fprs = [*ARG_FPRS]
    for i in sorted(gprs):
        a, b = o.state.gpr[i], c.state.gpr[i]
        if a != b and not (not strict and at_call and framed(o, a) and framed(c, b)):
            return f"{_reg(i)}: original 0x{a:08x}, candidate 0x{b:08x}"
    if strict:
        for name in ("hi", "lo"):
            a, b = getattr(o.state, name), getattr(c.state, name)
            if a != b:
                return f"{name}: original 0x{a:08x}, candidate 0x{b:08x}"
    for i in sorted(fprs):
        a, b = o.state.fpr[i], c.state.fpr[i]
        if a != b:
            return f"f{i}: original 0x{a:08x} ({I.f32(a)!r}), candidate 0x{b:08x} ({I.f32(b)!r})"
    if strict and o.state.fcr31 != c.state.fcr31:
        return f"fcr31: original 0x{o.state.fcr31:08x}, candidate 0x{c.state.fcr31:08x}"
    if strict or vectors:
        for difference in vector_differences(o, c):
            return difference
    for name, a, b in zip(V.CONTROLS, o.state.vcr, c.state.vcr):
        if a != b and name != "cc":     # a pending prefix or another random number state reaches the next instruction
            return f"VFPU {name}: original 0x{a:08x}, candidate 0x{b:08x}"

    def local(x: I.Outcome, a: int) -> bool:
        """The word at a is a pointer into side x's own frame."""
        word = [x.after.get(b, start(b)) for b in range(a & ~3, (a & ~3) + 4)]
        return None not in word and framed(x, int.from_bytes(bytes(word), "little"))

    pointers = False
    for a in sorted(set(o.after) | set(c.after)):
        if not strict and all(framed(x, a) for x in (o, c) if a in x.after):
            continue
        initial = start(a)
        if initial is None:             # placed data where the module has no memory: only the candidate has it
            initial = o.before.get(a, c.before.get(a))
        x, y = o.after.get(a, initial), c.after.get(a, initial)
        if x != y:
            if not strict and local(o, a) and local(c, a):
                pointers = True
                continue
            return f"memory 0x{a:08x}: original 0x{x:02x}, candidate 0x{y:02x} (" + \
                   ("both wrote it" if a in o.after and a in c.after else
                    "only the original wrote it" if a in o.after else "only the candidate wrote it") + ")"
    if pointers:
        raise Undecided("a pointer to a local was stored, and the frame layouts differ")
    return None


def divided_by_zero(o: I.Outcome) -> bool:
    return not o.completed and o.detail.startswith(I.DIVISION_BY_ZERO)


def reason_key(side: str, o: I.Outcome) -> str:
    detail = re.split(r" \(instruction | at 0x", o.detail, maxsplit=1)[0]
    return f"{side} {o.kind}: {detail}" if detail else f"{side} {o.kind}"


@dataclass
class Report:
    label: str
    verdict: str
    text: str
    states: int = 0
    same: int = 0
    different: int = 0
    up_to_call: Counter = field(default_factory=Counter)     # of the same states, those that ended at a call: its name
    float_differs: int = 0                  # of the same states: $f0 differs at the return, and was not compared
    vectors_differ: int = 0                 # of the same states: vector registers or VFPU_CC differ, likewise
    first_vector: str = ""                  # the first of those differences
    undecided: int = 0                      # of the states not checked: both sides ran, but do not settle it
    not_checked: Counter = field(default_factory=Counter)
    examples: dict[str, str] = field(default_factory=dict)
    first_difference: dict | None = None
    interpreter: str = "builtin"
    follow_calls: bool = False

    def line(self) -> str:
        return f"{self.verdict:<12} {self.label}: {self.text}"

    def as_json(self) -> dict:
        return {"source": self.label, "verdict": self.verdict, "text": self.text, "interpreter": self.interpreter,
                "follow_calls": self.follow_calls, "states": self.states, "same": self.same,
                "up_to_call": dict(self.up_to_call), "float_result_differs": self.float_differs,
                "vfpu_registers_differ": self.vectors_differ, "first_vfpu_difference": self.first_vector,
                "different": self.different, "undecided": self.undecided,
                "not_checked": dict(self.not_checked), "not_checked_examples": self.examples,
                "first_difference": self.first_difference}


def check(fn: Function, states: list[StartState], runner, strict: bool = False, returns: str = "int",
          max_steps: int = MAX_STEPS, interpreter: str = "builtin", follow_calls: bool = False,
          vectors: bool = False) -> Report:
    follow = tuple(fn.code) if follow_calls else ()
    rep = Report(fn.label, "NOT_CHECKED", "", states=len(states), interpreter=interpreter,
                 follow_calls=bool(follow))
    aborted = ""

    def differs(state: StartState, what: str, o: I.Outcome, c: I.Outcome) -> None:
        rep.different += 1
        if rep.first_difference is None:
            rep.first_difference = {"state": state.label, "difference": what,
                                    "original_exit": exit_text(o, fn.names), "candidate_exit": exit_text(c, fn.names)}

    for index, st in enumerate(states):
        side = "original"
        try:
            o = runner(fn, st, False, max_steps, follow=follow)
            if divided_by_zero(o):              # a difference when the candidate gets through without dividing by zero
                side = "candidate"
                c = runner(fn, st, True, max_steps, follow=follow)
                if c.completed:
                    differs(st, "only the original divides by zero", o, c)
                    continue
                side = "original"
            if not o.completed:
                key = reason_key("original", o)
                rep.not_checked[key] += 1
                rep.examples.setdefault(key, o.detail)
                continue
            side = "candidate"
            c = runner(fn, st, True, max_steps, follow=follow)
            if divided_by_zero(c):
                differs(st, "only the candidate divides by zero", o, c)
                continue
            if not c.completed and c.kind == "unsupported":
                key = reason_key("candidate", c)
                rep.not_checked[key] += 1
                rep.examples.setdefault(key, c.detail)
                continue
            if c.kind == "undecided":
                raise Undecided(re.sub(r" (at|\(instruction) 0x.*", "", c.detail), c.detail)
            if c.fell_off and not o.fell_off:
                diff = f"exit: original {exit_text(o, fn.names)}, candidate ran off its end"
            elif c.fell_off and len(fn.original) != len(fn.candidate):
                raise Undecided("both sides ran off their ends, and the ends differ")
            else:
                diff = compare(o, c, st.sp, strict, returns, fn.names, start_byte(fn, st), vectors)
            if diff is None:
                rep.same += 1
                if returns in ("int", "int64") and not strict and o.kind == "return" and o.state.fpr[0] != c.state.fpr[0]:
                    rep.float_differs += 1
                left_out = vector_differences(o, c)
                if left_out:
                    rep.vectors_differ += 1
                    rep.first_vector = rep.first_vector or left_out[0]
                name = call_name(o, fn.names)
                if name:
                    rep.up_to_call[name] += 1
                continue
            differs(st, diff, o, c)
        except NotChecked as e:
            undecided = isinstance(e, Undecided)
            key = f"cannot decide: {e.args[0]}" if undecided else f"{side} not checked: {e}"
            state_only = isinstance(e, StateNotChecked)
            rep.undecided += undecided
            rep.not_checked[key] += 1 if state_only else len(states) - index
            rep.examples.setdefault(key, f"{st.label}: {e.args[-1]}")
            if not state_only:
                # A missing or failed runner cannot check subsequent states. Keep any earlier mismatch,
                # but do not turn a runner failure into success or retry a timeout for every state.
                aborted = key
                break
    skipped = sum(rep.not_checked.values())
    reasons = "; ".join(f"{n} {k}" for k, n in rep.not_checked.most_common(3))
    if rep.different:
        d = rep.first_difference
        rep.verdict = "DIFFERENT"
        rep.text = (f"{d['state']} of {len(states)}: first difference {d['difference']}; "
                    f"{rep.different} of {rep.different + rep.same} checked states differ"
                    + (f" ({skipped} not checked: {reasons})" if skipped else ""))
    elif aborted:
        rep.text = (f"checking stopped: {aborted}; {rep.same} of {len(states)} states checked, "
                    f"{skipped} not checked")
    elif rep.undecided:
        rep.text = (f"cannot decide: {rep.same} of {len(states)} states gave the same results, {skipped} were not "
                    f"checked: {reasons}")
    elif rep.up_to_call:
        rep.verdict = "SAME_TO_CALL"
        ended, names = sum(rep.up_to_call.values()), [n for n, _ in rep.up_to_call.most_common()]
        calls = ", ".join(names[:3]) + (f" and {len(names) - 3} more" if len(names) > 3 else "")
        rep.text = ((f"same up to the call of {calls} on all {ended} checked states" if ended == rep.same else
                     f"same results on {rep.same - ended} checked states; on {ended} more the same up to the call of "
                     f"{calls}")
                    + ("; code after it is not compared" if strict else
                       "; code after it and locals passed to it are not compared")
                    + (f" ({skipped} not checked: {reasons})" if skipped else "")
                    + ". Not a match: only EXACT counts")
    elif rep.same:
        rep.verdict = "SAME_RESULTS"
        rep.text = (f"same results on all {rep.same} checked states: behaves like the original on {rep.same} states"
                    + (f" ({skipped} not checked: {reasons})" if skipped else "")
                    + ". Not a match: only EXACT counts")
    else:
        rep.text = f"none of the {len(states)} states could be checked: {reasons}" if states else "no states to run"
        first = next(iter(rep.examples.values()), "")
        if first:
            rep.text += f" (first: {first})"
    if rep.float_differs and rep.verdict in ("SAME_RESULTS", "SAME_TO_CALL"):
        rep.text += (f". $f0 differs on {rep.float_differs} of the same states and was NOT compared (--returns {returns}): "
                     "if the function returns a float, check it with --returns float")
    if rep.vectors_differ and rep.verdict in ("SAME_RESULTS", "SAME_TO_CALL"):
        rep.text += (f". VFPU registers differ on {rep.vectors_differ} of the same states (first {rep.first_vector}) "
                     "and were NOT compared: if a caller or callee reads them, check with --vfpu")
    if follow:
        rep.text += " (calls into the module's code were followed)"
    elif follow_calls:
        rep.text += " (calls were not followed: the module's code ranges are not known)"
    if fn.original == fn.candidate and rep.verdict != "DIFFERENT":
        rep.text += " (the candidate's bytes are identical to the original; lbpmatch.py gives the verdict)"
    return rep


# ------------------------------------------------------------------------------------------------------------------
# getting the two sides of a source

def source_function(path: Path) -> Function:
    """Both sides of a source from lbpmatch.py's build products and the retail module (needs lbp-config.json)."""
    import lbpmatch as M
    import lbpnearmiss as N
    try:
        h = M.parse_header(path)
    except (ValueError, OSError) as e:
        raise NotChecked(f"no usable LBPMATCH header: {e}") from None
    if h.get("helpers"):
        raise NotChecked("a helpers= source (several functions at their own addresses) is not supported yet")
    build_root = Path(os.environ[BUILD_ROOT_ENV]) if os.environ.get(BUILD_ROOT_ENV) else ROOT / "build"
    out = build_root / h["module"] / M.build_key(path)
    body = N.our_body(out, h)
    if body is None:
        raise NotChecked(f"no build products in {out} (run python tools/lbpmatch.py {path} first)")
    cache: dict = {}
    try:
        data, seg = M.module_bytes(cache, h["module"])
        mod = next(m for m in cache["_ledger"]["modules"] if m["name"] == h["module"])
    except SystemExit as e:                     # lbpconfig.ConfigError: no campaign configured
        raise NotChecked(f"the retail module is not available: {e}") from None
    except (OSError, KeyError, StopIteration, ValueError) as e:
        raise NotChecked(f"the retail module could not be read: {e}") from None
    segments = []
    for s in mod["load_segments"]:
        raw = data[s["file_offset"]:s["file_end"]]
        segments.append((s["start"], raw + bytes(max(0, s["memory_end"] - s["start"] - len(raw)))))
    off = seg["file_offset"] + h["start"] - seg["start"]
    original = data[off:off + h["end"] - h["start"]]
    overlays = []
    for sec in M.PLACED_WITH_CONTENTS:
        key = sec.strip(".")
        blob = out / f"{key}.bin"
        if key in h and blob.exists():
            overlays.append((int(h[key], 16), blob.read_bytes()))
    try:
        names = {a: n for n, a in M.load_symbols(h["module"]).items()}
    except (OSError, ValueError):
        names = {}
    return Function(str(path), h["start"], original, body, segments, overlays, names, module_code(data))


def module_code(data: bytes) -> list[tuple[int, int]]:
    """[lo, hi) of the module's own code, as tools/lbpbounds.py finds it (the executable sections, or for a module
    without section headers the executable segment up to its read-only tables), without the import stubs
    (`.sceStub.text`, whose bytes stand in for code outside the module). Empty when that cannot be read."""
    import lbpbounds as B
    import lbpmodinfo as MI
    try:
        ranges = B.exec_ranges(MI.Elf(data))
    except (struct.error, ValueError, IndexError, KeyError, TypeError):
        return []
    return [(lo, hi) for lo, hi, name in ranges if name != ".sceStub.text" and hi > lo]


def make_runner(name: str):
    if name == "builtin":
        return run_builtin
    exe = os.environ.get(RUN_ELF_ENV, "").strip()
    if not exe or not Path(exe).is_file():
        def refuse(*_args, **_kwargs):
            raise NotChecked(f"Nakagawa's interpreter is not configured: set {RUN_ELF_ENV} to a run_elf built with "
                             f"`make run_elf` in your Nakagawa Recomp checkout")
        return refuse
    return Nakagawa(Path(exe)).run


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0],
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("sources", nargs="*", type=Path, help="near-miss sources (wip/ or try/) already run through lbpmatch.py")
    ap.add_argument("--raw", nargs=2, type=Path, metavar=("ORIGINAL", "CANDIDATE"),
                    help="compare two raw little-endian code files instead (no module memory)")
    ap.add_argument("--address", type=lambda v: int(v, 0), help="with --raw: the address both run at")
    ap.add_argument("--states", type=int, default=200, help="random states (default 200; 0 with --captured only)")
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--captured", type=Path, action="append", default=[],
                    help=f"captured starting states ({STATE_FORMAT} JSON or .nksnap, a file or a directory); private, "
                         "never committed")
    ap.add_argument("--returns", choices=sorted(RETURN_GPRS), default="int")
    ap.add_argument("--strict", action="store_true", help="compare every register and every written byte")
    ap.add_argument("--vfpu", action="store_true", help="compare every VFPU register too (--strict does as well)")
    ap.add_argument("--follow-calls", action="store_true",
                    help="run calls and tail jumps into the module's own code and compare where control finally leaves")
    ap.add_argument("--interp", choices=("builtin", "nakagawa"), default="builtin")
    ap.add_argument("--max-steps", type=int, default=MAX_STEPS)
    ap.add_argument("--json", type=Path, help="write the reports as JSON")
    args = ap.parse_args(argv)
    if bool(args.raw) == bool(args.sources) or (args.raw and args.address is None):
        ap.error("give sources, or --raw ORIGINAL CANDIDATE with --address")
    drawn = functools.cache(lambda quads: [random_state(i, args.seed, quads) for i in range(max(0, args.states))])
    captured: list[StartState] = []
    try:
        for p in args.captured:
            captured += captured_states(p)
    except (OSError, ValueError, NotChecked) as e:
        print(f"{TOOL}: captured states: {e}", file=sys.stderr)
        return 2
    runner = make_runner(args.interp)
    reports = []
    if args.raw:
        fns = [Function(f"{args.raw[1]}", args.address, args.raw[0].read_bytes(), args.raw[1].read_bytes())]
    else:
        fns = []
        for p in args.sources:
            try:
                fns.append(source_function(p))
            except NotChecked as e:
                reports.append(Report(str(p), "NOT_CHECKED", str(e), interpreter=args.interp))
    for fn in fns:
        mine = [s for s in captured if s.entry in (None, fn.start)]
        if len(mine) < len(captured):
            print(f"{TOOL}: {fn.label}: {len(captured) - len(mine)} snapshot(s) of other functions left out",
                  file=sys.stderr)
        reports.append(check(fn, drawn(moves_quads(fn)) + mine, runner, args.strict, args.returns, args.max_steps,
                             args.interp, args.follow_calls, args.vfpu))
    for r in reports:
        print(r.line())
    if args.json:
        args.json.write_text(json.dumps([r.as_json() for r in reports], indent=1) + "\n", encoding="utf-8")
    verdicts = {r.verdict for r in reports}
    return 1 if "DIFFERENT" in verdicts else 0 if verdicts == {"SAME_RESULTS"} else 2


if __name__ == "__main__":
    sys.exit(main())
