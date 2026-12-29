/* LBPMATCH module=EBOOT.BIN start=0x08a71ca4 end=0x08a71d2c symbol=FUN_08a71ca4 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_08a0adf8.h"

extern "C" {
void FUN_08a71ca4(PositionJoint *o, Body_08a0febc *a, Body_08a0febc *b)
{
    V4 z = VFPU(vzero_q)();
    FUN_08a0ae2c(o, a, b, false, 0, z, z, 0.1f);
    o->unk_b8 = 1;
    o->ops = &DAT_08bca1d0;
    o->unk_6c = 0;
    o->unk_70 = 0;
    o->unk_74 = 0;
    o->angle = 0;
    o->position = z;
    o->unk_90 = z;
    o->unk_b0 = 0;
    o->unk_b4 = 0;
    o->unk_a0 = z;
    o->unk_68 = 0;
}
}
// The order of the member stores is inferred: it is an order that compiles to the retail schedule, which puts the
// last store of the source first. The original order is not known.
