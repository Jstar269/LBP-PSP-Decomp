/* LBPMATCH module=EBOOT.BIN start=0x088e117c end=0x088e11c8 symbol=FUN_088e117c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 copy_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %w2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" {
float FUN_088e117c(void *, const M4 *matrix, V4 up, V4 from, V4 to)
{
    M4 m = *matrix;
    to = VFPU(vtfm4_q)(m, to);
    to = VFPU(vsub_q)(to, VFPU(vtfm4_q)(m, from));
    to = set_z(to, VFPU(seti)(VFPU(vzero_s)(), 0, 0));
    V4 n = VFPU(vscl_t)(to, VFPU(vrsq_s)(VFPU(vdot_t)(to, to)));
    n = copy_w(n, to);
    return value(VFPU(vdot_t)(n, up));
}
}

// near miss, NOT counted as EXACT:
// - 7 of 19 words: retail transforms `to` first, then `from`, with the vzero.s only after the second transform and results in C030/S010 instead of C200/S030.
// - Ruled out: both orders of the transforms, separate locals, scalar(0.0f), vtfm4 as an asm statement (moves the vzero, still 7), the matrix built by rows (leaves a 64-byte frame).
// near miss from lane ad1229-v03 (unreviewed)
