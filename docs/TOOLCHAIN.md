# Toolchain

Which compiler built which part of LittleBigPlanet (PSP), with the evidence, and the facts learned while matching.

`lbp-gcc4/` below is the maintainers' compiler build kit, where these measurements were made: build scripts, the GNU
and pspdev sources with their signatures, this project's diffs and scheduling descriptions, and `PROVENANCE.json`
with every hash. Its reproducible form is in this repository: `toolchain/gcc4/` (README there). The compilers are
installed in WSL under `~/lbp-gcc4/` (setting `gcc4_home`).

## Status (2026-10-27 ~03:45Z, disc UCUS98744 v2.00)

`EBOOT.BIN` is a static ELF executable (ET_EXEC at 0x08804000, no relocations; `.init`/`.fini`, `.ctors`/`.dtors`,
`.jcr`, `.eh_frame`, `.gcc_except_table`; `.comment` stripped; module `LBPPSP`, module SDK version word 0x05050010 =
SDK 5.05). Two compiler families are present:

1. **GCC, almost all of the code** (about 11,550 of 15,562 functions by fingerprint, 3.69 MB of 3.83 MB).
   Evidence of the family: GCC crt layout (`.init`/`.fini`/`.jcr`, one CIE per object in `.eh_frame`), GNU
   libstdc++/libsupc++ (`St9exception`, `N10__cxxabiv117__class_type_infoE`, `basic_string::_S_construct NULL not
   valid`, `N9__gnu_cxx14recursive_initE`, the guard exception class of libsupc++ from GCC 4.0 to 4.3), a newlib-style C
   library, `-G0`, Allegrex `ext`/`ins`, heavy inline VFPU use.
   **Which GCC (2026-10-27 measurements, `try/gcctest`, `lbpsigscan.py`):**
   - `ins rd,$zero` for bit-field clears: LBP 1,344 times, `move rX,zero; ins` 7 times. The decomp.me GCC 3.3.3 kits
     (1.3.1, 1.7.1 `-mext`) emit `move v1,zero; ins`; GCC 4.x emits `ins v0,zero` like LBP.
   - Frame layout: `ra` at the frame top in 18.6% of LBP's `ra`-saving frames, 9-22% for GCC 3.3.3, 88-100% for GCC
     4.3.2 (the MIPS frame rework of GCC 4.3). So LBP's GCC is older than 4.3.
   - MIPS sibling calls (`j` tail calls with the epilogue in the delay slot) are present in LBP; GCC 3.3.3 never
     emits them on MIPS (TARGET sibcalls arrived in 3.4).
   - Probe of four small game functions: GCC 4.1.0 (open-source, pspdev Allegrex patch, assembled with the Sony
     binutils 2.14+allegrex assembler, `-Os -mpreferred-stack-boundary=4`) is EXACT on 0x089baa90, 0x089ea93c and
     0x0891c00c, where the 3.3.3 kits fail; the fourth (0x0894fad8) is EXACT with the 3.3.3 kits and one
     instruction-scheduling swap away under 4.1.0. GCC 4.3.2 (pspdev patch) is far off on all four.
   - Library code: newlib `_Bfree`, `std`, `abort` and ctype are EXACT with 3.3.3 `-O2`; `_Balloc` differs from every
     tried build (3.3.3 at O1/O2/O3/Os, 4.1.0, 4.3.2; newlib 1.13-1.15).
   - At scale (`lbpgen.py` over Ghidra pseudocode, 600 functions of 12-96 bytes): `gcc410-Os` gives 140 EXACT;
     only 39 of those 140 are also EXACT with the GCC 3.3.3 kit at `-Os` (31 at `-O2`).
   - Whole pass over 12-96-byte functions (2026-10-27): `gcc410-Os` 1,275 EXACT; a following `gcc171-Os` pass on
     what 4.1.0 missed adds 159, scattered over the whole game code (not one library); 100-256 bytes with
     `gcc410-Os`: 48 more (mechanical translations get rarer with size).
   **Conclusion:** the game code was built by a GCC 4.0-4.2-era Sony psp-gcc (sibling calls, `ins $zero`, pre-4.3
   frame layout, GCC 4.0+ libsupc++), most likely at `-Os`, with a 16-byte stack alignment and the Sony binutils
   (moves encoded as `addu`). The open-source GCC 4.1.0 + pspdev Allegrex patch build (profile `gcc410-*`, provenance
   in `lbp-gcc4/PROVENANCE.json`) reproduces part of it exactly and is the working profile;
   whether Sony's own build differs elsewhere (its Allegrex scheduling model, `lwl`/`lwr` avoidance) is measured
   function by function. Some objects (the SDK C library, perhaps middleware) match GCC 3.3.3 and keep `gcc171-*`.
