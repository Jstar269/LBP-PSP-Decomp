/* LBPMATCH module=EBOOT.BIN start=0x08a400a8 end=0x08a40244 symbol=FUN_08a400a8 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/joint_pulse_08a0d7c0.h"
#include "lbp/scene_object_08a31c54.h"

extern "C" {
void FUN_08a0e4cc(JointPulse *state, int wake, float value, float);
void FUN_08a0a254(Joint *joint);
void FUN_08a050cc(SceneBody *body, float);
}
static inline int getFlag(const Joint *joint) { return joint->unk_64_4; }
static inline bool isClear(const Joint *joint) { return joint && !getFlag(joint); }
static inline void setBoth(Motor *self, float value)
{
    SceneObject *first = self->joint->first;
    FUN_08a050cc(first->v23(), value);
    SceneObject *second = self->joint->second;
    FUN_08a050cc(second->v23(), value);
}

extern "C" void FUN_08a400a8(Motor *self, int wake, float value)
{
    JointPulse *state = self->joint->ops->slot_24(self->joint);
    if (state->flags.unk_0 && isClear(self->joint)) {
        FUN_08a0e4cc(state, wake, value, self->joint->ops->slot_74(self->joint));
        if (wake)
            FUN_08a0a254(self->joint);
        if (state->strength == 0.0f)
            setBoth(self, 0.125f);
        else
            setBoth(self, 1.0f);
    }
}
