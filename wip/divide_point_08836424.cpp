/* LBPMATCH module=EBOOT.BIN start=0x08836424 end=0x0883645c symbol=FUN_08836424 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

extern "C" V4 *FUN_08836424(V4 *point, float divisor)
{
    V4 v = *point;
    V4 r = VFPU(vdiv_lanes_p)(v, v, VFPU(splat)(scalar(divisor)));
    *point = point2(r);
    return point;
}
// 8 words, registers only: retail has the quotient in C000 and the divisor in C010, ours the other way round. With the two vdiv.s as
// two lane functions the divisor is right and only the vector and the quotient are exchanged (6 words).
// near miss from lane ad1229-v02 (unreviewed)
