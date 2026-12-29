/* LBPMATCH module=EBOOT.BIN start=0x08a0a128 end=0x08a0a254 symbol=FUN_08a0a128 lang=c++ cc=gcc404xs-O2 rodata=0x08bab59c */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_motor.h"
#include "lbp/joint_pulse_08a0d7c0.h"
#include "lbp/phys_world_08a12b64.h"

inline int getChanged(const Joint *joint) { return joint->unk_64_11; }
inline bool isChanged(const Joint *joint) { return getChanged(joint) != 0; }
inline unsigned isFixed(const Body_08a0febc *body) { return body->flags >> 6 & 1; }
inline float magnitude(float value) { return __builtin_fabsf(value); }

extern "C" void FUN_08a0a128(Joint *joint)
{
    if (isChanged(joint)) {
        joint->ops->slot_20(joint);
        joint->unk_64_11 = 0;
    }
    joint->unk_64_6 = 1;
    joint->unk_64_7 = 1;
    joint->unk_64_9 = 1;
    if (!(isFixed(joint->first_body) | isFixed(joint->second_body)))
        return;
    if (joint->kind == 6) {
        JointPulse *state = joint->ops->slot_24(joint);
        if (state->direction != 0 || state->onTime < 1.0f)
            joint->unk_64_6 = 0;
    } else if (joint->kind == 4) {
        if (magnitude(static_cast<DrivenJoint *>(joint)->target) > 0.0f && static_cast<DrivenJoint *>(joint)->high > 0.0f)
            joint->unk_64_6 = 0;
    }
}
