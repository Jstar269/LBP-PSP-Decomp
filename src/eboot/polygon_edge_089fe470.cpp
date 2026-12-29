/* LBPMATCH module=EBOOT.BIN start=0x089fe470 end=0x089fe504 symbol=FUN_089fe470 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/collision_shape_089fbab0.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
extern "C" void FUN_089fe470(const PolygonShape *o, unsigned int i, V4 *from, V4 *to, V4 *normal)
{
    const V4 *p = o->points;
    unsigned int next = (i + 1) % o->count;
    *from = point2(p[i]);
    V4 b = point2(p[next]);
    *to = b;
    V4 d = point2(sub2(*from, b));
    V4 x = VFPU(vneg_s)(lane_y(d));
    V4 n = VFPU(vzero_q)();
    n = set_x(n, x);
    n = set_y(n, d);
    *normal = point2(scale2(n, VFPU(vrsq_s)(VFPU(vdot_p)(n, n))));
}
