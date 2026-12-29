/* LBPMATCH module=EBOOT.BIN start=0x08a0c1a0 end=0x08a0c1c8 symbol=FUN_08a0c1a0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    char pad0[48];
    V4 v48, v64;
    char pad1[32];
    V4 v112;
    char pad2[8];
    float f136;
};

extern "C" {
void FUN_08a09530(const Object *, V4 a, V4 b, V4 c);

void FUN_08a0c1a0(const Object *o)
{
    V4 v = o->v112;
    v = point2(scale2(v, scalar(o->f136)));
    FUN_08a09530(o, v, o->v48, o->v64);
}
}
// The object itself is the first argument of 0x08a09530, which reads it at once.
