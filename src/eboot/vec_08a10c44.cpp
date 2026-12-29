/* LBPMATCH module=EBOOT.BIN start=0x08a10c44 end=0x08a10c6c symbol=FUN_08a10c44 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    char pad0[80];
    M4 m;
};

extern "C" {
M4 *FUN_08a10c44(M4 *r, const Object *o)
{
    *r = o->m;
    return r;
}
}
// Returns a copy of the matrix.
