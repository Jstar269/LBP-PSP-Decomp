/* LBPMATCH module=EBOOT.BIN start=0x089fd8c4 end=0x089fd9f4 symbol=FUN_089fd8c4 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
#include "lbp/vfpu_words_08a095dc.h"

struct Outline_089fd8c4 {
    char pad_00[248];
    unsigned count;
    V4 *points;
};

static VFPU_INLINE V4 corner(V4 x, V4 y)
{
    V4 v = VFPU(vzero_q)();
    v = set_x(v, x);
    return set_y(v, scalar_copy(y));
}

extern "C" V4 FUN_089fd8c4(const Outline_089fd8c4 *outline, float area)
{
    V4 sum = corner(scalar_word(0.0f), scalar_word(0.0f));
    for (unsigned i = 0; i < outline->count; i++) {
        V4 a = point2(outline->points[i]);
        V4 b = point2(outline->points[(i + 1) % outline->count]);
        V4 cross = scalar_copy(lane_z(VFPU(vcrsp_t)(a, b)));
        sum = point2(add2(sum, point2(scale2(point2(add2(a, b)), cross))));
    }
    float part = 1.0f / (area * 6.0f);
    return point2(scale2(sum, scalar(part)));
}
// differs: 1/(6 area) goes to $f2 and v0 in retail ($f0 and v1 here); mtv zero is one place later.
// ruled out: five forms of the division, zero as one or two scalars, set() on both lanes.
// near miss from lane ad1229-v15 (unreviewed)
