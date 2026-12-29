/* LBPMATCH module=EBOOT.BIN start=0x08a94524 end=0x08a94594 symbol=FUN_08a94524 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the vectors are copied through store(), plain assignments gather the loads. */
#include "lbp/vfpu.h"
#include "lbp/joint_08a0adf8.h"

extern "C" {
void FUN_08a94524(AngleJoint *to, const AngleJoint *from)
{
    FUN_08a09e6c(to, from);
    store(&to->unk_70, from->unk_70);
    store(&to->unk_80, from->unk_80);
    store(&to->unk_90, from->unk_90);
    store(&to->unk_a0, from->unk_a0);
    to->unk_b0 = from->unk_b0;
    to->angle = from->angle;
    to->unk_b8 = from->unk_b8;
    to->unk_bc = from->unk_bc;
}
}
