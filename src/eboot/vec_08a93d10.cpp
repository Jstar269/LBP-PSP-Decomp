/* LBPMATCH module=EBOOT.BIN start=0x08a93d10 end=0x08a93da8 symbol=FUN_08a93d10 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the vectors are copied through store(), plain assignments gather the loads. */
#include "lbp/vfpu.h"
#include "lbp/joint_08a0adf8.h"

extern "C" {
PositionJoint *FUN_08a93d10(const PositionJoint *from)
{
    PositionJoint *copy = static_cast<PositionJoint *>(FUN_08a9e838(192));
    FUN_08a0adf8(copy);
    copy->ops = &DAT_08bca1d0;
    FUN_08a09e6c(copy, from);
    copy->unk_68 = from->unk_68;
    copy->unk_6c = from->unk_6c;
    copy->unk_70 = from->unk_70;
    copy->unk_74 = from->unk_74;
    copy->angle = from->angle;
    store(&copy->position, from->position);
    store(&copy->unk_90, from->unk_90);
    copy->unk_b0 = from->unk_b0;
    return copy;
}
}
