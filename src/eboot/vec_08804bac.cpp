/* LBPMATCH module=EBOOT.BIN start=0x08804bac end=0x08804bc8 symbol=FUN_08804bac lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    V4 a, b;
    int c;
    char d;
    V4 e;
};

extern "C" {
void FUN_08804bac(Object *o)
{
    V4 z = VFPU(vzero_q)();
    o->c = 0;
    o->a = z;
    o->b = z;
    o->d = 0;
    o->e = z;
}
}
// Clears the object.
