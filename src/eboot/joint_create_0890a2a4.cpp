/* LBPMATCH module=EBOOT.BIN start=0x0890a2a4 end=0x0890a334 symbol=FUN_0890a2a4 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_08a0adf8.h"

extern "C" {
void FUN_0890a1a0(PointJoint *, Body_08a0febc *, Body_08a0febc *, bool, const int &group, float, V4, V4, float);

bool FUN_0890a2a4(PointJoint **out, V4 a, V4 b, float, float d)
{
    int group = 0;
    PointJoint *j = (PointJoint *)FUN_08a9e838(sizeof(PointJoint));
    FUN_0890a1a0(j, 0, 0, false, group, d, a, b, 1000000.0f);
    *out = j;
    return true;
}
}
