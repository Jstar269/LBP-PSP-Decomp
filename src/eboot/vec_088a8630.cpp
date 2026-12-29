/* LBPMATCH module=EBOOT.BIN start=0x088a8630 end=0x088a8650 symbol=FUN_088a8630 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }

extern "C" {
V4 FUN_088a8630(const V4 *p)
{
    V4 v = *p, r = VFPU(vzero_q)();
    r = set_x(r, VFPU(vneg_s)(lane_y(v)));
    r = set_y(r, v);
    return r;
}
}
// The vector (-y, x): the input turned by a quarter.
