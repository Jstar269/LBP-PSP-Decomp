/* LBPMATCH module=EBOOT.BIN start=0x08a113dc end=0x08a11434 symbol=FUN_08a113dc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    char pad0[304];
    M4 m;
};

extern "C" {
void FUN_08a0fe4c(M4 *, const M4 *);

void FUN_08a113dc(Object *o)
{
    M4 t;
    M4 *m = &o->m;
    FUN_08a0fe4c(&t, m);
    *m = t;
}
}
// The matrix is worked out by 0x08a0fe4c into a local and copied back.
