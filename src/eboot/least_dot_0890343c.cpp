/* LBPMATCH module=EBOOT.BIN start=0x0890343c end=0x08903524 symbol=FUN_0890343c lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Direction_0890343c {
    V4 unk_00;
    V4 v;
    V4 unk_20[3];
};

struct Directions_0890343c {
    int count;
    Direction_0890343c item[100];
};

struct DirectionTable_0890343c {
    Directions_0890343c set[2];
};

extern "C" {
V4 FUN_0890343c(const DirectionTable_0890343c *o, V4 direction)
{
    V4 r = VFPU(vzero_q)();
    float least = 5.0f;
    int best = 0;
    if (o->set[0].count > 0) {
        for (int i = 0; i < o->set[0].count; ++i) {
            const V4 *v = &o->set[0].item[i].v;
            float d = value(VFPU(vdot_p)(*v, direction));
            if (d < least) {
                least = d;
                best = i;
            }
        }
        r = o->set[0].item[best].v;
    }
    if (o->set[1].count > 0) {
        for (int i = 0; i < o->set[1].count; ++i) {
            const V4 *v = &o->set[1].item[i].v;
            float d = value(VFPU(vdot_p)(*v, direction));
            if (d < least) {
                least = d;
                best = i;
            }
        }
        r = o->set[1].item[best].v;
    }
    return r;
}
}
