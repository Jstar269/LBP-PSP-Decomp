/* LBPMATCH module=EBOOT.BIN start=0x088aec90 end=0x088aed94 symbol=FUN_088aec90 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

/* The z component of the cross product, a scalar. */
VFPU_INLINE float cross2(V4 a, V4 b) { return value(lane_z(VFPU(vcrsp_t)(a, b))); }

extern "C" {
/* Two polygons with the same number of corners: the position between them with the largest area. */
float FUN_088aec90(const V4 *a, const V4 *b, unsigned short n)
{
    float bb = 0.0f, ba = 0.0f, ab = 0.0f, aa = 0.0f;
    for (int i = 0; i < n; ++i) {
        int j = (i + 1) % n;
        V4 b0 = b[i], a0 = a[i], b1 = b[j], a1 = a[j];
        ab += cross2(a0, b1);
        aa += cross2(a0, a1);
        ba += cross2(b0, a1);
        bb += cross2(b0, b1);
    }
    float d = bb - ba - ab + aa;
    if (d == 0.0f)
        return 0.0f;
    return (ba + ab + bb * -2.0f) * -0.5f / d;
}
}
// Retail works the four cross products off one after the other, all in C000; ours overlaps them in two registers. Retail also keeps the 16-bit counter.
// Tried: -Os and -O2, vectors by value and by reference, lane_z and move_z, three counter types.
// near miss from lane ad1229-v13 (unreviewed)
