# What 100% means

The goal of this project is a source tree from which the game's executables can be rebuilt, byte for byte, with
the original compilers, and then changed, relocated and rebuilt into whatever the owner wants. "100%" is defined here
once, at its strictest, so that no later requirement can lower a published percentage: every gate below is part of
the definition from the start, and the scope never shrinks.

## Scope (the denominator)

- **Modules:** every code module of the disc that the campaign ledger tracks: every module listed in
  `data/modules.json` (the game's executable(s) and the Sony modules the game ships and loads).
- **Bytes:** every byte of each decrypted module: code, initialised data, read-only data, small data, the size and
  placement of zero-initialised data, relocation tables, module info, and the import and export tables. The
  container encryption of the retail files is not part of the program and is not a target.
- **Nothing is removed from the denominator** because it is hard: a function the available toolchain cannot
  reproduce (`data/blocked_functions.json`) stays counted as not done until a toolchain or an explanation is found.
- Game data files on the disc (textures, models, audio, scripts) are inputs the build reads from the owner's own
  copy; they are not reconstructed here.

## Gates (a byte counts only when all of them hold)

1. **Exact.** The full module build reproduces the byte; a module is complete only when its whole rebuilt image has
   the same SHA-256 as the decrypted retail module.
2. **From source, with the original toolchain.** The byte comes from C or C++ compiled with the recorded profile
   (the compiler identified in docs/TOOLCHAIN.md) and recorded per-file settings, or from
   hand-written assembly only where the original was assembly. Never: retail bytes included as binary, machine code
   pasted into a source (`asm` statements that emit instructions, `.word`/`.byte` emission), object or byte patching,
   post-link fix-ups, changes to the verifier, skipped comparisons, or experimental flags (`extra=`).
3. **In its place in the whole module.** The source is compiled in its translation unit and linked in link order as
   part of the module build. Today's function-at-a-time matches (`tools/lbpmatch.py`) are a necessary step, counted
   in tier 1 below, not the goal.
4. **Data is source too.** Initialised and read-only data are defined in source (or are the pools the compiler
   generates from it), not binary blobs.
5. **Relocatable.** No numeric addresses in source: every reference is symbolic. A shifted build (padding inserted
   ahead of the code and the data, then rebuilt) still loads and runs a documented scenario, which proves the tree
   can be modified.
6. **Reproducible.** A clean checkout plus the owner's own disc builds every module with documented commands; no
   Ghidra project or private cache is needed.
7. **Reviewed.** Every source has passed human review (names and types); no placeholder `FUN_`/`DAT_` names remain
   in reviewed code, and no symbol is declared with conflicting types in different files.

## Tiers (how progress is reported)

The headline figure is **strict**: bytes passing all seven gates over all in-scope bytes. Because the gates and the
scope are fixed, it can only rise; a published figure goes down only through a recorded correction of a measurement
error ([Corrections](#corrections)). The tiers below explain where the remaining work is; each is a share of the same
denominator.

| Tier | A byte is in this tier when |
| --- | --- |
| T1 | its function matches exactly in isolation (`lbpmatch.py`); code only |
| T2 | it is reproduced by the whole-module build from source (gates 1-4, 6) |
| T3 | T2, and the shifted build passes (gate 5) |
| T4 = strict | T3, and the source is reviewed (gate 7) |

Current figures: the README's "Progress at a glance" and "Progress in detail", which `tools/lbppublish.py` generates
from `data/public-figures.json` and dates by the newest accepted proof they count. T1 comes from the accepted ledger
(`python tools/lbpcov.py --proofs`); T2 from `python tools/lbpbuild.py` (the whole-module build, docs/PLAN.md), counted
only when the rebuilt file is byte-identical to the decrypted module and was built from the current ledger; scaffolding
and the container never count. T3 and T4: not measured (0). The first byte-identical rebuild was measured 2026-10-28
(ledger journal 48, 5,095 proofs): T2 = 427,216 B produced from source (425,848 code, 1,368 data), 10.449% of the
strict scope (4,088,394 bytes, both modules).

The tier ladder of the published figures, over the same strict scope (generated; do not edit by hand):

<!-- lbpprogress:begin tiers -->

| Tier | Bytes | Share of the strict scope (4,088,394 B) |
|---|---|---|
| T1: function matches (published sources) | 620,052 B | 15.166% |
| T2: whole-module build | not measured | 0.000% |
| T3: shifted build | not measured | 0.000% |
| T4: strict (reviewed) | 0 B | 0.000% |

Measured from `data/public-figures.json` (the accepted proofs of 2026-11-30) by `tools/lbpprogress.py`; the strict scope is every byte of every module `data/modules.json` lists. T1 counts published sources only, so Sony SDK code matched in the maintainer's tree is not in it. A tier that is not measured counts 0. [`progress.json`](../progress.json) is the strict figure as a badge.

<!-- lbpprogress:end -->

## Milestones (capabilities on the way)

As hst-decomp: every byte classified; game code matched (T1); all code matched; PSP rebuild of the game executable(s)
byte for byte; moddable (relocated) rebuild; every module rebuilt; portable source; platform layer (Nakagawa
Recomp's runtime); plays on Windows/Android hybrid, then from source; strict 100%. Each is reached only when its own
criterion fully holds, and a later drop is shown as REGRESSED, never hidden.

The criteria are `data/milestones.json`; `tools/lbpmilestones.py` measures them from the published figures and keeps
the record, `docs/milestones.json`, where the first date a milestone reached 100% is never removed.

Nakagawa Recomp covers what this source cannot yet: its runtime is the platform layer and its recompiled code fills
unmatched functions in hybrid builds. Game-derived code never moves into Nakagawa Recomp.

## Corrections

The definition above is never changed to lower a figure, but a tool can measure it wrongly, for example by leaving out
of a denominator bytes that this page counts. The honest figure is then lower than the published one. It is published
only as a recorded correction:

- the maintainer approves the correction (usually on the pull request that fixes the measurement);
- an entry is appended to [`data/figure-corrections.json`](../data/figure-corrections.json) with the number of the
  maintainers' pull request (`pr`), the `reason`, who approved it (`approved_by`) and when (`approved_on`), and every
  figure it lowers: the figure file, the figure's key as the publish step names it, the published value (`old`) and
  the corrected value (`new`, or null for a figure that no longer has a value);
- the publish step (`tools/lbppublic.py sync`) compares every figure of `data/public-figures.json`, `progress.json`,
  `docs/milestones.json` and `docs/objdiff-report.json` with the published one. The entries that are not published
  yet must match exactly the figures that go down, with those values; any other drop, and any recorded figure that
  does not go down to its recorded value, refuses the publish. Published entries are never changed or removed, and no
  option skips the check;
- the list below names every correction, so the note is published with the lower figure.

A function that disappears from the objdiff report is never a correction. Neither is a drop caused by missing inputs
or lost sources (a whole-module build that is no longer current, for example): those are fixed, not recorded.

The recorded corrections (generated from `data/figure-corrections.json`; do not edit by hand):

<!-- lbpprogress:begin corrections -->

No correction has been recorded.

<!-- lbpprogress:end -->

## What 100% cannot mean

The original source text, comments and most names are not in the executables. A complete reconstruction compiles to
the same bytes and behaves the same; its names, types and structure are the project's best reconstruction, which is
why gate 7 requires human review.
