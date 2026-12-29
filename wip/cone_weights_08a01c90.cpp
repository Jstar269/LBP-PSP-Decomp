/* LBPMATCH module=EBOOT.BIN start=0x08a01c90 end=0x08a01d84 symbol=FUN_08a01c90 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }

extern "C" int FUN_08a01c90(V4 *out, V4 origin, V4 p, V4 a, V4 b, V4 c)
{
    V4 ec = VFPU(vsub_t)(c, origin);
    V4 eb = VFPU(vsub_t)(b, origin);
    V4 ep = VFPU(vsub_t)(p, origin);
    V4 ea = VFPU(vsub_t)(a, origin);
    V4 side = VFPU(vcrsp_t)(ec, eb);
    side = VFPU(vdot_t)(ep, side);
    float wa = value(side);
    if (wa < 0.0f)
        return 0;
    side = VFPU(vcrsp_t)(ea, ec);
    side = VFPU(vdot_t)(ep, side);
    float wb = value(side);
    if (wb < 0.0f)
        return 0;
    side = VFPU(vcrsp_t)(eb, ea);
    side = VFPU(vdot_t)(ep, side);
    float wc = value(side);
    if (wc < 0.0f)
        return 0;
    float sum = wc + (wa + wb);
    if (sum == 0.0f)
        return 0;
    a = one_w(a);
    b = one_w(b);
    float inverse = 1.0f / sum;
    c = one_w(c);
    V4 pa = VFPU(vscl_q)(a, scalar(wa * inverse));
    V4 pb = VFPU(vscl_q)(b, scalar(wb * inverse));
    V4 pc = VFPU(vscl_q)(c, scalar(wc * inverse));
    *out = pa + pb + pc;
    return 1;
}
//
// 62 words for 61. Our build computes the cross products before the branches, retail inside them, and the registers differ from the first instruction on.
// near miss from lane ad1229-v12 (unreviewed)
