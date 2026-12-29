/* LBPMATCH module=EBOOT.BIN start=0x088a8230 end=0x088a827c symbol=FUN_088a8230 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

extern const float DAT_08bb3028;

extern "C" float FUN_088a8230(V4 *p)
{
    V4 v = *p;
    V4 square = VFPU(vdot_p)(v, v);
    V4 smallest = scalar(DAT_08bb3028);
    V4 zero = VFPU(vzero_q)();
    V4 length = VFPU(vsqrt_s)(square);
    V4 r = scale2(v, VFPU(vrsq_s)(square));
    *p = point2(VFPU(unless_gt_p)(r, zero, square, smallest));
    return value(length);
}
// One word short: retail forms the address of the constant (lui, addiu, lv.s 0(v0)), ours folds it into the load; the registers differ after that.
// near miss from lane ad1229-v02 (unreviewed)
