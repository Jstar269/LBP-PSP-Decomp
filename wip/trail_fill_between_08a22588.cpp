/* LBPMATCH module=EBOOT.BIN start=0x08a22588 end=0x08a22610 symbol=FUN_08a22588 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct TrailPoint {
    V4 pos, last_pos;
};

struct Trail {
    TrailPoint *points;
    char pad_04[36];
    int count;
};

extern "C" void FUN_08a22588(Trail *o)
{
    TrailPoint *p = o->points;
    int n = o->count - 1;
    V4 last = p[o->count - 1].pos;
    V4 first = p[0].pos;
    float s = 1.0f / (float)n;
    V4 step = scalar(s);
    V4 t = scalar(s);
    for (int i = 1; i < o->count - 1; i++) {
        V4 v = VFPU(vadd_t)(VFPU(vscl_q)(VFPU(vsub_t)(last, first), t), first);
        t = VFPU(vadd_s)(t, step);
        p[i].pos = v;
        p[i].last_pos = v;
    }
}
// Near miss. 16 words differ, from +0x8: retail keeps the point list in a0 and builds one zero scalar that it copies twice, ours uses a1 and builds the second scalar from the first.
// Ruled out: the count in a local, the bound from the object or from a local, one scalar copied twice, a walking pointer, both store orders.
// near miss from lane ad1229-v06 (unreviewed)
