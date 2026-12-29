/* LBPMATCH module=EBOOT.BIN start=0x08903598 end=0x08903614 symbol=FUN_08903598 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/point_list_08903598.h"

struct Object_08903598 {
    char pad_0000[8016];
    PointList_08903598 points;
};

union Bits_08903598 {
    int i;
    float f;
};

/* The number in the first lane of v. */
static inline float number(V4 v)
{
    Bits_08903598 b;
    __asm__("mfv %0, %x1" : "=d"(b.i) : "v"(v));
    return b.f;
}

typedef float Vec_08903598 __attribute__((vector_size(16)));

extern "C" V4 FUN_08903598(const Object_08903598 *o)
{
    Bits_08903598 zero;
    zero.f = 0.0f;
    V4 sum = VFPU(vzero_q)();
    if (o->points.count == 0)
        return sum;
    for (int i = 0; i < o->points.count; ++i)
        sum = point2(add2(sum, o->points.entry[i].point));
    V4 length = VFPU(vdot_p)(sum, sum);
    if (zero.f == value(length))
        return sum;
    return point2(scale2(sum, VFPU(vrsq_s)(length)));

}
// Differs (3 instructions): the comparison has the zero second (c.eq.s $f1,$f0), and the scaled sum goes through C020 instead of straight to C000 (one vmov.q more).
// Ruled out: the zero as a literal, as bits, declared before the loop, by reference; ?: and both orders of the branches; an inline function for the direction; gcc404u-O2 (43 off).
// near miss from lane ad1229-v05 (unreviewed)
