/* LBPMATCH module=EBOOT.BIN start=0x0890361c end=0x08903698 symbol=FUN_0890361c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/point_list_08903598.h"

union Bits_0890361c {
    int i;
    float f;
};

/* The number in the first lane of v. */
static inline float number(V4 v)
{
    Bits_0890361c b;
    __asm__("mfv %0, %x1" : "=d"(b.i) : "v"(v));
    return b.f;
}

typedef float Vec_0890361c __attribute__((vector_size(16)));

extern "C" V4 FUN_0890361c(const PointList_08903598 *points)
{
    Bits_0890361c zero;
    zero.f = 0.0f;
    V4 sum = VFPU(vzero_q)();
    if (points->count == 0)
        return sum;
    for (int i = 0; i < points->count; ++i)
        sum = point2(add2(sum, points->entry[i].point));
    V4 length = VFPU(vdot_p)(sum, sum);
    if (zero.f == value(length))
        return sum;
    return point2(scale2(sum, VFPU(vrsq_s)(length)));

}
// Differs (3 instructions): the comparison has the zero second (c.eq.s $f1,$f0), and the scaled sum goes through C020 instead of straight to C000 (one vmov.q more).
// The same function as 0x08903598 on the list itself; the same forms were ruled out.
// near miss from lane ad1229-v05 (unreviewed)
