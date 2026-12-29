/* LBPMATCH module=EBOOT.BIN start=0x088b64c8 end=0x088b64e4 symbol=FUN_088b64c8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

extern "C" {
void FUN_088b64c8(V4 *b, V4 v)
{
    b[0] = VFPU(vmin_t)(b[0], v);
    b[1] = VFPU(vmax_t)(b[1], v);
}
}
// Widens a box, its lower and its upper corner, by a point. Lane w is not set by the source: vmin.t and vmax.t leave it as it was in the register (toolchain/gcc4/VFPU.md).
