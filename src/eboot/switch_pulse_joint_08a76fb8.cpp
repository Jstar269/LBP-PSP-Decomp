/* LBPMATCH module=EBOOT.BIN start=0x08a76fb8 end=0x08a7717c symbol=FUN_08a76fb8 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v21, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/joint_switch_08a76fb8.h"

struct PulseOwner_08a76fb8 : SwitchOwner_08a76fb8 {
    char pad_194[84];
    int extended;
};
template<class Base>
struct PulseConstraint_08a76fb8 : Base {
    JointPulse *pulse;
    PulseConstraint_08a76fb8(Body_08a0febc *, Body_08a0febc *, V4, V4, float, float, float, JointPulse *, bool, const int &);
};

typedef PulseConstraint_08a76fb8<Joint_08bc3148> PulseJoint_08a76fb8;
typedef PulseConstraint_08a76fb8<Joint_08bc30b0> LongPulseJoint_08a76fb8;

extern "C" void FUN_08a0d114(JointPulse *);
extern "C" JointPulse *FUN_08a0d5a4(JointPulse *);

extern "C" void FUN_08a76fb8(PulseOwner_08a76fb8 *self, unsigned char extended)
{
    Joint_08bc3148 *joint = self->joint;
    if (!joint)
        return;
    JointPulse *pulse = joint->ops->slot_24(joint);
    FUN_08a0a254(joint);
    if (extended) {
        if (!joint->ops->slot_60(joint)) {
            V4 a = joint->anchor_a;
            V4 b = joint->anchor_b;
            if (pulse->dirty.unk_0)
                FUN_08a0d114(pulse);
            LongPulseJoint_08a76fb8 *next = new LongPulseJoint_08a76fb8(joint->first_body, joint->second_body, a, b,
                joint->unk_80, joint->unk_84, 0.1f, pulse, false, 1);
            next->pulse = FUN_08a0d5a4(pulse);
            FUN_08a3ff7c(self, next);
        }
    } else if (joint->ops->slot_60(joint)) {
        V4 a = joint->anchor_a;
        V4 b = joint->anchor_b;
        if (pulse->dirty.unk_0)
            FUN_08a0d114(pulse);
        PulseJoint_08a76fb8 *next = new PulseJoint_08a76fb8(joint->first_body, joint->second_body, a, b,
            joint->unk_80, joint->unk_84, 0.1f, pulse, false, 1);
        next->pulse = FUN_08a0d5a4(pulse);
        FUN_08a3ff7c(self, next);
        FUN_08a0b4bc(next);
    }
    self->extended = extended;
}
