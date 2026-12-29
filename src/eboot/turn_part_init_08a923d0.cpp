/* LBPMATCH module=EBOOT.BIN start=0x08a923d0 end=0x08a92484 symbol=FUN_08a923d0 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); reviewed by a second agent of the same model (parameters and types); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/joint_08a0adf8.h"
#include "lbp/joint_pulse_08a0d7c0.h"

struct TurnJoint : AngleJoint {
    float unk_c0, unk_c4;
    JointPulse *state;
    int unk_cc, unk_d0;
    char pad_d4[12];
    int unk_e0, unk_e4;
};

extern "C" {
extern JointOps DAT_08bca608;
void FUN_08a38d50(TurnJoint *joint, Body_08a0febc *a, Body_08a0febc *b, unsigned char c, V4 anchor_a, V4 anchor_b, float d);
void FUN_08a0d1c4(JointPulse *state, const JointSettings *settings, float scale);

void FUN_08a923d0(TurnJoint *joint, Body_08a0febc *a, Body_08a0febc *b, const JointSettings *settings, unsigned char c,
                  V4 anchor_a, V4 anchor_b, float unk_c0, float unk_c4, float d)
{
    FUN_08a38d50(joint, a, b, c, anchor_a, anchor_b, d);
    joint->ops = &DAT_08bca608;
    joint->unk_c0 = unk_c0;
    joint->unk_c4 = unk_c4;
    JointPulse *state = static_cast<JointPulse *>(operator new(sizeof(JointPulse)));
    FUN_08a0d1c4(state, settings, 0.0174532924f);
    joint->state = state;
    joint->unk_70 = VFPU(vzero_q)();
    joint->kind = 6;
    joint->unk_cc = 0;
    joint->unk_d0 = 0;
    joint->unk_e4 = 2;
    joint->unk_e0 = 2;
}
}
