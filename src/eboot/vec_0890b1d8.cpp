/* LBPMATCH module=EBOOT.BIN start=0x0890b1d8 end=0x0890b23c symbol=FUN_0890b1d8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    char pad0[528];
    V4 v;
    char pad1[52];
    void *p;
};

struct Part {
    char pad0[128];
    V4 v;
};

extern "C" {
extern Part *DAT_08bf7304;
int FUN_08a50fbc(void);
int FUN_0890abec(Object *, void *, Part *, V4, V4);

int FUN_0890b1d8(Object *o)
{
    FUN_08a50fbc();
    Part *g = DAT_08bf7304;
    return o->p && g && FUN_0890abec(o, o->p, g, o->v, point2(g->v));
}
}
// 0x08a50fbc takes no argument; its result is not used.
