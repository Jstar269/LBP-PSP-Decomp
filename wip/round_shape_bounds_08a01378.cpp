/* LBPMATCH module=EBOOT.BIN start=0x08a01378 end=0x08a01410 symbol=FUN_08a01378 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/collision_shape_089fbab0.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline void set_lane_x(V4 &v, V4 s) { v = set_x(v, s); }
static inline void set_lane_y(V4 &v, V4 s) { v = set_y(v, s); }
static inline void set_lane_z(V4 &v, V4 s) { v = set_z(v, s); }

extern "C" void FUN_08a01378(RoundShape *o)
{
    float r = o->radius;
    V4 c = o->transform[3];
    set_lane_x(o->bounds[1], VFPU(vadd_s)(c, scalar(r)));
    set_lane_x(o->bounds[0], VFPU(vsub_s)(c, scalar(r)));
    V4 y = lane_y(c);
    set_lane_y(o->bounds[1], VFPU(vadd_s)(y, scalar(r)));
    set_lane_y(o->bounds[0], VFPU(vsub_s)(y, scalar(r)));
    V4 z = move_z(c);
    set_lane_z(o->bounds[1], VFPU(vadd_s)(z, scalar(r)));
    set_lane_z(o->bounds[0], VFPU(vsub_s)(z, scalar(r)));
}
// Near miss. Every word differs and ours is six words shorter: retail loads the radius into $f0 and makes six scalar copies of it before the first use.
// Ruled out: a named radius, a radius read for each use, a scalar helper by const reference (35 words long) and by value on an unset V4 (37 words long, 37 differ).
// near miss from lane ad1229-v06 (unreviewed)
