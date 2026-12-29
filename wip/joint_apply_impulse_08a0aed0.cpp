/* LBPMATCH module=EBOOT.BIN start=0x08a0aed0 end=0x08a0af3c symbol=FUN_08a0aed0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (15 words differ); names and types await human review. */
#include "lbp/body_joint_08a0a6f0.h"

VFPU_INLINE void add_to(V4 &to, V4 v) { to = point2(add2(to, v)); }
VFPU_INLINE void sub_from(V4 &to, V4 v) { to = point2(sub2(to, v)); }
VFPU_INLINE V4 scaled(V4 v, float f) { return point2(scale2(v, scalar(f))); }

extern "C" {
void FUN_08a0aed0(AnchorJoint *joint, V4 impulse)
{
    Body *a = joint->a, *b = joint->b;
    sub_from(a->unk_70, scaled(impulse, a->unk_10));
    add_to(b->unk_70, scaled(impulse, b->unk_10));
}
}
// Registers of the scaled vector and of the copied zero, and the two copies come in the other order. Found: the vector members must be written through a reference (V4 &), else GCC moves the second half before the first store (23 words).
// near miss from lane ad1229-v04 (unreviewed)
