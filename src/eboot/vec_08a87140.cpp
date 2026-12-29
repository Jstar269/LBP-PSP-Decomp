/* LBPMATCH module=EBOOT.BIN start=0x08a87140 end=0x08a87178 symbol=FUN_08a87140 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    char pad0[160];
    V4 a;
    char pad1[304];
    V4 b;
};

extern "C" {
void FUN_08a3b000(Object *, V4, V4);

void FUN_08a87140(Object *o, V4 v, V4 w)
{
    o->a = v;
    FUN_08a3b000(o, v, w);
    o->b = v;
}
}
// The vectors v and w are only passed on: 0x08a3b000 reads both.
