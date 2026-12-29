/* LBPMATCH module=EBOOT.BIN start=0x089fd7dc end=0x089fd8c4 symbol=FUN_089fd7dc lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }

struct Polygon_089fd7dc {
    char pad_00[196];
    float mass;
    char pad_c8[48];
    unsigned count;
    V4 *points;
};

extern "C" {
float FUN_089fd7dc(const Polygon_089fd7dc *o)
{
    float mass = o->mass;
    if (mass <= 0.0f)
        return 0.0f;
    unsigned n = o->count;
    float sum = 0.0f, area = 0.0f;
    const V4 *points = o->points;
    for (unsigned i = 0; i < n; ++i) {
        V4 a = point2(points[i]);
        V4 b = point2(points[(i + 1) % n]);
        float d = value(VFPU(vdot_p)(a, a)) + value(VFPU(vdot_p)(a, b)) + value(VFPU(vdot_p)(b, b));
        float cross = value(move_z(VFPU(vcrsp_t)(a, b)));
        area += cross;
        sum += cross * d;
    }
    return mass * sum / (area * 6.0f);
}
}
// NOT exact, 37 words differ: retail has the exit for an empty polygon twice and tests i < n with sltu; ours is 2 words short.
// Tried: do and for loops, accumulator orders.
// near miss from lane ad1229-v11 (unreviewed)
