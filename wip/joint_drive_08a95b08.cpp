/* LBPMATCH module=EBOOT.BIN start=0x08a95b08 end=0x08a95bd4 symbol=FUN_08a95b08 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/joint_08a95b08.h"

extern "C" void FUN_08a0cb90(Joint_08a95b08 *);
extern "C" void FUN_08a0d9f4(JointMotor *, float distance, float, float);

extern "C" void FUN_08a95b08(Joint_08a95b08 *self)
{
    FUN_08a0cb90(self);
    V4 a = to_level(&self->body_a->frame, self->anchor_a);
    V4 b = to_level(&self->body_b->frame, self->anchor_b);
    a = point2(a);
    b = point2(b);
    V4 d = point2(sub2(a, b));
    FUN_08a0d9f4(self->motor, value(VFPU(vsqrt_s)(VFPU(vdot_p)(d, d))), self->unk_80, self->unk_84);
}
// Near miss: Retail does not split the matrix copies before register allocation (it reads the rows at 0/16/32/48 from body + 48);
// this source gives the first row an address from the body itself. Row by row copies and both profiles were tried.
// near miss from lane ad1229-v10 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 55 words differed in the lane
