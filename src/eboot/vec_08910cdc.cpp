/* LBPMATCH module=EBOOT.BIN start=0x08910cdc end=0x08910d04 symbol=FUN_08910cdc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct PartA {
    char pad0[128];
    V4 v;
};

struct PartB {
    char pad0[100];
    float f;
    char pad1[4];
    PartA *p;
};

struct Object {
    char pad0[16];
    PartB *p;
    V4 v;
};

extern "C" {
void FUN_08910cdc(Object *o)
{
    o->p->f = __builtin_fabsf(value(VFPU(vsub_s)(o->v, o->p->p->v)));
}
}
// Stores the distance of the two lanes x.
