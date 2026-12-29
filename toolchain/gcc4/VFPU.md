# The VFPU registers (build psp-gcc-4.0.4v, the base of psp-gcc-4.0.4u)

The retail compiler keeps values in the PSP's vector registers by itself: it passes and returns them, saves them across calls and moves
VFPU instructions into delay slots. No public GCC does. This build adds that to psp-gcc-4.0.4d behind `-mvfpu`. Without the option the
compiler makes the same code as before, with one exception: `__builtin_init_dwarf_reg_size_table` writes a table of 210 entries in place of
178, because the number of registers (`FIRST_PSEUDO_REGISTER`) grew from 176 to 208. The accepted sources write their table out themselves,
so none is touched. The game's own table has 306 entries, 128 more than our 178: that fits one register for each lane (32 columns of four),
not one for each column as here. This difference of the model is open, and it may explain the matrices built from rows that do not match yet.

Files: `patches/lbp-vfpu-registers-4.0.4.diff` (registers, calls, builtins), `patches/lbp-vfpu-patterns-4.0.4.diff` (instructions),
`patches/allegrex-sched-4.0.4v.md` (scheduling: 4.0.4d's file plus the VFPU part). Build with `sh build.sh 4.0.4v`.

## Where each part comes from

"Bytes" means measured on this game's own machine code by this project. Nothing comes from Sony's SDK, its headers or the source of
Sony's or SN Systems' compilers, and no other game project's code was read for the vector part. The text was written by an AI agent (Claude
Opus 5.6) for this project. The scheduling files of both builds begin with the lines of `patches/allegrex-sched-4.0.4d.md`, and those are not
all our own: the latencies of scalar instructions are the Invizimals decompilation's (GPL-3.0-or-later) and the `alg_hilo` entry is the
Monster Hunter Freedom Unite decompilation's (CC0-1.0); see "Licence" in README.md.

| Part | Origin |
| --- | --- |
| How a register class, a vector mode, a move pattern, an argument rule, a builtin and a scheduling class are declared | GCC 4.0.4's own source, `gcc/config/mips/` (GPL-2.0-or-later), whose structure the patch follows |
| Names and operand syntax of the instructions | what the assembler accepts and pspdev's `psp-objdump` prints (GNU binutils, GPL) |
| What an instruction computes | the public description of the VFPU as emulators and homebrew know it; only the names matter for the code the compiler makes |
| 32 columns C000, C010 ... C730, taken in that order; a scalar is lane 0 of a column; a matrix is four columns | bytes |
| Arguments in C000, C010 ..., counted apart from the integer and float ones; result in C000 | bytes |
| C000 to C330 lost in a call, C400 to C730 saved in the prologue, highest first, above the float registers | bytes |
| `.p` operations keep the other lanes of their destination; which operations may not overlap their sources | bytes |
| `vpfxs` with its `vmov.q`, the four `vcmovt.s` of a variable lane, `vcmp` with its `vcmovf`, one `vdiv.s` a lane: always together, so each is one pattern | bytes (62 of 62 variable lanes, every prefix) |
| A lane read or write never fills a delay slot, a move inside one column does | bytes (62 slots left empty against 1 filled). The second half is wrong: in the whole game 0 of 366 moves inside one column stand in a slot, and 21 stand before an empty one. 4.0.4u corrects it |
| Operations that keep some lanes of their result (`.p` operations, lane writes) change one register in place; the old value is copied there by an instruction of its own, and a source is never the result's register | measured: the copy is scheduled apart from the operation, and the final value gets C000 (0x089ecf24, 0x08836424, 0x08a0c1a0) |
| Latencies: load 3, constant 1, move 3, one lane 1, general register to lane 3, lane to general register 3, arithmetic 5 | fitted on 20 functions of the game (11 equal). On 60 functions no change of one value gains a function without moving others away. Lane to general register makes no difference from 1 to 3: an estimate |

## How well it was checked

The compiler was frozen before the last group was written.

| Functions | First sources | Corrected from the retail listing |
| --- | --- | --- |
| 20 used to fit the latencies | | 11 equal |
| 20 to check them (`e.first.cpp`, `e.cpp`) | 7 equal | 9 equal |
| 20 fresh ones, picked by a random draw (`fresh.txt`), 40 to 120 bytes | 2 equal | 5 equal after one more round |

The rest of the fresh group is mostly a wrong source; three to five differ only in the order of two independent instructions. One needs
`vf2iz` and one has a compiler older than 4.0.4, which this patch does not cover.

## How to write VFPU sources

- A vector is `float __attribute__((vector_size(16)))`, a matrix is 64 bytes, and neither is wrapped in a class: a class with a constructor
  goes through memory.
- **Operations that keep lanes change one register in place.** `.p` operations and lane writes take the old value as their first operand:
  `a = __builtin_vfpu_vsub_p(a, a, b)`. When the old value is needed afterwards, the compiler copies it with a `vmov.q` of its own, which is
  scheduled apart from the operation. A `vmov.q` some instructions before a `.p` operation is that copy, not an assignment in the source.
