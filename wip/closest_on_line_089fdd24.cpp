/* LBPMATCH module=EBOOT.BIN start=0x089fdd24 end=0x089fdd94 symbol=FUN_089fdd24 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (12 words differ); names and types await human review. */
#include "lbp/vfpu.h"

extern "C" {
float FUN_089fdd24(V4 *out, V4 a, V4 b, V4 p)
{
    V4 d = point2(sub2(b, a)), e = point2(sub2(p, a));
    float length = value(VFPU(vdot_p)(d, d));
    float t = value(VFPU(vdot_p)(e, d)) / length;
    *out = point2(add2(a, point2(scale2(d, scalar(t)))));
    return t;
}
}
// The copy of `a` stands one instruction later than in retail (after the second vsub.p), the registers follow from it. Same cause as 0x08838438.
// near miss from lane ad1229-v04 (unreviewed)
