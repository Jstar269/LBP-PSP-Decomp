#ifndef LBP_VFPU_H
#define LBP_VFPU_H

/* The game's vector values: they live in the VFPU's registers (compiler profile cc=gcc404u-*, docs/TOOLCHAIN.md "Vector
   code"). A V4 is one column register, an M4 four of them. Do not put a V4 inside another struct that is passed by value.
   VFPU(op) names the compiler's vector operation `op`: VFPU(vadd_q)(a, b) is `vadd.q`. The operations on the lanes x
   and y with two operands (vadd_p, vsub_p, vmul_p, vscl_p ...), vdiv_lanes_p and unless_gt take the register whose other
   lanes stay as their first argument: VFPU(vadd_p)(keep, a, b). The others take their operands only: the three-lane ones
   (_t), those with one operand (vneg_p) and vdot_p. The lanes that such an operation does not write (w of a _t result) are
   undefined for the compiler; the hardware leaves there what the register held before.
   Moves of single lanes were inline assembly in the original. The source that needs one declares it (asm=vfpu); it cannot
   be here, because tools/lbpgate.py allows assembly only in a source that states its reason. */
#include "lbp/vector_types.h"

#define VFPU(op) __builtin_vfpu_##op
/* Always inlined: a vector value never goes through a call here, also in a long function. */
#define VFPU_INLINE inline __attribute__((always_inline))

/* A float as a scalar vector: lane 0 holds it, a literal or a float in memory is loaded with lv.s. */
VFPU_INLINE V4 scalar(float f) { return VFPU(set)(VFPU(vzero_s)(), f, 0); }
/* The same without clearing the register first. */
VFPU_INLINE V4 scalar_raw(float f) { V4 u; return VFPU(set)(u, f, 0); }
/* Lane 0 as a float. */
VFPU_INLINE float value(V4 v) { return VFPU(get)(v, 0); }

/* The lanes x and y as a point; its operations leave the lanes z and w alone. */
VFPU_INLINE V4 point2(V4 v) { return VFPU(point2)(v); }
VFPU_INLINE V4 add2(V4 a, V4 b) { return VFPU(vadd_p)(a, a, b); }
VFPU_INLINE V4 sub2(V4 a, V4 b) { return VFPU(vsub_p)(a, a, b); }
VFPU_INLINE V4 scale2(V4 a, V4 s) { return VFPU(vscl_p)(a, a, s); }

#endif
