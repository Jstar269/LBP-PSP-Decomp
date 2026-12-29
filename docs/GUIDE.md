# Project guide

How to set up, verify and work in the LittleBigPlanet (PSP) matching decomp. The method, the source format
and most tools come from the Hot Shots Tennis: Get a Grip decomp (hst-decomp); this guide notes where LBP differs.

## Requirements

The tools run on a **Windows host and drive the compilers inside WSL** (they call `wsl.exe`), exactly as hst-decomp.

- Python 3.12 or newer (no third-party packages).
- WSL Ubuntu with `libc6-i386` (the Sony `psp-gcc` kits are 32-bit Linux programs).
- The compilers, found through `lbp-config.json` (see `lbp-config.example.json`): the GCC 4 builds of
  `toolchain/gcc4/` (`gcc4_home`; the primary profile and the comparison builds), the decomp.me psp-gcc 1.3.1 and
  1.7.1 kits (`gcc_home`), SN Systems SNC 1.2.7503 (`snc_home`) for the few SNC objects, and, only for the library
  tools `lbpnewlib.py`/`lbplib.py`, the newlib 1.13-1.15 source trees and built objects (`newlib_home`,
  `newlib_obj_root`). A shared machine may reuse the kits of the Hot Shots Tennis decomp read-only.
- PSPDEV binutils (`psp-ld`, `psp-objcopy`, `psp-objdump`) for linking at the retail address and disassembly.
- Your own decrypted copies of the game's modules (see Setup).

## Setup

1. Decrypt `PSP_GAME/SYSDIR/EBOOT.BIN` of your own disc locally (never in a public tree) with a tool of your choice,
   for example Nakagawa Recomp's `nk_decrypt` ([how to run it](https://github.com/Jstar269/nakagawa-recomp/blob/main/docs/SETUP.md#encrypted-executables)), into `inputs/` (gitignored); this
   repository has no decryption code. If you have a PSP game decryptor script,
   `python tools/lbpintake.py --iso <your image> --decryptor <script>` runs it read-only and writes the decrypted
   modules under `inputs/`; the maintainers' `decryptor` setting names theirs, which is not published.
2. Describe your machine: `copy lbp-config.example.json lbp-config.json`, edit, then
   `python tools/lbpconfig.py check`. Every key can be overridden by `LBP_<KEY>`.
