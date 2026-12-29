/* LBPMATCH module=EBOOT.BIN start=0x08910d04 end=0x08910d3c symbol=FUN_08910d04 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    char pad0[16];
    struct Part { char pad1[108]; struct { char pad2[19280]; V4 v; } *p; } *p;
    char pad3[44];
    V4 v;
    float f;
    V4 w;
};

extern "C" {
void FUN_08910d04(Object *o, float f)
{
    V4 d = o->p->p->v;
    o->f += f;
    o->w = d;
    o->v = point2(add2(o->v, d));
}
}
// Adds the vector of the other object to v, keeps it in w, and adds f to a sum.
