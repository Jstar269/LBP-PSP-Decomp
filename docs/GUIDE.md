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

## Source conventions

**Header (line 1)**, as hst-decomp with the tag `LBPMATCH`:

```c
/* LBPMATCH module=EBOOT.BIN start=0x0001a2b0 end=0x0001a2f8 symbol=FUN_0001a2b0 lang=c99 cc=gcc171-O2 */
```

`module`, `start`, `end`, `symbol` are required; `lang=c99|c++`; `cc=` selects the compiler profile (absent =
`gcc404xs-Os`, the primary profile: GCC 4.0.4 with the pspdev Allegrex patch and this project's measured changes; the
others are `gcc404xs-O0`...`-O3`, the other GCC 4.x builds of `toolchain/gcc4/` (`gcc410-*`, `gcc402x-*`, `gcc402t-*`, `gcc402h-*`, `gcc404x-*`, `gcc404xi-Os`, and the unpatched `gcc402-*`, `gcc432-*`), the decomp.me psp-gcc kits (`gcc131-*`, `gcc171-*`, with `x` after the version for Allegrex `ext`/`ins`), SNC (below) and Metrowerks `mwcc219`, mwccpsp 3.0.1 build 219 `-c -O4,p -sdatathreshold 0`);
`asm=vfpu` allows VFPU-only inline asm under the project rule in AGENTS.md (with an `Original inline VFPU asm:` reason line); `cc=snc127-O<n>` selects SN Systems SNC (pspsnc 1.2.7503, run natively);
`rodata=`, `data=`, `sdata=`, `bss=`, `sbss=` place the object's sections; `helpers=` places same-file static
helpers. Which profile LBP's game code needs is recorded in [TOOLCHAIN.md](TOOLCHAIN.md).

**Note (line 2)**, one of hst-decomp's kinds (`lbplint.py` checks them), plus one for this project:

| Kind | Starts with |
| --- | --- |
| hand-written | `Hand-written reconstruction from the disassembly;` |
| generated / corrected | `Mechanical translation of Ghidra pseudocode (lbpgen.py tag X)` / `Ghidra pseudocode (lbpgen.py tag X) corrected by hand: ...` |
| clone | `Clone of src/... (lbpclone.py tag X)` |
| cross-project clone | `Clone of hst-decomp src/... (lbpxclone.py tag X)`: an HST exact source with LBP's addresses |
| library | `Library source: newlib <release> <dir>/<file>.c function <name>, ...` |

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
| `lbppublish.py` | The would-be public tree (`--out`): tracked files minus Sony SDK / startup / unattributed sources (`lbporigin.py` classes from `data/origin-regions.json` and notes), disc-derived tables, the symbol map and maintainer files; `--audit` checks a tree (including that its objdiff report agrees with its figures); writes `data/public-figures.json` (bytes and function counts), `data/public-functions.txt` (the public scope's functions behind them) and, from those, `docs/objdiff-report.json`. Never touches a remote. |
| `lbpreport.py` | The objdiff progress report for bytematch.dev and recomp.fyi: `build_report` (used by `lbppublish.py`), and `--tree <public tree> [--check]` to write or compare a tree's report. One unit per recovered translation unit (`EBOOT.BIN/tu-<index>@<first address>`, from `data/translation-units.json`), then one per published source outside them and one `EBOOT.BIN/not-yet-recovered/FUN_<address>` per remaining function of the public scope: names, addresses, sizes and source paths the tree already publishes, never game bytes. |
| `lbpqueue.py` | Batches for matching agents (`try/agent-queue/<name>-NN.json`): `--kind families` (one representative per unmatched clone family), `near` (lbpgen candidates within 35% of the words, wip leads), `singles`, `library`; flags `ins_zero_low`/`vfpu`; skips what earlier batches and lanes reserved or attempted. |
| `lbplane.py` | Maintainers only (not in the public tree): external agent lanes (`rewrite-harvest <lane>` takes a readability lane's rewrites of existing sources through the matcher and the gate, then refreshes their clones): `make <lane> <batch>` (isolated copy under `ext_root`, own build/), `harvest <lane>` (gate, main-tree re-verification, install EXACT only, re-proof with the committed symbols, then the promotion gate; wip/notes), `status`. Lane agents follow `docs/LANE-BRIEF.md`; their findings arrive in `docs/LANE-NOTES.md`. |
| `lbpreadable.py` | Readability score of the publishable sources (Ghidra-style names, `undefined` types, offset casts, the pasted typedef block); `lbpqueue.py --kind readability` ranks by it times (1 + clones). Rules for a pass: `docs/READABILITY-BRIEF.md`. |
| `lbpreuse.py` | Licensing: `check` (every tracked file covered by `REUSE.toml`, every licence text present) and `generate --write` (the newlib, zlib and libstdc++ annotation blocks and `third_party/newlib/README.md`). |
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
 "masking": "clone-analyse.v1",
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
- `masked_sha256` is the SHA-256 of the masked signature that `tools/lbpclone.py`'s `analyse` computes from the
  retail words, each word written as four little-endian bytes, in order. The masking (`clone-analyse.v1`, identical
  in `lbpclone.py` and hst-decomp's `hstclone.py`): a `j`/`jal` keeps only its opcode bits; a `lui` keeps its
  upper 16 bits (opcode and register) and marks its register as holding a high half until an instruction writes that
  register; a word with a primary opcode of 8 or more whose `rs` field names such a register (the `%lo` half: an
  `addiu`, `ori`, load or store) keeps its upper 16 bits; every other word is kept whole (branch offsets are
  PC-relative and stay). In-title clone families and cross-title fingerprints are therefore the same relation.
- A lookup matches on the pair (`instructions`, `masked_sha256`) and skips functions shorter than four instructions
  (`--min-instructions`), which collide by chance. A reader refuses another `format` or `masking`; a change to
  either is a new version, made in both projects together.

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
