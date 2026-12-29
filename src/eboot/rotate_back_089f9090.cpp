/* LBPMATCH module=EBOOT.BIN start=0x089f9090 end=0x089f90c8 symbol=FUN_089f9090 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" V4 FUN_089f9090(const V4 *rows, V4 v)
{
    V4 x = rows[0];
    V4 y = rows[1];
    x = point2(x);
    y = point2(y);
    V4 r = VFPU(vzero_q)();
    V4 dy = VFPU(vdot_p)(v, y);
    V4 dx = VFPU(vdot_p)(v, x);
    r = set_x(r, dx);
    r = set_y(r, dy);
    return r;
}
// A flat vector in the axes given by the first two rows. Both rows are loaded before either becomes a point.
