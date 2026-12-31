/* LBPMATCH module=EBOOT.BIN start=0x08a3fee8 end=0x08a3ff44 symbol=FUN_08a3fee8 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/joint_motor.h"
extern void FUN_08a0a254(struct Joint *joint);
extern void FUN_08a0d0f0(struct JointPulse *state);
extern void FUN_08a3fce4(struct Motor *self, int wake, float value);

void FUN_08a3fee8(struct Motor *self)
{
    struct Joint *joint = &self->joint->joint;
    struct JointPulse *state = joint->ops->slot_24(joint);
    FUN_08a0a254(&self->joint->joint);
    FUN_08a0d0f0(state);
    FUN_08a3fce4(self, 0, 0.0f);
}
