/* LBPMATCH module=EBOOT.BIN start=0x08a15914 end=0x08a15a04 symbol=FUN_08a15914 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Spring_08a15914 {
    char pad_00[128];
    V4 rest;
    V4 offset;
    V4 axis;
    float angle;
    float limit;
    char pad_b8[4];
    float scale;
    float stiffness;
};

static inline float smaller(float a, float b) { return b < a ? b : a; }
static inline float larger(float a, float b) { return a < b ? b : a; }

extern "C" {
V4 FUN_08a15914(Spring_08a15914 *o, V4 a, V4 b)
{
    V4 d = point2(sub2(b, a));
    V4 n = point2(VFPU(vneg_q)(o->rest));
    V4 axis = o->axis;
    float limit = o->limit, before = o->angle;
    float t = o->stiffness * value(VFPU(vdot_p)(point2(sub2(n, d)), axis)) + before;
    float x = limit;
    if (t < limit)
        x = t;
    if (!(-limit < x))
        x = -limit;

    V4 r = point2(scale2(point2(scale2(axis, scalar(x - before))), scalar(o->scale)));
    o->angle = x;
    return r;
}
}
// NOT exact, 46 words differ: order of the clamp branches and of the scale scalar.
// Tried: 18 combinations of clamp and scale forms.
// near miss from lane ad1229-v11 (unreviewed)
