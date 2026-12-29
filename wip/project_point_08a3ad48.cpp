/* LBPMATCH module=EBOOT.BIN start=0x08a3ad48 end=0x08a3ad9c symbol=FUN_08a3ad48 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_w(V4 v) { V4 r; __asm__("vmov.s %x0, %w1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }

struct Object_08a3ad48 {
    char unk_00[0xb0];
    M4 view;                    /* +0xb0 */
    char unk_f0[0x40];
    M4 projection;              /* +0x130 */
};

extern "C" {
V4 FUN_08a3ad48(const Object_08a3ad48 *object, V4 v)
{
    M4 projection = object->projection;
    M4 view = object->view;
    V4 p = VFPU(vhtfm4_q)(view, one_w(v));
    p = one_w(p);
    V4 q = VFPU(vhtfm4_q)(projection, p);
    V4 w = VFPU(splat)(lane_w(q));
    q = VFPU(vdiv_lanes_q)(q, w);
    return q;
}
}

// near miss, NOT counted as EXACT:
// - 10 of 21 words: retail loads both matrices, then vone.s; the second transform and the splat land in other registers (C000 and C020).
// - Ruled out: both orders of the matrices, one_w before or after the loads, the splat inside the division, -O2 (11).
// near miss from lane ad1229-v03 (unreviewed)
