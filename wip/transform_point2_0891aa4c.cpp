/* LBPMATCH module=EBOOT.BIN start=0x0891aa4c end=0x0891aad8 symbol=FUN_0891aa4c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
struct Rows2 {
    V4 x, y;
};

extern "C" V4 FUN_0891aa4c(const V4 *p, Rows2 m)
{
    V4 v = *p;
    V4 y = lane_y(v);
    V4 a = scale2(m.x, v);
    V4 b = scale2(m.y, y);
    a = point2(a);
    b = point2(b);
    return point2(add2(a, b));
}
// Near miss. 3 words differ, from +0x6c: vmov.q C000,C020 stands before the prefixed copy of the second product, retail has it after.
// Ruled out: helpers taking V4 by value, by const reference and mixed; a, b and the sum as named locals; each at Os and O2.
// near miss from lane ad1229-v06 (unreviewed)