2. **SN Systems SNC, a small linked library** (about 63 functions, 17 KB, mostly 0x08b15000-0x08b52d00): `move` as
   `or`, constants as `ori rt,zero,K`, s-registers stored from the frame bottom with `ra` after them. The decomp.me
   kit `pspsnc` 1.2.7503 at `-O2` reproduces it: 0x08b151d8 is EXACT (`cc=snc127-O2`, the matcher's new SNC profile).

## Compiler identification (2026-10-27, owner decision: `gcc410` not yet accepted)

The owner asked for a closer match to Sony's own psp-gcc 4.x than the homebrew GCC 4.1.0 build. Every candidate was
measured on one fixed sample with `tools/lbpcceval.py` (same compile, link and exact comparison code as
`lbpmatch.py`, imported; results are experiments and never written to `src/`).

**Fixed evaluation sample** (`data/cceval-sample.json`, addresses only; `python tools/lbpcceval.py sample`, seed
20261027; regenerate the miss translations with the same command, the sources stay under `try/cceval/sample/`):

| Part | Functions | Words | What |
| --- | --- | --- | --- |
| `gcc171` | 159 | 2,166 | every source matching only with the GCC 3.3.3 kit (lbpgen tag g3, `gcc171-Os`) |
| `gcc410` | 150 | 1,144 | random sample of the 1,323 lbpgen matches with `gcc410-*` (tags g1, g2, g4) |
| `miss` | 150 | 3,736 | random sample of the 3,532 functions whose Ghidra v0 translation linked but did not match (g2/g4 pass 1), source regenerated with lbpgen's translator |

`words left` = differing words summed over the sample (a source that does not compile or link counts all its
words). The `gcc410` part is biased towards the 4.1.0 build (it was selected by it) and the `gcc171` part towards
3.3.3; the `miss` part is the unbiased one, so read the three columns, not only the total.

**Candidates built** (all open source: GNU release tarballs, gpgv-verified against the GNU keyring, plus public
pspdev/psptoolchain patches; built in WSL with `lbp-gcc4/build_gcc4_psp_s.sh`, assembling
with the Sony binutils 2.14 assembler; provenance, URLs, SHA-256 and signatures in
`lbp-gcc4/PROVENANCE.json`):

- GCC 4.0.2, 4.0.3, 4.0.4 + the pspdev GCC 4.0.2 patch revision 65aaa94632 (2007-01-23, "hlide's
  mpreferred-stack-boundary patch"): GCC 4.0.x with the PSP's 16-byte stack alignment. 4.0.1 with that patch does not
  apply (config.gcc); the 4.0.0 and 4.0.1 patch revisions were fetched but not built.
- GCC 4.1.1, 4.1.2 + the 2008 pspdev gcc-4.1.0-PSP.patch (the 2006 original differs only by the stack option).
- GCC 4.2.0-4.2.4: pspdev never shipped a 4.2 patch; the 4.1.0 patch ported here (two bogus config.gcc hunks
  dropped, one misplaced `TUNE_ALLEGREX` line fixed; `src2/gcc-4.2.4-PSP-port.patch`).
- Flags on the best compilers: `-O1/-O2/-O3/-Os`, `-fno-schedule-insns2`, `-fschedule-insns`,
  `-fno-sched-interblock`, `-fno-sched-spec`, and every `-mtune=` model of GCC 4.0's MIPS backend.

**Results on the fixed sample** (EXACT / words left; full list: `python tools/lbpcceval.py table`):

| Rank | Candidate (profile) | Compiler, flags (all `-G0 -fno-merge-constants`, 4.x with `-mpreferred-stack-boundary=4`) | EXACT | words left | `gcc171` part | `gcc410` part | `miss` part |
| --- | --- | --- | --- | --- | --- | --- | --- |
| 1 | `gcc402t-Os` | 4.0.2h `-Os -mtune=r4000` (same: `-mtune=r6000`) | 196 | 3,434 | 46/159 (570) | 149/150 (10) | 1/150 (2,854) |
| 2 | | 4.0.2h `-Os -mtune=r4130` | 178 | 3,582 | 40 (684) | 133 (59) | 5 (2,839) |
| 3 | | 4.0.2h `-Os -mtune=vr5400` | 176 | 3,613 | 41 (689) | 129 (92) | 6 (2,832) |
| 4 | | 4.0.2h `-Os -mtune=r4000 -fno-schedule-insns2` | 165 | 3,777 | 48 (692) | 116 (188) | 1 (2,897) |
| 5 | | 4.1.0 `-Os -mtune=r4000` | 164 | 3,711 | 14 (861) | 150 (0) | 0 (2,850) |
| 6 | `gcc402h-Os` | 4.0.2h / 4.0.3h / 4.0.4h `-Os` (identical results) | 159 | 3,617 | 8 (785) | 150 (0) | 1 (2,832) |
| 7 | | 4.0.2h `-Os -mtune=r3000/r3900/r4600/r5000` | 153 | 3,649-3,699 | 9 | 144 | 0 |
| 8 | `gcc410-Os` | 4.1.0 / 4.1.1 / 4.1.2 `-Os` (current working profile) | 150 | 3,857 | 0 (928) | 150 (0) | 0 (2,929) |
| 9 | | 4.0.2h `-Os -fno-schedule-insns2` | 132 | 3,969 | 14 (900) | 117 (178) | 1 (2,891) |
| 10 | `gcc402-Os` | 4.0.2 old patch (8-byte stack) `-Os` | 129 | 3,880 | 6 (930) | 122 (60) | 1 (2,890) |
| 11 | | 4.2.0-4.2.4 `-Os` (identical) | 127 | 4,964 | 0 (1,521) | 127 (242) | 0 (3,201) |
| 12 | | 4.0.2h `-O2` (= `-O3`, = 4.0.3h/4.0.4h) | 126 | 4,646 | 6 | 117 | 3 |
| 13 | | 4.1.0 `-O2` (= `-O3`, = 4.1.1/4.1.2) | 124 | 4,511 | 2 | 119 | 3 |
| 14 | | 4.2.4 `-O2` | 112 | 5,223 | 2 | 108 | 2 |
| 15 | | 4.0.2h / 4.1.0 `-O1` | 41-43 | 5,289-5,366 | 13-15 | 23 | 5 |
| ref | `gcc171-Os` | Sony psp-gcc 3.3.3 kit `-Os` (decomp.me 1.7.1) | 205 | 3,499 | 159 (0) | 46 (492) | 0 (3,007) |

On every GCC source in `src/` (`lbpcceval.py run --src-set`; 1,326 sources with a 4.x profile, 569 with a 3.3.3
profile, 406 of those hst cross-clones): `gcc402t-Os` 1,728 EXACT (1,311 + 417), `gcc402h-Os` 1,704 (1,325 + 379),
`gcc410-Os` 1,697 (1,326 + 371).

**Findings.**
- GCC 4.0.x beats 4.1.x, which beats 4.2.x; point releases inside a series make no difference on this sample.
  4.2 loses about 15% of the 4.1.0 matches (frame and scheduling changes), so LBP's compiler is not a 4.2.
- The PSP 16-byte stack alignment is required (4.0.2 without it: 122/150 of the 4.1.0 matches).
- The largest single gain is `-mtune=r4000`: 38 more of the 3.3.3-only functions become EXACT under GCC 4.0.2, at
  the cost of one 4.1.0 match. With the homebrew patch the Allegrex has no cost or pipeline model of its own (its
  `cpu` attribute is outside the scheduler's list, so the generic model applies, `BRANCH_COST` 1,
  `MEMORY_MOVE_COST` 4). What `-mtune=r4000` and `r6000` share is `BRANCH_COST` 2 and `MEMORY_MOVE_COST` 6; their
  other differences (multiply/divide/FP costs and pipeline entries) change no sample result. Sony's own build therefore most likely gave the Allegrex its own
  tuning with a branch cost of 2.
- What still separates the best candidate from LBP is instruction scheduling after reload: the typical remaining
  difference in the 3.3.3-only set is a two-instruction swap in the epilogue (`li v0,1; lw ra` in LBP, `lw ra;
  li v0,1` from GCC 4.x, where the generic model gives loads a latency of 3). `-fno-schedule-insns2` fixes those
  functions but breaks many others, and `-mtune=r4130`/`vr5400`/`sb1` (other latency models) fix a different subset
  each. So Sony's 4.x had its own Allegrex pipeline description; no open-source build has it.
- Of the 159 3.3.3-only functions, 101 are EXACT under at least one 4.x candidate; their neighbours in address order
  are mostly 4.x matches. They look like the same compiler, not separate 3.3.3 objects.

**Reconstructing Sony's Allegrex scheduling model (experiment, patched GCC).** The homebrew patch never adds
`allegrex` to the `cpu` attribute of `mips.md`, so no tuning reaches the Allegrex. In a copy of the 4.0.2h tree
(`lbp-gcc4/exp/`, `build_variant.sh`), `allegrex` was appended to the attribute, the Allegrex
given the r4000 `BRANCH_COST`/`MEMORY_MOVE_COST`, and one scheduling description per hypothesis included before
`generic.md` (only `cc1`/`cc1plus` rebuilt). Sample results (`exp/variants*.log`):

| Hypothesis (loads; stores) | EXACT | words left | `gcc171` | `gcc410` | `miss` |
| --- | --- | --- | --- | --- | --- |
| B0 no change (control: equals `gcc402t-Os`) | 196 | 3,434 | 46 | 149 | 1 |
| A latency 1; generic | 169 | 3,734 | 47 | 122 | 0 |
| B latency 2; generic | 190 | 3,461 | 47 | 143 | 0 |
| E latency 3; store holds a memory port 2 cycles | 251 | 3,124 | 92 | 149 | 10 |
| **F latency 3; store holds a memory port 3 cycles** | **290** | **2,987** | **128** | **149** | **13** |
| J / K latency 3; store 4 / 5 cycles | 279 / 278 | 3,026 / 3,036 | 119 | 149 / 148 | 11 |
| M latency 2; store 3 cycles | 281 | 3,029 | 126 | 143 | 12 |
| G / H / I (loads also hold the port; latency 4; latency 2 + port) | 236 / 249 / 230 | 3,127-3,231 | 87-93 | 134-147 | 8-9 |

Hypothesis F, installed as `~/lbp-gcc4/psp-gcc-4.0.2x` (profile `gcc402x-*`, experimental, provenance and diffs in
`PROVENANCE.json`), is EXACT on 1,815 of the 1,899 GCC sources in `src/` (`gcc402t-Os` 1,728, `gcc410-Os` 1,697) and
makes zlib's `updatewindow` EXACT, which no unpatched build does (the prologue interleaves `sw sN` with the argument
moves into `sN`, exactly what a busy store port produces). The remaining differences in the 3.3.3-only set are mostly
not scheduling (operand order, FP instruction placement, `movz`/`movn` selection).

**Primary profile: `gcc404x` (owner decision 2026-10-27, superseding `gcc402x` the same day).** GCC 4.0.4 + the
pspdev 2007 patch revision with the same three measured Allegrex changes (`~/lbp-gcc4/psp-gcc-4.0.4x`, built by
`exp/build_x.sh`, diffs `exp/gcc-4.0.4x-mips.{md,h}.diff`; hashes in `PROVENANCE.json`, which also records
`primary_profile`). Why: strictly better on the fixed sample (291 EXACT / 2,942 words left vs 290 / 2,987, all 150
gcc410 matches kept), and it reproduces LBP's C++ static-init argument-test order (`__initialize_p` before
`__priority`), which GCC 4.0.2 reverses: LBP's compiler is 4.0.3 or later. `tools/lbpmatch.py` `PRIMARY_PROFILE =
"gcc404x-Os"` is the default of headers without `cc=`, of `lbpgen.py --cc` and of `lbpcc.py`. `gcc402x-*`,
`gcc402t-*`, `gcc410-*` and `gcc171-*` stay secondary profiles; existing sources keep their own `cc=` (a full rebuild
after the switch stayed EXACT 3,862/3,862).

Earlier decision (same day, superseded): **`gcc402x` is LittleBigPlanet's PRIMARY compiler profile.** `gcc402t-*`, `gcc410-*`
and `gcc171-*` stay secondary profiles for the functions only they match. `tools/lbpmatch.py` `PRIMARY_PROFILE =
"gcc402x-Os"` is the default of headers without `cc=`, of `lbpgen.py --cc` and of `lbpcc.py`. Compiler binaries
`~/lbp-gcc4/psp-gcc-4.0.2x` (WSL); provenance, diffs and hashes: `lbp-gcc4/PROVENANCE.json`
and `exp/gcc-4.0.2x-mips.{md,h}.diff`, `exp/F-load3-st3.md`.

**Recommendation as submitted (before the decision).**
1. Primary GCC 4.x profile: `gcc402x-*` if the owner accepts a patched open-source GCC whose only changes are a
   tuning description chosen by measurement (three small diffs to the MIPS backend; no Sony code). It is the closest
   match found by a wide margin.
2. If only unmodified builds are acceptable: `gcc402t-*` (GCC 4.0.2 + pspdev's 2007 patch revision,
   `-mpreferred-stack-boundary=4 -mtune=r4000`; a stock tuning flag).
3. Either way keep `gcc410-*` and `gcc171-*` as secondary profiles for the functions only they match.
Neither is Sony's build; the evidence (4.0.x series, 16-byte stack, branch cost 2, a 3-cycle store port) narrows what
Sony's Allegrex backend did, and more hypotheses (multiply/divide and VFPU latencies, `movz`/`movn` costs) can be
tested the same way.

**Sony's own psp-gcc 4.x (not fetched).** It shipped only inside Sony's licensed PSP SDK (SCE developer network, SDK
releases contemporary with LBP's SDK 5.05). The decomp.me PSP compilers the owner accepted are Sony's 3.3.3 kits
(1.3.1, 1.7.1) and SNC; no lawfully available copy of a Sony GCC 4.x kit is known here. Any copy would come from a
leaked SDK, which needs the desk's decision before anyone looks for it.

## Reference fingerprints (measured 2026-10-26)

`python tools/lbptoolchain.py profile --elf <module> --functions <list> [--only <starts>]` on hst-decomp's matched
code (labels from its source headers) and `lbptoolchain.py object` on compiled probes:

| Family | move encoding | `li 0` | branch-likely per branch | `sw ra` is first prologue store | movz/movn per 1000 words | `.comment` |
| --- | --- | --- | --- | --- | --- | --- |
| mwccpsp 3.0.1 (Metrowerks; HST game code, 5,930 fns) | `addu` | `addu` from `$zero` | 0.38 | 0.97 | 0 | `MW MIPS C Compiler (2.4.1.01)` |
| psp-gcc 3.3.3 (Sony SDK in HST, 727 fns) | `addu` | `addu` from `$zero` | 0.12 | 0.55 | 4.2 | (none of its own) |
| pspsnc 1.2.7503 (SN Systems SNC, probe) | `or` | `ori rt,zero,0` | 0 (probe) | no (s-regs first) | 0 (probe) | to be read from a probe object |

Other known facts carried over from hst-decomp:

- mwccpsp emits every function in its own `.text` section; game objects are `-O4,p -sdatathreshold 0` (no
  gp-relative data); strength reduction, inline depth and loop unrolling vary per object (pragmas in the source).
- The Sony SDK objects are psp-gcc output; part of the SDK math library uses Allegrex `ins rd,$zero,pos,size`,
  which neither decomp.me psp-gcc kit (1.3.1, 1.7.1) emits: such functions are blocked until a later kit exists.
- newlib is the SDK C library (HST: closest 1.13.0, GCC -O2).

## ins from $zero (fourth Allegrex change, adopted 2026-10-28)

Sony's compiler clears a contiguous run of bits with `ins rX,$zero,pos,n`, not with a loaded mask and `and`. Retail game
code (0x08804000-0x08ad0000) has 279 low-run (`x & ~7`), 391 middle-run and 156 high-run `ins rX,$zero`, and only 4
masks of that shape that andi cannot encode loaded as a constant for `and` (bit-field stores of zero also give `ins`).
GCC 4.0.4 with the pspdev patch uses `ins` only for bit-field stores. The change (`exp/build_ins.sh` in
`lbp-gcc4/`, diffs `exp/gcc-4.0.4z-*.diff`): the `and<mode>3` expander accepts an SImode mask
that clears one contiguous run and that andi cannot encode, and a new insn `*andsi3_allegrex_clear` emits it as
`ins rd,$0,pos,len` with rd tied to the source (a `move` first when the source stays live). Measured with the
`gcc404xs-Os` flags:

| Build | Fixed sample EXACT | Words left | 4.0.4x sources EXACT |
| --- | --- | --- | --- |
| three changes (`psp-gcc-4.0.4x3`, primary until 2026-10-28) | 291 | 2,942 | 1,172 / 1,172 |
| + low runs only (`psp-gcc-4.0.4y`, experiment) | 293 | 2,844 | 1,172 / 1,172 |
| + any contiguous run (`psp-gcc-4.0.4z`, ADOPTED as `psp-gcc-4.0.4x`) | 295 | 2,827 | 1,172 / 1,172 |

Owner decision 2026-10-28: adopt if all sources stay EXACT and the sample improves; both held, so the any-run build is
now `~/lbp-gcc4/psp-gcc-4.0.4x` (profile names unchanged; provenance in PROVENANCE.json). zlib `inflateSync`
0x08ad59dc is EXACT from the stock zlib 1.2.3 source (`state->bits -= state->bits & 7`), 9 words off before.
Results: `try/cceval/results/gcc404{x,y,z}s-Os-ins.json`.

## Unaligned word access (assembler option `-mulsw`, adopted 2026-10-29)

Retail game code has unaligned word loads and stores (`lwl`/`lwr`, `swl`/`swr`: packed struct members, `memcpy` of
unaligned blocks, libgcc's unwinder): 288 functions without a source contain them. GCC 4.0.4 emits them, but the
Sony kit assembler (binutils 2.14+allegrex-2.2.1-psp-1.3.1, behind the `sony-as` wrapper) rejected every one with
"opcode not supported on this processor: allegrex (mips2)". The opcode table is not the cause (`lwl` has the same
ISA I membership as `lw`). In `mips_ip`, a flag rejects exactly these four mnemonics when the CPU is `allegrex` (and
`allegrex31`). The assembler's own option pair `-mulsw` / `-mno-ulsw` (not in `--help`) clears or sets the flag,
and `-mno-ulsw` is the default. The `allegrex2`/`allegrex3` CPUs accept the four but reject `ext`/`ins`, so no
`-march` value fits LBP's code. With `-mulsw` the assembler emits the four with retail's encodings and keeps every
Allegrex instruction.

The GCC 4 profiles that assemble with `sony-as` (all except `gcc432-*`, which uses the pspdev assembler) now pass
`-Wa,-mulsw`. migrate-toolchain re-proved all 5,490 accepted proofs EXACT under it (no output changed: a source
that held one of the four could not assemble before).

## Thunks and the assembler's -g (profile `gcc404xsg-*`, ADOPTED 2026-11-21: merged and migrated, 4f2a64d)

284 inventory functions (33,464 bytes) begin with a C++ this-adjusting thunk, `addiu a0,a0,-N; j f; nop`: the vtable
entry of a virtual function reached through a base class at +N. 43 ranges are the thunk alone (12 bytes); 241 are the
thunk followed by the function it jumps to (`j` to the next word).

Two facts about GCC 4.0.4 (measured with the 4.0.4x build, `try/thunk/` of the lane worktree):

1. **Thunk shape.** GCC prints a thunk without scheduling it, in `.set reorder` mode: `addiu $4,$4,-12; j f`. The
   binutils 2.14+allegrex assembler then fills the delay slot itself and emits `j f; addiu a0,a0,-12` (8 bytes);
   every LBP thunk has `addiu; j; nop` (12 bytes). The assembler stops filling delay slots when given `-g`
   (`mips_debug` 2 sets `mips_optimize` 1), which is what `gcc -g` passes it. `-Wa,-O0` does not (binutils 2.14
   parses `-O0` as `-O2`; only `-O00` reaches `mips_optimize` 1). GCC 4.0.2x, 4.1.0s, 4.1.2s, 4.2.4s and 4.3.2 emit
   the same 8-byte thunk with the default assembler options: the shape is the assembler's, not the compiler version's.
2. **Where the thunk goes.** For an inline or implicit destructor (emitted because the class's vtable is: its key
   function is defined in the file), GCC puts the D1 or D0 body in `.gnu.linkonce.t.<D1|D0>` and its thunk in the same
   section, just before it: exactly retail's `thunk + body` range. For an out-of-line virtual function, the thunk goes
   to its own section `.gnu.linkonce.t._ZThn<N>_...` (comdat, because `-fweak`), while the function stays in `.text`:
   not adjacent as in retail. `-fno-weak` would put that thunk in `.text` before its function, but it breaks the
   linkonce local-static matches (0x08805418 13 words off, 0x08870308 56 words off): retail is not `-fno-weak`.

**Profile `gcc404xsg-<O>`** = `gcc404xs-<O>` + `-Wa,-g` (tools/lbpmatch.py). `-Wa,-g` instead of `-g`: GCC's own debug
sections record the compile directory, which differs between the matcher's and the promoter's compile, so the
object-identity check would refuse every source. Neutrality sample (`try/thunk/gneutral.py`, seed 20261121): 602
sources of `src/` that use `gcc404xs-*` compiled under both profiles; 598 objects byte-identical; two differ only in
GCC's random `_GLOBAL__I_` names (as any two compiles do), and the two inline-VFPU-asm sources of the sample
(0x08805150, 0x08805174) differ: GCC emits a function holding inline asm in reorder mode, and retail's `jr ra` there
HAS the last VFPU store in its delay slot (the assembler filled it). So `-g` was not used for every object of the
game: it is a per-object property like `-O2`, and `gcc404xsg-*` is a separate profile, not a change of the primary.

**Matcher and gate** (tools/lbpmatch.py, tools/lbppromote.py): a header symbol defined in a `.gnu.linkonce.t.*`
section of a GCC object is laid out as ld's default script does (code inputs in file order, aligned), and `.text` is
linked so that the symbol lands at its retail address (the promoter already checked this layout); the compared range
is exactly the header's. A C++ vtable with vague linkage (`.gnu.linkonce.r._ZTV*`) that the compared code refers to
(the vptr stores) is placed at its symbol-map address like any linkonce object, but its contents are not compared or
claimed: they are other functions' addresses (and the typeinfo pointer, null in retail: the game was built with
`-fno-rtti`, which the profiles do not pass). Everything else stays as before: other linkonce data are compared,
`helpers=` stays mwcc-only, and a range must start and end on inventory boundaries.

Exemplars: `src/eboot/obj_dtor_thunk_0886c11c.cpp`, `obj_deldtor_thunk_0886c1b8.cpp`,
`obj_deldtor_thunk_08aa6da0.cpp`, `obj_dtor_thunk_08aa6e04.cpp` (docs/LANE-NOTES.md 2026-11-21 has the recipe).

## The GNU runtime (2026-12-28)

0x08b88058 to 0x08b9c99c is the C++ runtime of GCC 4.0.4 as its public sources have it: libstdc++ and libsupc++ (with
libiberty's `cp-demangle.c`), then libgcc (`fp-bit.c`, the 64-bit helpers of `libgcc2.c`, `unwind-dw2.c`,
`unwind-dw2-fde.c`). `data/gnu-runtime.json` names 367 functions in it.

- **How it was found.** The public files, built with `psp-gcc-4.0.4d` at `-O2` with a section per function, give for each
  of the 178 functions of the region that `src/` already matches with a comparable profile the same instructions as our
  matched source. The open ones lie between them in the public link order, and 180 of the 184 with a source in
  `wip/gnu/` had the public function's size. This was worked out without the retail code.
- **Compared with the game (2026-12-28, `tools/lbplibrary.py`).** 174 of the 184 sources are EXACT, so the flags and the
  thread layer below are right. 170 are in `src/`; four wait for the boundary list (below). Eight differ
  outside relocations (words of ours for retail's, words that differ): `d_type` (308 for 308, 10), `__unpack_f` (54 for
  54, 1), `__unpack_d` (75 for 75, 1), `__exchange_and_add` (22 for 22, 13) and the four "test cases" below.
  `__cxa_guard_acquire` and `__cxa_guard_release` followed on 2026-12-29, when the map had the right name for the mutex
  function they call at 0x08b8df10, `static_mutex::unlock()`. The other two were second candidates: 0x08b8a0cc and
  0x08b8a174 are `find`, not `find_first_of`.
- **Flags.** The files of libstdc++ and libsupc++: `gcc404x-O2` (with exceptions). `fp-bit.c`, the unwinder and the demangler: the
  code of `gcc404xs-O2`. The four 64-bit division helpers: `-O2 -fexceptions -fnon-call-exceptions`, as GCC's own
  build has it (`LIB2_DIVMOD_FUNCS`); without the second flag `__divdi3`, `__moddi3` and `__umoddi3` miss their
  sizes (1676, 1808 and 1636 bytes with it).
- **Threads.** Sony wrote the thread layer (`gthr`), and `include/lbp/gnu/gthr.h` holds what the code shows of it: a
  once flag is `{done, started}` and is set between `sceKernelCpuSuspendIntr` and `sceKernelCpuResumeIntr`, and a second
  thread waits with `sceKernelDelayThread(100)`; a mutex is the saved interrupt state; `key_create` fails, so the
  exception globals are one static object; a recursive mutex holds a kernel mutex and a link of the list that
  0x08b8dd54 deletes at exit.
- **306 registers.** `init_dwarf_reg_size_table` (0x08b9803c) sets 306 register sizes, so Sony's compiler numbers 306
  hard registers: the 176 of our build and 130 more, which fits the vector unit. Our build's
  `__builtin_init_dwarf_reg_size_table` writes 176 and gives 1416 bytes in place of 2456. The header writes the 306 out
  (`INIT_REG_SIZES`), and both functions then have the retail size. No other function of the runtime shows the number.
- **Test cases for the compiler.** Four functions have a known public source and another size than our build gives, so
  they show a difference between the compilers and none between the sources (retail, ours): 0x08b8e2d4
  `__si_class_type_info::__do_find_public_src` (56, 52), 0x08b9674c `_fpadd_parts` (832, 836), 0x08b97614 `__pack_d`
  (740, 736), 0x08b97b48 `__pack_f` (392, 388). `__udivdi3` (0x08b95a90: 1552, 1528) is a fifth, under the flags above.
- **Left out.** The division helpers (6,672 bytes) have no source in `wip/gnu/`: `longlong.h` multiplies with an
  `__asm__ ("multu")`, which `lbpgate.py` refuses, and the forms in plain C differ by 4 to 8 bytes; and no profile has
  `-fnon-call-exceptions`. Both are decisions for the maintainers.
- **Boundaries.** `data/functions-EBOOT.BIN.txt` joins three functions at 0x08b97e14: `read_encoded_value_with_base` (to
  0x08b97f50), `_Unwind_GetGR` (to 0x08b97fa0) and `_Unwind_GetCFA` (to 0x08b97fa8). It cuts one in two at 0x08b9189c:
  `d_print_comp` runs from 0x08b91810 to 0x08b93a48.
- `__exchange_and_add` (0x08b8cbbc) has the retail size with `*mem = result + val` in place of the public file's
  `*mem += val`.

## Vector code (profiles `gcc404u-O2` and `gcc404u-Os`, 2026-12-29)

The game keeps its vectors in VFPU registers: a vector is a `float vector_size(16)` value that is passed in C000, C010 ... and returned in
C000. `include/lbp/vfpu.h` has the types and `VFPU(op)`, the name of the compiler's own operation. The profiles are `gcc404xsg-*` (4.0.4,
assembler with `-g`) with the build `psp-gcc-4.0.4u` and `-mvfpu`. Only a source with vector instructions uses them; the other profiles
keep the build 4.0.4d.

What decides a match, measured on the machine code of the game's vector functions:

- **Two kinds of vector code.** Loads, stores, constants and arithmetic are scheduled like compiler instructions: of the 4,484 `sv.q` in the
  game's own functions 839 stand in a delay slot, of the 5,455 `lv.q` 217. Moves of one lane almost never do: 17 of all 3,132 `vmov.s`
  between lanes, and none of the 588 that put another lane into lane x of another register, of the 366 inside one register, of the 146
  `vone.s` and `vzero.s` on the lanes y, z and w, of the 133 `mfvc` and of the 251 `vcmovt`; 89 lane moves stand directly before a jump
  whose slot is empty. (The totals count instructions, not delay slots.) They behave like inline assembly: no cost, and here never in a delay
  slot. So these are inline functions with one VFPU instruction in the source (`asm=vfpu`), and the rest are built-ins.
  A float load into lane x (`lv.s` with `mfv`) is written as asm too, although 8 of the game's 1,605 stand in slots (for example 0x08818928 and
  0x08a288bc). A trial compiler that let `lv.s` be an ordinary instruction and fill slots made 136 of 476 lane sources EXACT in place of 147
  (13 lost, 2 gained: 0x089ecf24, 0x089fc080). In 0x089cce8c, one of the lost, another instruction then moved ahead of the `lv.s` and took the
  slot that the game fills with a load. So it stays asm. This can only keep a function from matching; it cannot make a false match.
- **Latencies**: `lv.q` 3, `vmov.q` and constants 3, `mtv` and `mfv` 3, arithmetic 5, `vdot`, `vrsq`, `vhtfm4`, `vcrsp` and `vdiv` 7. With them
  3.8 % of the scheduling decisions in the game's vector blocks of 3 to 60 instructions are not what GCC's list scheduler would do (8.8 % with
  4.0.4v's values; 1.3 % in scalar code, which is the error of the method). An independent recount with another program gives 4.4 %, 9.4 %
  and 1.4 %. The long blocks have most of the errors: up to 15 instructions it is 2.6 %.
- **The assembler ran with `-g`**: a function that ends in a lane move has an empty slot after `jr ra`.
- Built-ins stay in source order among each other. A two-operand operation on the lanes x and y (`vadd_p`, `vscl_p` ...),
  `vdiv_lanes_p` and `unless_gt` change one register in place, their first argument; the `vmov.q` some instructions before is the compiler's
  copy of a value that is used again. The three-lane operations (`_t`), `vneg_p` and its kind and `vdot_p` do not: their result may go to any
  register (in about 82 of the game's 307 three-lane instructions it is none of the sources), and lane w of a `_t` result is undefined in C.
  In the machine code it is what that register held before, also where a source stores it (0x08824dc8, 0x08824de8, 0x088b64c8).

Lane functions cannot be in the header: `tools/lbpgate.py` allows VFPU assembly only in a source that gives its reason. With these profiles
the gate also refuses a statement that hides something from the compiler (`vfpu-asm-operands`): a register named in the template, memory that
is no operand, condition bits set or read by another statement, a lane write without the old value, or a lane move that is not one of the
lane functions. EXACT alone does not find these: in a small function a lane write that forgets the old value gives the same bytes.

Two more things EXACT does not see. An argument that is only passed on in its own register leaves no trace, so read what the callee reads
before you declare a function (six of the first 38 sources were wrong in this way). And `V4 u;` that is never set gives the bytes of a
function with a vector parameter; `lbpmatch.py` and the harvest print the compiler's warning about it, and a person reads each case. The build's
patches, their origin and the checks are in `toolchain/gcc4/VFPU.md`.

## Adopting a compiler change (owner decision 2026-11-10)

Each compiler change is checked on a holdout sample before adoption, in addition to the full regression. Draw the
sample with a recorded seed before the change is developed (about 200 publishable functions, matched and unmatched),
keep it out of development and measurement, and report its EXACT count beside the full regression. Adopt only if
neither loses an EXACT. A change that fits fewer than a handful of functions goes to the coordinator before adoption.
psp-gcc-4.0.4c (C1, 2026-11-09) was adopted on the full regression alone, before this rule.

## Findings log

Append one dated line per verified finding, naming the function address and the evidence.
- 2026-10-27: compiler identification on the fixed sample (data/cceval-sample.json): best open-source candidate GCC 4.0.2 + pspdev 65aaa94632 patch, `-Os -mpreferred-stack-boundary=4 -mtune=r4000` (profile `gcc402t-Os`): 196 EXACT / 3,434 words left vs 150 / 3,857 for `gcc410-Os`; 4.2.x worse than 4.1.x worse than 4.0.x; e.g. 0x0887cb4c still differs only by the epilogue order `sltu v0; lw ra`.
- 2026-10-27: zlib 1.2.3 `updatewindow` 0x08ad3c54 is the same size as retail only under `-mtune=r4000` costs and EXACT only with the store-port scheduling hypothesis (gcc402x-Os): the minzlib in LBP was built by the game's GCC.
- 2026-10-27: zlib `inflate` 0x08ad3dac (5,948 bytes) is the stock function except that `order[19]` is a non-static, non-const local array whose 19 halfwords are stored one by one (retail prologue); with that edit the frame size matches, but GCC 4.0.2 still copies the initializer as a block.
- 2026-10-27: minzlib differs from stock 1.2.3: inflateEnd 0x08ad54e8 frees only the window (EXACT without ZFREE of the state); inflateInit2_ 0x08ad58c4 keeps the 9,520-byte inflate_state in its own stack frame (addiu sp,-0x2530; strm->state = sp), so it is a reworked one-shot routine, not the stock initializer.
- 2026-10-27: the gcc402x changes on GCC 4.0.3 / 4.0.4 (`gcc404x-*`, `exp/build_x.sh`): 291 EXACT / 2,942 words left on the sample (gcc402x 290 / 2,987; all 150 gcc410 matches kept), identical for 4.0.3 and 4.0.4. GCC 4.0.2's C++ front end tests `__priority` before `__initialize_p` in `__static_initialization_and_destruction_0`; LBP (84-member clone family 0x089f8e28) tests `__initialize_p` first, as 4.0.3+ and 4.1 do. So LBP's compiler is 4.0.3 or later: recommend moving the primary profile from gcc402x to gcc404x (same patch, later point release).
- 2026-10-27: branch cost 1 with the r4000 memory cost (exp/build_bc1.sh) is worse (252 vs 290): keep branch cost 2. MOVE_RATIO 32 (exp/build_moveratio.sh) is neutral on the sample and makes zlib `inflate`'s `order[]` stores element-wise like retail (first 49 words EXACT): a candidate refinement, not adopted.
- 2026-10-27 (gcc404x primary): LBP's C++ static-initialisation functions come in two layouts. Some translation units are `-O2` (block reordering: the init path is out of line, `static_init_089f8e28.cpp`); most are `-Os` (init path falls through, `static_init_08804948.cpp`), but retail inlines the holders' constructor and destructor, which stock GCC 4.0.4 `-Os` does not (its `-Os` lowers `max-inline-insns-single`/`-auto` to 5). The matched sources mark them `always_inline`. Experiment (not a profile): `-Os --param max-inline-insns-single=50` (or `-finline-limit=100`) makes the plain source EXACT too, and gets libstdc++'s placement `operator new` inlined in `_Rb_tree::_M_insert` (0x08805418, 15 words left, an earlier load of the allocator global). So Sony's `-Os` may keep larger inline limits, or LBP built with an inline-limit option: a candidate profile refinement for the owner, measured on a sample before adoption. zlib `inflate` with gcc404x-Os and `order[]` written element by element: first 49 words EXACT (as with MOVE_RATIO 32), then register allocation differs (a2/v0) and the size is 2 words over. `inflate_fast` with gcc404x-Os (strings as symbols): 339/343 words, prologue saves and two stack spills (`wsize`, `whave`) differ. The 13 unmatched newlib functions stay unmatched at gcc404x-O2 (lbpnewlib tag n6).
- 2026-10-27 (inline-limit measurement, PROPOSED, not adopted): on the fixed sample `-Os --param max-inline-insns-single=50` and `-Os -finline-limit=100` (gcc404x driver) give 291 EXACT / 2,942 words left, identical to gcc404x-Os (the sample is C, where the inline limit rarely matters). On LBP's C++ code it decides: the 186 matched `-Os` static-init sources with `always_inline` removed are EXACT 186/186 under either option and 0/186 under stock gcc404x-Os; the 613 other gcc404x-Os sources stay EXACT 613/613 under the option (no regression). Proposal for the owner: a profile `gcc404x-Os` + `--param max-inline-insns-single=50` (Sony's `-Os` apparently does not lower the inline limit to 5 as GNU 4.0 does), after which the `always_inline` markers can be dropped from the sources. The exact threshold is not pinned down (any value that inlines the holder ctor/dtor works here); `_Rb_tree::_M_insert` 0x08805418 stays 15 words off either way. Logs: try/inl-*.log, try/cceval/results/gcc404x-Os-{mis50,il100}.json.
- 2026-10-27 (inline-limit profile ADOPTED, owner decision): named profile `gcc404xi-Os` in `tools/lbpmatch.py` = gcc404x-Os + `--param max-inline-insns-single=50` (GNU 4.0's `-Os` lowers `max-inline-insns-single`/`-auto` to 5 in `opts.c`; Sony's `-Os` evidently does not). Re-measured with the profile's exact flags: fixed sample 291 EXACT / 2,942 words left (`try/cceval/results/gcc404xi-Os.json`), as gcc404x-Os. All 799 gcc404x-Os sources moved to `cc=gcc404xi-Os`; the `always_inline` markers of the 186 `-Os` static-init sources (holder ctor/dtor, and the abort-calling destructor in `static_init_08804508.cpp`) removed; `lbpmatch.py --all` = EXACT 4,762/4,762.
- 2026-10-27 (Inline limit and exceptions: PRIMARY `gcc404xs-*`). New evidence after the adoption of `gcc404xi-Os` separates the inline-limit hypotheses. GCC 4.0.4's `opts.c` lowers both `max-inline-insns-single` and `max-inline-insns-auto` to 5 under `-Os` (defaults 450 / 90); `--param max-inline-insns-single=50` raises only the first, `-finline-limit=100` both to 50. Measured on new near misses (gcc404x driver, `-fno-exceptions`): `std::_Rb_tree::_M_erase` 0x08805b6c (recursion inlined 8 levels via `max-inline-recursive-depth-auto`, a non-inline template member) is EXACT with auto >= 50 and not with single=50 alone; `_Rb_tree::erase(const key&)` 0x088107a0 (equal_range inlined) is EXACT with `-finline-limit=150`, `=200` or the defaults 450/90, and not with `=100` or `=120`; the ref-counted-pointer lookup 0x0893ddec needs single > 30. So Sony's `-Os` keeps GCC's default inline limits (it does not apply the `optimize_size` lowering). Second finding: `.eh_frame` holds FDEs only for 0x08b88058-0x08b9c99c (libsupc++/libstdc++), none for game code, so the game's C++ was built with `-fno-exceptions`; with exceptions on, any C++ source whose temporaries have destructors gets landing pads (`_Unwind_Resume`, e.g. 0x0893ddec). Profile `gcc404xs-<O>` = `gcc404x-<O>` + `-fno-exceptions`, and at `-Os` also `--param max-inline-insns-single=450 --param max-inline-insns-auto=90` (no effect on C). Evidence for making it primary: on the fixed sample, per function identical words left to gcc404x-Os, gcc404xi-Os and `-finline-limit=100 -fno-exceptions` (291 EXACT / 2,942; `try/cceval/results/gcc404x-Os.json`, `gcc404xi-Os.json`, `gcc404x-Os-il100-noeh.json`, `gcc404x-Os-dflinl-noeh.json`); all 799 gcc404xi-Os sources EXACT under it and under `-finline-limit=100 -fno-exceptions`; the 101 C++ `gcc404x-O2` sources EXACT with `-fno-exceptions`. Those 900 sources moved to `gcc404xs-Os`/`gcc404xs-O2`; `gcc404xi-Os` stays defined (the owner's original refinement). Still open: `_Rb_tree::_M_insert` 0x08805418 is 13 words off under every variant (retail loads the allocator's heap global after computing insert_left; ours hoists it to the entry during sched1 interblock).
- 2026-10-27 ~19:30Z (owner decision): `gcc404xs-*` is LBP's PRIMARY profile (gcc404x + `-fno-exceptions` + GCC's default inline limits at `-Os`); `gcc404xi-Os` stays defined as the fallback; `gcc402x-*`, `gcc402t-*`, `gcc410-*` and `gcc171-*` stay secondary. Same decision: lbpmatch places GCC 4.0's vague-linkage data sections (`.gnu.linkonce.{b,sb,d,s,r}.<symbol>`: the local static of an inline function, a template's static data member) at the symbol's address from `symbols/<module>.txt`. Such objects are weak, and a weak object's load may trap, so the scheduler does not move it speculatively: this is what keeps the heap-pointer load of `_Rb_tree::_M_insert` (0x08805418) below the insert_left branches in retail.
- 2026-10-28 (ins from $zero, ADOPTED): the fourth Allegrex change in the 4.0.4x build (an `and` with a contiguous clear mask that andi cannot encode -> `ins rd,$zero,pos,len`): fixed sample 295 EXACT / 2,827 words left (291 / 2,942 before; low-run-only variant 293 / 2,844); all 1,172 sources built by 4.0.4x EXACT under it; zlib `inflateSync` 0x08ad59dc EXACT from the stock source. Section "ins from $zero".
- 2026-10-29 (unaligned word access, ADOPTED): the Sony kit assembler rejects lwl/lwr/swl/swr on `-march=allegrex` unless given its own `-mulsw` option (default `-mno-ulsw`); GCC 4 profiles now pass `-Wa,-mulsw`; migrate-toolchain re-proved all 5,490 proofs EXACT. First lanes on the 288 affected functions: lbp10a 14 EXACT of 21 attempted (stream/chunk writers via `__builtin_memcpy(p, &v, 4)`, packed-struct assignment), lbp10c 6 of 15 (libgcc `read_encoded_value` 0x08b8d144 from the stock packed union). Open: retail block copies with a runtime `(src|dst)&3` dispatch (0x08b1c914, 0x08893d40, 0x08b47140) that GCC 4.0.4 never emits. Section "Unaligned word access".
- 2026-11-21 (thunks, ADOPTED 2026-11-21 after migrate-toolchain, 4f2a64d): LBP's 284 thunk ranges need the assembler with `-g` (no delay-slot filling in reorder mode: `addiu; j; nop`) and the destructor's `.gnu.linkonce.t` section laid out at the thunk's address; new profile `gcc404xsg-*` (= gcc404xs + `-Wa,-g`), matcher/promoter support for linkonce.t targets and address-only C++ vtables. 4 EXACT (0x0886c11c, 0x0886c1b8, 0x08aa6da0, 0x08aa6e04), each promoted in the test sandbox. `-Wa,-g` leaves 598 of 602 sampled objects identical; it changes inline-VFPU-asm functions, which retail assembled WITH delay-slot filling, so it is per object, not global. Retail vtables have a null typeinfo slot (`-fno-rtti`). Out-of-line virtual functions' thunks (98 thunk+method ranges, 43 thunk-only) are not adjacent to their function in GCC 4.0.4's output (own comdat section); `-fno-weak` would fix that but breaks the linkonce local-static matches. Section "Thunks and the assembler's -g".
- 2026-11-04 (lbp-decomp lane, OPEN, needs a measured toolchain decision): retail has no `mtc1` hazard. It puts `mtc1 zero,$fN` in a `jr ra` or branch delay slot (`return 0.0f;` 0x08a09cf0-0x08a09d10 is `jr ra; mtc1 zero,$f0`, 2 words; 0x08a090f8 `beqz; mtc1`) and compares immediately after it (`mtc1 zero,$f0; c.lt.s $f0,$f1` in 0x088b68a4, 0x08a145ac, 0x08a14a18). gcc404xs inserts a nop or reorders in every one of these, so `return 0.0f;` is 3 words. Same class as 0x088c4f14 and 0x088fb3e8 (lbp4a/lbp6b). The Allegrex FPU interlocks `mtc1`; a fifth Allegrex change (no `mtc1`/`mfc1` delay) is the candidate, to be measured on the fixed sample.
- 2026-11-04 (lbp-decomp lane, OPEN): in 0x088c58b0 and 0x088e99e0 (3 words each, everything else EXACT) retail schedules `mov.s $f12,$f20` before the `lui`/`lw` of the pointer argument of the same call (`jal 0x08960ad0` with the `lw` in the delay slot); gcc404xs puts the load first and `mov.s` in the slot. Not changed by argument order, `int` padding or gcc402x/gcc402t/gcc410. Probably the FP-move latency of the scheduling model.
- 2026-11-04 (lbp-decomp lane, OPEN, first inline-VFPU trial): retail puts VFPU instructions in delay slots (0x08a10d50 is `jr ra; lv.q C000.q,16(a0)`, 2 words; 0x089ecf0c `lui; jr ra; lv.q`). GCC never fills a delay slot with an `asm` statement, so `__asm__("lv.q C000, %0" : : "m"(...))` builds `lv.q; jr ra; nop` at gcc404xs-O2 and -Os (volatile or not, `"m"` or `"r"`). Either the original compiler knew VFPU instructions as real insns, or its reorg accepted single-instruction asm. Until the kit does one of these, functions that end in a VFPU delay slot cannot be EXACT with inline asm.
- 2026-11-09 (lbp-decomp lane, ADOPTED, closes the inline-VFPU entry above): sixth change, C1 (`toolchain/gcc4/patches/lbp-copy-order-asm-slot-4.0.4.diff`, build `psp-gcc-4.0.4c`, now behind every `gcc404x*` profile; the previous build `psp-gcc-4.0.4x` stays installed and buildable as the `gcc404p*` profiles). Two parts. (1) Block copies: retail has 295 word-aligned block-copy loops (struct copies and array initializers over 32 bytes) in 186 unmatched functions, all storing the first word, advancing both pointers and storing the rest at -12/-8/-4; stock `mips_block_move_loop` stores all four first. (2) Asm in delay slots: a one-instruction `asm` may fill a delay slot (`define_asm_attributes` no longer says `can_delay "no"`, reorg's `stop_search_p` lets it move), and an `asm` without outputs is volatile only when written `volatile` (c-typeck.c, cp/semantics.c, stmt.c). Measured: all 8 lv.q leaf functions of the sample EXACT (0 before), 0x08b7df08 (1,360 bytes, block copy) EXACT, and the full regression of all 6,474 promoted sources EXACT under it.
- 2026-11-09 (lbp-decomp lane, OPEN): `madd`/`msub`. Retail's usual shape is `mtlo; madd; mflo` (269 of its 342). Accepting the multiply-accumulate in the GPR alternatives avoids the cc1 abort but splits the accumulator into general registers; keeping only the LO alternative gives `mtlo; madd; mflo`, but combine reassociates the sum, so the order differs. Needs combine-level work before it can be measured on the sample.
- 2026-11-09 (lbp-decomp lane): no assembler change is needed for delay slots. The retail slots are filled by the compiler (the sixth change reproduces them with the Sony assembler unchanged), so the binutils source is not needed for this.
- 2026-12-23 (compiler study; adopted with the pull request that adds this entry; answers the OPEN entries on `mov.s` order, run-time alignment of copies and `madd`): build `psp-gcc-4.0.4d` = `psp-gcc-4.0.4c` + ten changes (`toolchain/gcc4/README.md`, changes 7 to 16). Six were found by the Invizimals decompilation and three by the Monster Hunter Freedom Unite one, both on this kit; the multiply cost is ours (5 or 6 give the same bytes in every source, 6 was chosen). Measured one by one and then each left out of the full set (56 open entries of these notes, 163 newlib 1.12.0 functions, all 758 near misses): latencies win 37 (0x088c58b0, 0x088e99e0, 0x08a46f0c, 0x0896f694, 0x08a27218 and more), branch cost 13 library functions, `madd` 9, `mfhi`/`mflo` 7, multiply cost 6, `qsort` 5 library functions, `insv` 2 (0x088d036c, 0x08a11434), block copies 1 (0x08b1c914), multiplier 1, alignment 2 (0x088755c4, 0x088c1298; among the near misses two get better with it and none worse). Not taken, no function shows them: Invizimals' `hard-regs`, MHFU's `abs`. Near misses EXACT without a change to their source: 37 of 758 (1 with 4.0.4c). C library from unchanged newlib 1.12.0: 122 of 163 functions equal (83 with 4.0.4c).
- 2026-12-23 (same study): of 4,184 accepted sources of the gcc404x profiles 4,147 stay EXACT as they are. The other 37 were written around the old compiler, and their natural form is EXACT: 33 `std::map::find` read the key without libstdc++'s `_KeyOfValue` object (sorted stack variables: `qsort`), 0x088755c4 and 0x08875664 reserved `len + 9` bytes in place of `len + 1` (alignment), 0x088d536c wrote one inlined call out by hand (`qsort`), 0x088d314c takes entry i + 1 of a table at +128 in place of entry i of a table at +136 (alignment; the bytes do not decide between the ways to split the offset, so it is MATCH-PENDING).
- 2026-12-23 (same study, OPEN): 0x08b47240, 0x08b2d290, 0x08af0204, 0x08893d40, 0x08b47140 and 0x088d5108 test the alignment by hand in our sources and still do not match with one plain copy; multiplication by a constant is right for 0x088d8960, 0x088d94e0 and 0x089ab6c8 but not yet for 0x08a9af1c, 0x089abb34 and 0x0899a6e8.
- 2026-12-23 (same study): the binary hashes of a kit build depend on the host's gcc package. Ubuntu's 13.3.0-6ubuntu2~24.04.2 gives other hashes than ~24.04.1 for 4.0.4h and 4.0.4c, and the same fingerprints.
- 2026-12-28 (near misses against their notes; proposal, not adopted): the `-O2` code of the game fits `-O2 -fgcse-after-reload`, one of the three flags that -O3 adds. All 572 matched sources of `gcc404xs-O2`, `gcc404xsg-O2` and `gcc404x-O2` keep their code with it. At plain -O3 two of them change (0x08a4da5c and 0x08a4dfd8, recursive functions that `-finline-functions` unrolls). 0x08a4d64c was EXACT at -O3 only (its note), and `-O2 -fgcse-after-reload` gives the same code; 0x08a23430 gets the retail length (46 words) with it. Of the 60 open near misses at -O2 it changes those two and 0x088cf7dc. Not for -Os: 15 of 1,641 matched sources change there.
- 2026-12-28 (same, OPEN): 0x08825f20 and 0x08825e34 miss by the same registers. GCC 4.0.4's `coalesce_phi_operands` gives every PHI copy the same cost, so the order decides; with a higher cost on critical edges, as GCC 4.1 has it, one natural `clamp(); round();` gives the code both notes describe. The change also alters accepted sources (3 of 973 at -Os, 21 of 654 at -O2), so it is not the answer as it stands.
- 2026-12-28 (same): a pair of loads or stores that no statement order swaps is decided by a type. `docs/NEAR-MISS-RULES.md` collects these cures; `lbpperm.py` tries them before its random rounds.
- 2026-12-29 (vector study, profiles added, build 4.0.4u, adopted after an independent review the same day): 38 vector functions EXACT with `gcc404u-*` (7 to 56 words). From a random sample of 30 open ones of 60 to 800 bytes (seed `lbp-vfpu 2026-12-29`, drawn after the first of the lane changes and before the others, so later than the rule above asks) 19 were tried and 7 are EXACT: 6 of the 10 that also taught the compiler rules, 1 of the 9 tried after the compiler was frozen. The full migration reverified 9,104 accepted proofs and lost none. The holdout is therefore small, and it is the sample to finish. Without `-mvfpu` 4.0.4u has the fingerprint of 4.0.4d. OPEN: functions that build a matrix from rows keep a dead 64-byte frame and put an uninitialised vector in C000 where retail has C120 (0x08811284, 0x088d76bc, 0x0895f278, 0x08a118dc); records of vectors that live in registers bring them closer in an experiment (2 to 7 words), not to a match.
