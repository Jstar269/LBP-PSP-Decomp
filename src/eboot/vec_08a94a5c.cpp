/* LBPMATCH module=EBOOT.BIN start=0x08a94a5c end=0x08a94af4 symbol=FUN_08a94a5c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the vectors are copied through store(), plain assignments gather the loads. */
#include "lbp/vfpu.h"
#include "lbp/joint_08a0adf8.h"

extern "C" {
AngleJoint *FUN_08a94a5c(const AngleJoint *from)
{
    AngleJoint *copy = static_cast<AngleJoint *>(FUN_08a9e838(192));
    FUN_08a0adf8(copy);
    copy->ops = &DAT_08bca300;
    FUN_08a09e6c(copy, from);
    store(&copy->unk_70, from->unk_70);
    store(&copy->unk_80, from->unk_80);
    store(&copy->unk_90, from->unk_90);
    store(&copy->unk_a0, from->unk_a0);
    copy->unk_b0 = from->unk_b0;
    copy->angle = from->angle;
    copy->unk_b8 = from->unk_b8;
    copy->unk_bc = from->unk_bc;
    return copy;
}
}
