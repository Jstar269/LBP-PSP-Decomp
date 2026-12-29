/* LBPMATCH module=EBOOT.BIN start=0x089fe434 end=0x089fe470 symbol=FUN_089fe434 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

extern "C" {
float FUN_089fe434(V4 a, V4 b, V4 c)
{
    V4 d = point2(sub2(b, a)), e = point2(sub2(c, a));
    return value(VFPU(vmul_s)(VFPU(vdot_p)(e, d), VFPU(vrcp_s)(VFPU(vdot_p)(d, d))));
}
}
// Where c lies on the line from a to b, as a part of its length.
