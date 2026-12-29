/* LBPMATCH module=EBOOT.BIN start=0x088faf20 end=0x088fafc0 symbol=FUN_088faf20 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object_088faf20;

extern "C" {
void FUN_088faddc(Object_088faf20 *o, V4 *out, bool flat);
void FUN_088fae74(Object_088faf20 *o, V4 *out, bool flat);

/* The direction from the first point of the object to the second one. */
void FUN_088faf20(Object_088faf20 *o, V4 *out)
{
    V4 zero = VFPU(vzero_q)();
    V4 a = zero;
    FUN_088faddc(o, &a, true);
    V4 b = zero;
    FUN_088fae74(o, &b, true);
    V4 q = point2(b), p = point2(a);
    V4 d = point2(sub2(q, p));
    *out = point2(scale2(d, VFPU(vrsq_s)(VFPU(vdot_p)(d, d))));
}
}
