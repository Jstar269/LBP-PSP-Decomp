/* LBPMATCH module=EBOOT.BIN start=0x08a0fe4c end=0x08a0febc symbol=FUN_08a0fe4c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (27 words differ); names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/scene_object_08a3b308.h"

static inline __attribute__((always_inline)) V4 lane_w(V4 v) { V4 r; __asm__("vmov.s %x0, %w1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 move_w(V4 v) { __asm__("vmov.s %x0, %w0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" {
Matrix *FUN_08a0fe4c(Matrix *out, const Matrix *m)
{
    V4 x = m->col[0];
    V4 xw = lane_w(x);
    V4 y = m->col[1];
    V4 yw = lane_w(y);
    V4 z = m->col[2];
    V4 zw = move_w(z);
    out->col[3] = m->col[3];
    x = VFPU(vscl_t)(x, VFPU(vrsq_s)(VFPU(vdot_t)(x, x)));
    V4 d = set_x(VFPU(vzero_s)(), VFPU(vdot_t)(x, y));
    y = VFPU(vsub_t)(y, VFPU(vscl_t)(x, d));
    y = VFPU(vscl_t)(y, VFPU(vrsq_s)(VFPU(vdot_t)(y, y)));
    z = VFPU(vcrsp_t)(x, y);
    x = set_w(x, xw);
    y = set_w(y, yw);
    z = set_w(z, zw);
    out->col[0] = x;
    out->col[1] = y;
    out->col[2] = z;
    return out;
}
}
// Same operations; retail uses no register of C000-C030 at all, ours does. Ruled out: a matrix result in memory, both profiles.
// near miss from lane ad1229-v04 (unreviewed)
