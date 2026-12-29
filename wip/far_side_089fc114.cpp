/* LBPMATCH module=EBOOT.BIN start=0x089fc114 end=0x089fc228 symbol=FUN_089fc114 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Line_089fc114 {
    char pad_00[256];
    V4 direction, position;
};

static inline void flatten(V4 &v) { v = point2(v); }

extern "C" {
V4 FUN_089ecf24(void);

/* The end of the line that lies further against p; side is its number. */
V4 FUN_089fc114(const Line_089fc114 *o, int *side, V4 p)
{
    V4 d = o->direction;
    V4 centre = o->position;
    V4 along = VFPU(vzero_q)();
    along = set_x(along, VFPU(vneg_s)(lane_y(d)));
    along = set_y(along, d);
    V4 a = sub2(centre, point2(scale2(along, FUN_089ecf24())));
    V4 b = add2(centre, point2(scale2(along, FUN_089ecf24())));
    b = point2(b);
    a = point2(a);
    float da = value(VFPU(vdot_p)(p, a));
    float db = value(VFPU(vdot_p)(p, b));
    V4 r;
    if (db < da) {
        if (side)
            *side = 0;
        r = a;
    } else {
        if (side)
            *side = 1;
        r = b;
    }
    return r;
}
}
// Registers: retail cuts `a` to its two lanes inside C410 after the second call, ours into C030. Tried: ten spellings of the two ends and four of the ending.
// near miss from lane ad1229-v13 (unreviewed)
