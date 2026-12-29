/* LBPMATCH module=EBOOT.BIN start=0x0881dadc end=0x0881db7c symbol=FUN_0881dadc lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Point_0881dadc {
    float x, y;
};

static inline V4 corner(float x, float y)
{
    V4 v = VFPU(vzero_q)();
    v = set_x(v, scalar(x));
    return set_y(v, scalar(y));
}

extern "C" {
void FUN_0881dadc(V4 *low, V4 *high, const Point_0881dadc *to, float x, float y)
{
    if (to) {
        float x1 = to->x, x0;
        if (x < x1)
            x0 = x;
        else {
            x0 = x1;
            x1 = x;
        }
        float y1 = to->y, y0;
        if (y < y1)
            y0 = y;
        else {
            y0 = y1;
            y1 = y;
        }
        V4 b = corner(x1, y1);
        V4 a = corner(x0, y0);
        *low = a;
        *high = b;
    }
}
}
// Near miss, 34 words differ. What differs: retail holds the smaller number of each pair as a single VFPU lane (`mtv v0,S111`, `mtv v0,S110`, written in both arms) and copies it with `vmov.s`; ours keeps it in $f3 and $f2 and moves it with mtv once, two words shorter.
// Tried without success: three forms of the two comparisons with five forms of the two vectors (named scalars, an inline corner(), both orders).
// near miss from lane ad1229-v07 (unreviewed)