- A two-lane result is followed by `vpfxs x,y,0,0` and `vmov.q`: that pair is `__builtin_vfpu_point2`, once for each two-lane operation.
- A float in a vector is `vzero.s`, then `mtv` or `lv.s`: `__builtin_vfpu_set(__builtin_vfpu_vzero_s(), f, 0)`. When the value comes from
  another vector, retail has `vmov.s`: `__builtin_vfpu_insert`.
- Arguments are evaluated from right to left. When the loads come in another order, name the values first, in retail's order.
- `lw v0,0(a1)`, `lw v1,N(v0)`, `jalr v1` with a copied object pointer is a real virtual call: declare the class with its virtual functions.
- A matrix member whose rows are stored through a register of their own (`0(s1)`, then `16(s0)`) is assigned through a pointer or a
  reference to the member.
- `char` members stay in order with vector stores, `bool` members do not: a store that will not move past the matrix is a byte.

## State

Twenty-five functions of the game match with it. Without `-mvfpu` all 4,596 accepted
sources of the GCC 4.0.4 profiles stay exact with it (2026-12-25). Two builds from the recipe in empty folders gave the same files. No
profile uses it; it is kept because 4.0.4u is made from its patches. Both builds were reviewed together (2026-12-29).

# The build psp-gcc-4.0.4u (2026-12-29, in use by the vector profiles)

4.0.4v with one more patch, `patches/lbp-vfpu-lanes-4.0.4.diff`, and its own scheduling file, `patches/allegrex-sched-4.0.4u.md`. Build with
`sh build.sh 4.0.4u`. The profiles `gcc404u-O2` and `gcc404u-Os` use it with `-mvfpu`.

| Change (only with `-mvfpu`) | Origin |
| --- | --- |
| Operations on one lane cost nothing in the scheduler and never fill a delay slot, like an asm statement | bytes: the delay slots and the order in the vector functions of the game |
| Asm operand letters `x y z w` (a lane), `M` and `E` (a matrix); an asm statement never fills a delay slot | needed to write lane moves as asm; the slot rule: bytes |
| A vector result of a call no longer changes how an indirect call is made | bytes; it was a side effect of 4.0.4v on sources with `jalr` |
| Built-ins keep their source order; an operation in place writes the variable it is assigned to | bytes |
| A float read from a lane or written to one prefers a general register at equal cost, except when it is only compared | bytes |
| Latencies: `lv.q` 3, `vmov.q`, a prefix with its `vmov.q`, and constants 3, `vzero.q` 1, `mtv` and `mfv` 3, `vneg vabs vrcp vsgn` 3, arithmetic 5, `vdot vhdp vrsq vsqrt vcrsp vdiv vtfm4 vhtfm4` 7 | fitted on the order of the instructions in the game. Little evidence: `vrcp` (7 in the whole game) and `vdiv` (no value is clearly the best) |
| `vrot` and the comparisons (`vcmp` with `mfvc`, `vcmp` with `vcmovf`) cost nothing and fill no slot, like the lane moves | bytes |
| `lv.s` into lane x is like an asm statement too, so it never fills a slot | bytes, with a known gap: 8 of the game's 1,605 stand in a slot (0x08804d24, 0x08804d88, 0x088141b8, 0x08818928, 0x08829600, 0x0890cf18, 0x089fb9cc, 0x08a288bc). None stands directly before a jump with an empty slot, and for the lane moves there are 89 such places. As an ordinary instruction with latency 0 it was tried on 476 sources of open functions: 2 more EXACT, 13 fewer. So the 8 functions may stay open; nothing can match falsely by it |

The text was written by an AI agent (Claude Opus 5.6) for this project, on GCC 4.0.4's own source. Nothing comes from Sony's SDK or from
another compiler.

Checks (2026-12-29, host gcc of Ubuntu 24.04):

- The installed compiler is a clean build from the tarballs with this recipe (Ubuntu gcc 13.3.0-6ubuntu2~24.04.2); `check.sh 4.0.4u` compares it.
  `cc1` 0925346ef33c8eb57dd7b3e35a930289fdb85aa88128f4dbeade83afdca4fd5f,
  `cc1plus` 5094a9a972c6e87a99c8d20dfd52a82a88672938fd32f3f4563badfa9240a807,
  `psp-gcc` d7b0abd73ff9d2c65f731ffa0e17723cf62763b917b687e2d3efc5c72e4af76a, the same driver as 4.0.4d.
- The first install (`cc1` 30fc65cd..., `cc1plus` 373910bf..., `psp-gcc` dbde43dc...) was made on a 4.0.4h work tree of October, which an older
  host compiler package had built (24.04.1). An independent clean build of the same source gave other hashes; only the note of the host
  compiler and the build id differed, not the code. Later only comments in the patches changed.
- Fingerprint without `-mvfpu`: ffe81d515391243cb21f79ca2e132c268f53e86aba8a263c94c3caab9c397cec (980 compiled, 362 failed), the same as
  psp-gcc-4.0.4d.
- 38 functions of the game are EXACT with it. The random sample and its open cases are in `docs/TOOLCHAIN.md`, findings log, 2026-12-29.

What 4.0.4v alone does to accepted sources: compiled with `-mvfpu`, 59 objects differ, nearly all of them functions with indirect calls (the
third change above). Without `-mvfpu`, 17 objects differ, and only in GCC's random `_GLOBAL__I_` names. Since only vector sources use the
option, no accepted proof can change.
