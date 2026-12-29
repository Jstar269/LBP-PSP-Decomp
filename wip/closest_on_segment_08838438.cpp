/* LBPMATCH module=EBOOT.BIN start=0x08838438 end=0x088384a8 symbol=FUN_08838438 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (2 words differ); names and types await human review. */
#include "lbp/vfpu.h"

extern "C" {
float FUN_08838438(V4 *out, V4 a, V4 b, V4 p)
{
    V4 d = point2(sub2(b, a)), e = point2(sub2(p, a));
    V4 t = VFPU(vmul_s)(VFPU(vdot_p)(e, d), VFPU(vrcp_s)(VFPU(vdot_p)(d, d)));
    t = VFPU(vmin_s)(t, VFPU(vone_s)());
    t = VFPU(vmax_s)(t, VFPU(vzero_s)());
    *out = point2(add2(a, point2(scale2(d, t))));
    return value(t);
}
}
// Only the copy `vmov.q C020,C100` stands one instruction later than in retail (after the second vdot.p instead of between the two). 108 forms tried.
// near miss from lane ad1229-v04 (unreviewed)
