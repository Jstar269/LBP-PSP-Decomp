/* LBPMATCH module=EBOOT.BIN start=0x08824dc8 end=0x08824de8 symbol=FUN_08824dc8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    char pad0[16];
    V4 a, b, c, d, e;
};

extern "C" {
void FUN_08824dc8(const Object *o, V4 *a, V4 *b, V4 s)
{
    *a = VFPU(vadd_t)(o->a, VFPU(vscl_t)(o->c, s));
    *b = o->e;
}
}
// Lane w of the first result is not set by the source: vadd.t leaves it as it was in the register (toolchain/gcc4/VFPU.md).
