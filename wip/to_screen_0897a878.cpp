/* LBPMATCH module=EBOOT.BIN start=0x0897a878 end=0x0897a944 symbol=FUN_0897a878 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_w(V4 v) { V4 r; __asm__("vmov.s %x0, %w1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Camera_08bf6c5c {
    char unk_00[240];
    M4 unk_f0;

    V4 project(V4 at) const
    {
        const M4 *m = &unk_f0;
        return VFPU(vtfm4_q)(*m, at);
    }
};

extern "C" {
extern Camera_08bf6c5c *DAT_08bf6c5c;
void *FUN_08a3b744();

V4 FUN_0897a878(V4 at, float width)
{
    FUN_08a3b744();
    V4 p = DAT_08bf6c5c->project(at);
    V4 w = lane_w(p);
    V4 wide = scalar(240.0f);
    V4 y = VFPU(vdiv_s)(lane_y(p), w);
    V4 half = scalar(width * 0.5f);
    V4 high = scalar(136.0f);
    V4 x = VFPU(vdiv_s)(p, w);
    y = VFPU(vmul_s)(y, VFPU(set)(y, -136.0f, 0));
    V4 r = VFPU(vzero_q)();
    y = VFPU(vadd_s)(y, high);
    x = VFPU(vmul_s)(x, set_x(x, wide));
    x = VFPU(vadd_s)(x, wide);
    x = VFPU(vsub_s)(x, half);
    r = set_x(r, x);
    r = set_y(r, y);
    return r;
}
}
// near miss: 40 words differ. Retail reads the matrix through a pointer register (ai v0,v0,240; lv.q 0, 16, 32, 48); here the offset is folded into each lv.q.
// Ruled out: pointer, reference, array of one, base class, copy constructor, struct copy, union of rows.
// near miss from lane ad1229-v09 (unreviewed)
