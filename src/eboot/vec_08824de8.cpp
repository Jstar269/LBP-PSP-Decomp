/* LBPMATCH module=EBOOT.BIN start=0x08824de8 end=0x08824e0c symbol=FUN_08824de8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    V4 v0, a, b;
};

extern "C" {
void FUN_08824de8(const Object *o, V4 *a, V4 *b)
{
    *a = VFPU(vmin_t)(o->a, o->b);
    *b = VFPU(vmax_t)(o->a, o->b);
}
}
// Lane w of both results is not set by the source: vmin.t and vmax.t leave it as it was in the register (toolchain/gcc4/VFPU.md).
