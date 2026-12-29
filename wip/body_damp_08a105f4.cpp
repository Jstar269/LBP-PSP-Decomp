/* LBPMATCH module=EBOOT.BIN start=0x08a105f4 end=0x08a10664 symbol=FUN_08a105f4 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (3 words differ); names and types await human review. */
#include "lbp/body_joint_08a0a6f0.h"

extern "C" {
void FUN_08a105f4(void *, Body *body, float time, float damping)
{
    float limit = 30.0f;
    if (time < limit)
        limit = time;
    float t = 0.0f;
    if (t < limit)
        t = limit;
    float keep = 1.0f - t * damping;
    body->unk_20 *= keep;
    body->unk_70 = point2(scale2(body->unk_70, scalar(keep)));
}
}
// Only the register of 1 - t*k: $f3 in retail, $f0 here. Ruled out: a union with an int and VFPU(seti), a const reference, the expression written twice, an own asm for mtv.
// near miss from lane ad1229-v04 (unreviewed)
