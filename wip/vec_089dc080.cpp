/* LBPMATCH module=EBOOT.BIN start=0x089dc080 end=0x089dc120 symbol=FUN_089dc080 lang=c++ asm=vfpu cc=gcc404u-Os rodata=0x08bab5c8 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 move_w(V4 v) { __asm__("vmov.s %x0, %w0" : "+v"(v)); return v; }

struct Shorts_089dc080 {
    unsigned short x, y, z, w;
};

extern "C" {
/* The four lanes rounded to whole numbers of 16 bits. */
Shorts_089dc080 FUN_089dc080(V4 v)
{
    V4 r = VFPU(vadd_q)(v, VFPU(splat)(scalar(0.5f)));
    float y = value(lane_y(r));
    float z = value(lane_z(r));
    float x = value(r);
    float w = value(move_w(r));
    Shorts_089dc080 s;
    s.y = (int)y;
    s.z = (int)z;
    s.x = (int)x;
    s.w = (int)w;
    return s;
}
}
// Near miss, 32 words differ. What differs: retail converts y, z, x, w and clears the two result words at the start; ours converts x, y, z, w.
// Tried without success: shorts in locals in several orders, stores in two orders, a constructor that clears the four numbers, -Os and -O2.
// near miss from lane ad1229-v07 (unreviewed)
