/* LBPMATCH module=EBOOT.BIN start=0x08a31c04 end=0x08a31c30 symbol=FUN_08a31c04 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    char pad0[304];
    M4 m;
    char pad1[192];
    char on;
};

extern "C" {
void FUN_08a31c04(Object *o, const M4 *m)
{
    o->m = *m;
    o->on = 1;
}
}
// Sets the matrix and a flag.