3. Describe and check your module (its SHA-256 must equal `data/modules.json`), use the published function list
   (`data/functions-EBOOT.BIN.txt`, `start end` per function; do not regenerate it: `lbpbootstrap.py` marks the
   import stubs from your executable), make a list for any other module with `lbpfuncs.py` (it stays local and
   gitignored), and create the campaign directory from the decrypted modules (checks each against
   `data/modules.json`):

   ```text
   python tools/lbpmodinfo.py inputs\...\EBOOT.BIN
   python tools/lbpbootstrap.py --out campaign --module EBOOT.BIN=inputs\...\EBOOT.BIN [--module NAME=PATH ...]
   ```

   and set `campaign_root` to it (the repository's own `campaign/` is gitignored).
4. `mkdir try` (scratch, gitignored).

## Verify

```text
python tools/lbpmatch.py --all --parallel 4     # rebuild and compare every source under src/
python tools/lbpmatch.py src/eboot/<file>.c      # specific files
```

Statuses are hst-decomp's: `EXACT`, `MISMATCH`, `COMPILE_FAILED`, `LINK_FAILED`, `MISSING_SYMBOLS`,
`UNPLACED_SECTION`, `SECTION_MISMATCH`, `NO_SYMBOL`, `MISPLACED`, `EXACT_EXTRA_FLAGS`, `EXACT_FAILS_GATE`,
`UNPLACED_FUNCTION`. Only `EXACT` counts.

### What the matcher keeps in Linux

`include/` is copied into WSL once for each content, to `/tmp/lbphdr/<SHA-256 of all headers>/include`, and each run links
to that copy. The copy is summed again inside Linux before every use, and a copy with other content is not used. Old copies
stay until you delete the folder, which is safe while no compile runs. The compile and link steps each work in a folder in
memory (`/tmp/lbpbox`, visible only to the step) that ends with the step; the sources go there in one stream and the
results come back in one. When something about this does not work, the step runs directly on the Windows share and says so on
standard error. `LBP_SHARED_INCLUDE=0` gives every run its own copy of the headers, and `LBP_IN_MEMORY=0` runs both steps on
the share. The results are the same either way, only slower. `tools/lbppromote.py` compiles in the same way, 400 sources
a call.

### Verify a pushed pull-request commit

With the compilers and local game inputs configured, check out the pull-request head and run
`python tools/lbpmatchgate.py <full-head-sha>`. The gate refuses a different HEAD or any staged,
unstaged or untracked changes. Gitignored local configuration and campaign inputs can stay in
place. Leave that checkout in place until the run finishes.

The command prints the SHA and the path to a log in the checkout's Git metadata directory, then
returns while the detached run continues. The log records each tool's result and ends with
`DONE PASS <sha>` or `DONE FAIL <sha>`. A log without that final line is incomplete. Both trees
run the full matcher. The public tree also checks the committed objdiff report. The private tree
checks the accepted ledger and reports proof-based coverage. Keep the log private if it names
local paths or inputs.

## Progress, milestones and the second verifier

Four tools follow the design of hst-decomp's `hstobjdiff.py`, tier ladder, milestones and `hstxverify.py`, so both
projects report progress the same way. The code is this project's own.

| Tool | Purpose |
| --- | --- |
| `lbpobjdiff.py` | The objdiff project: `objdiff.json` (gitignored) and minimal ELF32 objects under `build/objdiff/`, one unit per accepted proof (our linked code next to retail) and one `unmatched/<module>` unit per module. `check` compares the project, and objdiff-cli's report when given, with the ledger and `lbpcov.py`. Needs your own copy of the game. |
| `lbpprogress.py` | The tier ladder (T1 to T4 over the strict scope) from the published figures: `progress.json` (a shields.io endpoint badge, strict match first) and the generated block in `docs/COMPLETION.md`. `--write`, `--check` (fails when a figure disagrees with the ledger rows, the published figures, the badge or the block). |
| `lbpmilestones.py` | The capability milestones of `data/milestones.json` and their record `docs/milestones.json`: the first date a milestone reached 100% is kept for ever, and a reached milestone measuring below 100% is shown as REGRESSED. `--write`, `--check`. Measures that need the campaign or your own copy are carried from the last record and skipped by `--check` where those are absent. |
| `lbpxverify.py` | The second, independent verifier. It imports no project tool but `lbpconfig.py` and has its own ELF, header, boundary-list, ledger and figure parsers. `bytes [paths\|--all]` (the matcher's linked bytes against retail), `ledger` (every accepted proof against retail and the tree), `figures [--tree DIR]` (every published figure recounted from the rows, cross-checked with the other tools' files). |

```text
python tools/lbpprogress.py --check              # ladder, badge and block against the figures and the rows
python tools/lbpmilestones.py --check            # milestone record against the figures
python tools/lbpxverify.py figures               # every published figure, recounted independently
python tools/lbpxverify.py bytes --all           # with your copy of the game: the matcher's bytes, again
python tools/lbpobjdiff.py && python tools/lbpobjdiff.py check
```

`tools/lbppublish.py` writes `progress.json` and `docs/milestones.json` for the tree it builds, and `--audit` refuses a
tree whose badge, ladder block or milestone record disagrees with its figures.

## Source conventions

**Header (line 1)**, as hst-decomp with the tag `LBPMATCH`:

```c
/* LBPMATCH module=EBOOT.BIN start=0x0001a2b0 end=0x0001a2f8 symbol=FUN_0001a2b0 lang=c99 cc=gcc171-O2 */
```

`module`, `start`, `end`, `symbol` are required; `lang=c99|c++`; `cc=` selects the compiler profile (absent =
`gcc404xs-Os`, the primary profile: GCC 4.0.4 with the pspdev Allegrex patch and this project's measured changes; the
others are `gcc404xs-O0`...`-O3`, the other GCC 4.x builds of `toolchain/gcc4/` (`gcc410-*`, `gcc402x-*`, `gcc402t-*`, `gcc402h-*`, `gcc404x-*`, `gcc404xi-Os`, and the unpatched `gcc402-*`, `gcc432-*`), the decomp.me psp-gcc kits (`gcc131-*`, `gcc171-*`, with `x` after the version for Allegrex `ext`/`ins`), SNC (below) and Metrowerks `mwcc219`, mwccpsp 3.0.1 build 219 `-c -O4,p -sdatathreshold 0`);
`asm=vfpu` allows VFPU-only inline asm under the project rule in AGENTS.md (with an `Original inline VFPU asm:` reason line); `cc=snc127-O<n>` selects SN Systems SNC (pspsnc 1.2.7503, run natively);
`lits=pool` (GCC profiles) lets a source write its float, double and string literals as they are: the retail linker kept
one copy of each distinct literal, so two literals of one function lie at unrelated addresses, and the matcher finds each
place by its content in `symbols/<module>.literals.txt` (`tools/lbplits.py`; `lbplits.py show 0.5 "text"` prints a place).
It needs no address and replaces a `rodata=` that only placed literals; tables, `const` objects and `switch` tables still
need `rodata=`, and the two go together. `lbpdis.py --notes` lists a function with its float constants, strings and callees
beside the code, and `lbpdiff.py --align` lines the two listings up, so one instruction too many does not mark the rest;
`rodata=`, `data=`, `sdata=`, `bss=`, `sbss=` place the object's sections; `helpers=` places same-file static
helpers. Which profile LBP's game code needs is recorded in [TOOLCHAIN.md](TOOLCHAIN.md).

**Note (line 2)**, one of these kinds (`lbplint.py` checks them; CONTRIBUTING.md, "Line 2: the note"). AI agents and tools
wrote nearly everything here, and the notes say so:

| Kind | Starts with |
| --- | --- |
| hand-written | `Hand-written reconstruction from the disassembly;`: a person wrote it, without an AI tool |
| agent | `Reconstruction by an AI agent from the disassembly (<tool or lane>);`: the brackets name the tool, or say "tool not recorded". `AI-assisted reconstruction ...`: a person and an AI tool wrote it together |
| generated / corrected | `Mechanical translation of Ghidra pseudocode (lbpgen.py tag X)` / `Ghidra pseudocode (lbpgen.py tag X) corrected by an AI agent: ...` (`by hand` when a person made the corrections) |
| clone | `Clone of src/... (lbpclone.py tag X)`; the note of the original may follow on the next line |
| template | `Template instance of src/... (...), written by ...`: a static initialiser that a script wrote from a matched one |
| cross-project clone | `Clone of hst-decomp src/... (lbpxclone.py tag X)`: an HST exact source with LBP's addresses |
| m2c | `Mechanical translation of the disassembly (m2c <commit>, lbpm2c.py tag X)` |
| library | `Library source: newlib <release> <dir>/<file>.c function <name>, ...`; zlib sources start with `zlib <release> (zlib.net, ...`; the GNU runtime's with `Library source: libstdc++`, `libgcc` or `libiberty` `(GCC 4.0.4) <file> function <name>` |

## Working on a near miss

`docs/NEAR-MISS-RULES.md` says which source change cured which difference. Its commonest cure, one wrong type in a declaration,
is a search: `python tools/lbpperm.py --tag t1 --wip --rounds 0` tries every one-type change of every open near miss with at most
eight words left (`--max-diff`), then the locked profiles, and writes the EXACT ones to `try/perm-t1/exact/`.
`wip/predicted/` holds sources that were worked out from the notes of their near misses and are not EXACT (the README there).

## Behavioural check of a near miss

A near miss is MISMATCH to `lbpmatch.py` whether it computes the same results as retail or not.
`python tools/lbpcheck.py wip/<file>.c` tells the two apart: after `lbpmatch.py` has linked the file, it runs the
retail function and the linked candidate from the same starting states and compares what each computes. It needs the
campaign directory (`campaign_root`) for the retail module; the candidate side is the file's own build products. hst-decomp's
`tools/hstcheck.py` is the same check, with the same random states and verdicts; it reads snapshots with `--snapshot`
instead of `--captured`.

- **States.** 200 random states by default (`--states N`, `--seed S`; state i of a seed is the same everywhere, and the
  same as in hst-decomp): every register, HI/LO, every FPU register and a 64 KiB scratch region and 64 KiB stack hold
  edge values (0, 1, -1, 0x80000000, 0x7fffffff and other boundaries), pointers into the scratch region and special
  floats (+-0, +-1, +-inf, NaN, the largest and smallest normal single). The module's load segments are mapped too, so
  globals read their retail initial values. The vector registers come from a random stream of their own, so the other
  values are what they were without them. When either side has an `lv.q` or `sv.q`, every drawn pointer is rounded down to
  16 bytes, because those instructions fault on any other address. On the owner's machine, `--captured PATH` adds states
  captured from a real run: JSON objects `{"format": "psp-check-state.v1", "gpr": {"a0": "0x..."}, "fpr": {"f12":
  "0x..."}, "hi", "lo", "fcr31", "vfpr": {"S000": "0x..."}, "vfpu": {"cc": "0x..."}, "memory": [{"address": "0x...",
  "hex": "..."}]}` (registers by name; `vfpr` holds the vector registers `S<matrix><column><row>` and `vfpu` the control
  registers `pfxs`, `pfxt`, `pfxd`, `cc` and `rcx0`-`rcx7`; missing registers are 0, and missing control registers mean
  that no prefix is pending; the memory blocks are the only memory besides the module). It also reads
  `.nksnap` snapshots, which
  [Nakagawa Recomp](https://github.com/Jstar269/nakagawa-recomp) writes from your own game while it plays
  (a `make VERIFY=1` build with `SR_VERIFY_CAPTURE` set, in its docs/DEBUGGING.md; today it writes one only for a call
  whose translated code disagrees with its reference interpreter). A snapshot starts one function's call and is used
  for that function only; memory it leaves out was zero. A capture holds game memory: keep it under `try/` or outside the checkout.
- **Running.** Each side runs until control leaves its bytes: a return, its first call, import or tail jump, or a
  syscall. The tool then compares how control left and where to, the registers, and every byte either side wrote, and
  names the first difference. By default it compares what a caller or callee can see: at a return the return value
  (`--returns int|int64|float|void`, default `int`), s0-s7, gp, sp, fp, ra and f20-f31; at a call the argument
  registers a0-a3, t0-t3, f12-f19 and the saved ones. Temporaries, HI/LO and the function's own stack frame are not
  compared there, because register allocation and frame layout change them without changing behaviour; `--strict`
  compares all of them. No public document says which vector registers a function may change. So by default they do not
  decide the verdict, but when they (or the VFPU condition bits) differ on states that otherwise agree, the verdict line
  says on how many and names the first; `--vfpu` compares them all. A prefix left pending is always compared.
- **Following calls.** Stopping at the first call leaves blind spots: a non-leaf function is compared only up to that
  call, and a local whose address it passes (a struct filled in for the callee) is in the uncompared frame, so a wrong
  value there is not seen. `--follow-calls` runs calls and tail jumps into the module's own code (as
  `tools/lbpbounds.py` finds it; import stubs, data and unmapped addresses still end the run) on both sides, so the
  callee's result shows the difference, and compares where control finally leaves: the return, or the first import,
  syscall or call out of module code at any depth. More states may then stop on something the interpreter does not
  model (a vector operation whose rounding nobody published, the step budget); they are counted as not checked. A
  module whose code ranges cannot be read is run without following, and the report says so.
- **When it cannot decide.** A candidate runs at the original's address, so when the two bodies differ in length, some
  addresses are its own code on one side and the next function, or the rest of the original, on the other. A run that
  uses such an address (a jump, a load or a store) is counted as `cannot decide`. So is a load of placed data (a
  string, a jump table) where the original has other bytes, and a stored pointer to a local when the frame layouts
  differ. One such state is enough: the verdict is then `NOT_CHECKED` or, when another state shows a difference,
  `DIFFERENT`, never one of the two `SAME` verdicts. A candidate that runs off its end where the original does not is
  `DIFFERENT`.
- **Verdicts.** `SAME_RESULTS` ("behaves like the original on N states") is a separate tier, never counted as matched:
  only EXACT counts, and no proof, ledger or progress figure reads it. `SAME_TO_CALL` is weaker: at least one state
  ended at a call (an import, or any call without `--follow-calls`), so it is the same only up to that call. The report
  names the call; code after it and locals passed to it are not compared. When one side calls an import directly and
  the other through a function of its own, the verdict is `DIFFERENT`. `DIFFERENT` names the first state and the first
  differing exit, register or address. `NOT_CHECKED` gives the reason. A state the retail side cannot finish (it leaves
  the modelled memory, runs out of steps or meets an instruction the interpreter does not model) is not checked and is
  counted by reason; one the candidate cannot finish where retail did is a difference. A division by zero on one side
  only is a difference too, even if the quotient is never used. The return type is not known here: with the default
  `--returns int`, `f0` is not compared, and the verdict line says so when it differs; then use `--returns float`.
- **Interpreter.** `tools/lbpinterp.py`, project-authored from the MIPS32 ISA and the Allegrex extensions (no other
  interpreter's code), refuses by name what it does not model: COP0 and system instructions, division by zero,
  rounding modes other than nearest, FPU traps. Its FPU is IEEE single with round to nearest, denormals kept and every
  NaN result 0x7fc00000. `--interp nakagawa` runs both sides in Nakagawa Recomp's reference interpreter instead, as a
  separate program: build `run_elf` there (`make run_elf`) and set `LBPCHECK_RUN_ELF` to it. That interpreter models RAM
  at 0x08000000-0x0bffffff, which holds the EBOOT, and has no VFPU (a state that reaches a vector instruction is not
  checked); the unit tests use it to cross-check the two interpreters on synthetic code when it is available.
  Nakagawa Recomp is a separate project under GPL-3.0-or-later. None of its code is in this repository and no tool
  here imports it: `--interp nakagawa` only starts a `run_elf` that you build from your own Nakagawa checkout and
  reads its output, and the option is off unless you ask for it. That program stays under its own licence.

- **Vector code.** `tools/lbpvfpu.py` names every VFPU instruction (`python tools/lbpvfpu.py 0x65018088`) and runs those
  whose result public sources settle: loads, stores and moves, prefixes, `vadd`/`vsub`/`vmul`/`vscl`, minimum, maximum
  and compares with their branches and conditional moves, the sums of products (`vdot` to `vmmul`, by the measured rule of
  the hardware's adder), constants and integer conversions. Its docstring names the sources. A state stops, not checked
  and with the mnemonic in the reason, at an instruction that is not modelled and at operands whose result nobody
  published: an inexact `vdiv`, or `vrcp`, `vrsq`, `vsqrt`, `vsin`, `vcos` and `vrot` of anything but a few special
  values. So a function that normalises a vector is checked on few states: read the counts in the verdict line.

## Tools

From hst-decomp (renamed `hst*` -> `lbp*`, module tables read from `data/modules.json` through `lbpproject.py`):
`lbpmatch` (matcher), `lbpgate` (fake-match gate), `lbpdiff`, `lbpdis`, `lbpcc`, `lbpcov`, `lbpclone`,
`lbpfamilies`, `lbplib` + `lbpnewlib` (newlib identification and exact library sources), `lbpgen` + `lbpcat` +
`lbpperm` (Ghidra pseudocode translation, mismatch classes, permuter), `lbpstrings`, `lbplint`, `lbporigin`,
`lbpsample`, `lbpconfig`, `lbpbootstrap` (generalised to any module list). Their documentation is in hst-decomp's
`docs/GUIDE.md`; behaviour is unchanged.

New here:

| Tool | Purpose |
| --- | --- |
| `lbpproject.py` | Module table (`data/modules.json`): names, src dirs, kinds; boundary statuses. |
| `lbpmodinfo.py` | Describe a decrypted module: digest, segments, sections, `.comment`, module info, imports, exports; `--modules-entry` writes its `data/modules.json` entry. |
| `lbpfuncs.py` | Decomp-oriented function boundaries from code and relocations (jal targets, exports, `.ctors`/`.dtors` entries, code pointers minus jump tables, code after the last return). Calibrated on hst-decomp's reviewed lists: 99.7% of starts. |
| `lbptu.py` | The game's translation units (`data/translation-units.json`), cut at the exact ends the program marks: each `.ctors` entry is the last function of one unit (GCC 4.0.4 ends a unit with its static initialisers). An interval between two ends may hold several original files, never part of one; class membership never cuts it further. `--check` compares with a fresh recovery. |
| `lbpbounds.py` | Agreement of boundary lists from other tools (Nakagawa `analyze.py` TOML, a Ghidra CSV). |
| `lbptoolchain.py` | Compiler fingerprints per module or address range (move/li encodings, branch-likely rate, prologue order, movz/movn). |
| `lbpxclone.py` | Cross-project clones: hst-decomp exact sources reused for byte-identical (up to addresses) LBP functions, verified by `lbpmatch.py`. |
| `lbpfingerprint.py` | Cross-title SDK fingerprints: `export` writes a catalogue of the accepted matches' masked fingerprints (outside the tree), `lookup CATALOGUE...` proposes clones in this title from another PSP decomp's catalogue, such as hst-decomp's, without that project's tree or game. Proposals only; see [SDK fingerprint catalogue](#sdk-fingerprint-catalogue). |
| `lbppublish.py` | The would-be public tree (`--out`): tracked files minus Sony SDK / startup / unattributed sources (`lbporigin.py` classes from `data/origin-regions.json` and notes), disc-derived tables, the symbol map and maintainer files; `--audit` checks a tree (including that its objdiff report agrees with its figures); writes `data/public-figures.json` (bytes and function counts of the whole executable, Sony SDK code included, the headline; of the public scope, for the milestones; and the data bytes as objdiff counts them), `data/public-functions.txt` (the public scope's functions behind them) and, from those, `docs/objdiff-report.json` and the README's badges (`docs/progress-badge.svg`, `docs/license-badge.svg`, `docs/platform-badge.svg`; `--audit` refuses one that differs from the README's table or the licence map). Never touches a remote. |
| `lbpbadge.py` | Draws those badges as SVG files of our own, the same way hst-decomp does. Imports nothing from the project and loads nothing from the network. |
| `lbpreport.py` | The objdiff progress report for bytematch.dev and recomp.fyi: `build_report` (used by `lbppublish.py`), and `--tree <public tree> [--check]` to write or compare a tree's report. One unit per recovered translation unit (`EBOOT.BIN/tu-<index>@<first address>`, from `data/translation-units.json`), then one per published source outside them, one `EBOOT.BIN/not-yet-recovered/FUN_<address>` per remaining function of the public scope, and one `EBOOT.BIN/not-published` unit for the rest of the executable's code (Sony SDK code, Sony's startup code and code not attributed yet, counted in the total, never matched, no functions listed): names, addresses, sizes and source paths the tree already publishes, never game bytes. |
| `lbpwork.py` | One command per step of a matching round: `list` (open functions that may be published, best value first), `ctx` (compiler, similar sources, callee prototypes), `show` (compact listing), `try` (lbpmatch.py and the aligned difference), `var` (all combinations of `{{a\|~\|b}}`), `port` (a draft from a similar exact source), `ship` (install, EXACT, gate, clones, commit). |
| `lbpqueue.py` | Batches for matching agents (`try/agent-queue/<name>-NN.json`): `--kind families` (one representative per unmatched clone family), `near` (lbpgen candidates within 35% of the words, wip leads), `singles`, `library`; flags `ins_zero_low`/`vfpu`; skips what earlier batches and lanes reserved or attempted. |
| `lbpcheck.py` | Behavioural check of a near miss: runs the retail function and the candidate `lbpmatch.py` linked from the same random (and, with `--captured`, captured) states in `lbpinterp.py` and reports `SAME_RESULTS` ("behaves like the original on N states", never counted as matched), `SAME_TO_CALL` (the same up to a call it names), `DIFFERENT` with the first differing register or address, or `NOT_CHECKED` with the reason. See [Behavioural check of a near miss](#behavioural-check-of-a-near-miss). |
| `lbpvfpu.py` | The PSP's vector unit for `lbpcheck.py`: names every VFPU instruction word and runs those whose result public sources settle; the rest is refused by name. |
| `lbplane.py` | Maintainers only (not in the public tree): external agent lanes (`rewrite-harvest <lane>` takes a readability lane's rewrites of existing sources through the matcher and the gate, then refreshes their clones): `make <lane> <batch>` (isolated copy under `ext_root`, own build/), `harvest <lane>` (gate, main-tree re-verification, install EXACT only, re-proof with the committed symbols, then the promotion gate; wip/notes), `status`. Lane agents follow `docs/LANE-BRIEF.md`; their findings arrive in `docs/LANE-NOTES.md`. |
| `lbpreadable.py` | Readability score of the publishable sources (Ghidra-style names, `undefined` types, offset casts, the pasted typedef block); `lbpqueue.py --kind readability` ranks by it times (1 + clones). Rules for a pass: `docs/READABILITY-BRIEF.md`. |
| `lbpreuse.py` | Licensing: `check` (every tracked file covered by `REUSE.toml`, every licence text present, the project's own files under exactly the licences the README's badge names) and `generate --write` (the newlib, zlib, libstdc++ and libgcc annotation blocks and `third_party/newlib/README.md`). |
| `lbplibrary.py` | Settles library sources whose names have no address yet (`wip/gnu/`, docs/TOOLCHAIN.md "The GNU runtime"): compiles them, reads the addresses of their calls, data and sections from the retail relocations, and matches again until nothing changes. An address is taken only from a function that agrees outside its relocations, and two addresses for one name, or a second name for one address, are a conflict, never a choice. `--install` moves the EXACT ones to `src/` and their names to `symbols/`; then `lbporigin.py`, `lbpreuse.py generate --write` and `lbppromote.py promote` as for any other source. |
| `lbpclone.py --refresh <exemplar>...` | Re-derive the existing clones of rewritten exemplars (EXACT only, in place); then `lbppromote.py promote` the replaced files. |
| `lbppromote.py` | The promotion gate (hst-decomp's `hstpromote.py`, ported): the only writer of the accepted ledger. `lock`, `seed`, `promote [paths]`, `verify [--since REV]`, `migrate-toolchain --reason`, `retarget --reason`, `retract MODULE START --reason`. A proof comes only from a verification run in a fresh `build/proof/<run>/`: pre-checks (no `extra=`, a locked profile, whole functions of the locked inventory, lbpgate), `lbpmatch.py`, an independent re-compile that must give the matcher's object byte for byte (GCC's random-seed `_GLOBAL__I_` digits aside), and its own ELF reader's checks of the linked bytes against retail (code, placed `.rodata`/`.data`/`.sdata`, `.gnu.linkonce` objects, `.bss`/`.sbss` addresses, every linked symbol). One owner per byte; a promotion that would lose accepted bytes is refused. |
| `lbpproof.py` | The accepted ledger and its locks (`data/target-manifest.json`, `data/toolchain-manifest.json`, `data/accepted-ledger.jsonl`, `data/accepted-journal.jsonl`): `status`, `check [--base REV] [--staged]`, `coverage`, `spans MODULE`. The toolchain lock records the profiles `src/` uses plus the primary, with SHA-256 of their kits (WSL and SNC), binutils, `include/` and the comparison code. `lbpcov.py --proofs` counts from it. |
| `lbpbuild.py` | Whole-module build, tier T2 (design: `docs/PLAN.md`): every accepted source compiled by `lbpmatch.py` (object checked against its proof), reduced to its claimed code and compared data, linked in retail order at its retail address with retail-derived scaffolding for the rest (cut from your module at build time into `build/whole/`), the file assembled and compared by SHA-256; `report.json` and `provenance.json` (every byte: source or scaffolding). `--mode private\|public\|both`, `--reuse-match`, `--parallel 4`. T2 is reported only for a byte-identical image. |

## SDK fingerprint catalogue

LittleBigPlanet and Hot Shots Tennis link the same Sony SDK libraries, so a function matched in one decomp is often
byte-identical, apart from relocations, to one in the other. `tools/lbpfingerprint.py` and hst-decomp's
`tools/hstfingerprint.py` exchange identities of matched functions in one shared format, so either project's export
can be read by the other's lookup (`lbpxclone.py` needs hst-decomp's tree and campaign on the same machine; a
catalogue needs neither):

```text
python tools/lbpfingerprint.py export --out <private path>          # maintainers: from the accepted ledger
python tools/lbpfingerprint.py lookup <the other project's catalogue> [--module EBOOT.BIN] [--json <private path>]
```

The catalogue is one JSON object:

```json
{
 "format": "psp-decomp.sdk-fingerprints.v1",
 "masking": "clone-analyse.v2",
 "project": "lbp-psp-decomp",
 "entries": [
  {"instructions": 12, "masked_sha256": "<64 hex digits>", "source": "src/eboot/<name>_<addr8>.c",
   "licence": "CC0-1.0", "module": "EBOOT.BIN", "start": "0x<addr8>", "cc": "gcc404xs-Os"}
 ]
}
```

- One entry per accepted proof (`tools/lbpproof.py`), sorted by `masked_sha256`. `instructions` is the number of
  32-bit words in the proof's claimed range; `source`, `module`, `start` and `cc` (the effective compiler profile)
  are the proof's; `licence` is the SPDX expression of the source's effective `REUSE.toml` annotation (the last one
  whose path matches, as `lbpreuse.py check` decides).
- `masked_sha256` is the SHA-256 of the masked signature computed from the retail words, each signature word written
  as four little-endian bytes, in order. Export writes the masking `clone-analyse.v2`, which is what
  `tools/lbpclone.py`'s `analyse` computes (identical in hst-decomp's `hstclone.py`), so in-title clone families and
  cross-title fingerprints are the same relation:
  - a `j`/`jal` keeps only its opcode bits;
  - a `lui` keeps its upper 16 bits (opcode and register) and marks its register as holding a high half;
  - a word whose `rs` field names such a register keeps only its upper 16 bits when its immediate is the `%lo` half:
    an ALU immediate (`addi` to `xori`), an integer or FPU load or store, `cache`, `ll`/`sc`, or a VFPU load or
    store (`lv.s`, `lvl.q`/`lvr.q`, `lv.q`, `sv.s`, `svl.q`/`svr.q`, `sv.q`);
  - every other word is kept whole: branch offsets (branch-likely too) are PC-relative, and in COP1, COP2, VFPU,
    SPECIAL2 and SPECIAL3 words the `rs` field is a format or sub-opcode, not a base register;
  - a high half ends when an instruction writes its register: an ALU immediate or integer load (`rt`), a SPECIAL or
    SPECIAL2 instruction (`rd`), `seb`/`seh`/`wsbh`/`bitrev` (`rd`), `ext`/`ins` (`rt`), `ll`/`sc` (`rt`),
    `mfc1`/`cfc1` (`rt`) or `jal` (`ra`); another `lui` replaces it.
- `clone-analyse.v1` is the masking before hst-decomp #88, still read. It differs in two ways: every word with a
  primary opcode of 8 or more whose `rs` names a high-half register keeps only its upper 16 bits, and fewer writes end
  a high half (any SPECIAL3 instruction ends `rd`'s, of COP1 only `mfc1` ends one, and `ll`/`sc` and `jal` end none).
  Some functions therefore have different v1 and v2 fingerprints.
- Export writes `clone-analyse.v2`. Lookup reads `clone-analyse.v1` and `clone-analyse.v2` catalogues and
  fingerprints this title's functions with each catalogue's own masking, so a mix of catalogues compares like with
  like; it refuses any other `format` or `masking`. A change to either is a new version, made in both projects
  together: `tools/testdata/clone-analyse-masking.json`, the same file in both repositories, holds synthetic
  instruction streams with their fingerprints under every masking read, and each project's tests check those
  fingerprints and the file's SHA-256.
- A lookup matches on the pair (`instructions`, `masked_sha256`) and skips functions shorter than four instructions
  (`--min-instructions`), which collide by chance.

The catalogue lists identities only and authorises no reuse. A proposed clone is a lead: port the named source with
this title's addresses (for an hst-decomp source, `lbpxclone.py` does that where its tree is available), then it must
pass `tools/lbpmatch.py` (EXACT) and the fake-match gate, and `tools/lbppromote.py` decides as for any source; the
exemplar's licence travels with any code reused (a source under another licence needs its own `REUSE.toml` entry).
Fingerprints derive from retail code, so a catalogue (or a proposal list) is never versioned: the tool writes only
outside the repository or to a gitignored path (default `try/sdk-fingerprints-lbp-psp-decomp.json`), `.gitignore`
ignores `sdk-fingerprints-*.json`, and `tools/lbpprcheck.py` refuses one in a pull request.

## Never

- Commit or send retail bytes, decrypted modules, disassembly dumps, decompiler output or keys anywhere.
- Edit another project's tree, its campaign, or shared compiler kits from here (read-only reuse only).
