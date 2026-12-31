/* LBPMATCH module=EBOOT.BIN start=0x08a81ccc end=0x08a81ee0 symbol=FUN_08a81ccc lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v23, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/joint_08a81ccc.h"

extern "C" {
    void FUN_08a0a254(Joint *);
    void FUN_08a3ff7c(JointOwner *, Joint_08bc3148 *);
    void FUN_08a0b4bc(Joint_08bc3148 *);
}

extern "C" void FUN_08a81ccc(JointOwner *self, unsigned char extended)
{
    Joint_08bc3148 *old = self->joint;
    if (!old)
        return;
    FUN_08a0a254(old);
    if (extended) {
        if (!old->ops->slot_60(old)) {
            V4 a = old->anchor_a;
            V4 b = old->anchor_b;
            Joint_08bc30b0 *replacement = makeExtendedPair(
                old->first_body, old->second_body, a, b, old->unk_80, old->unk_84, 1);
            FUN_08a3ff7c(self, replacement);
        }
    } else if (old->ops->slot_60(old)) {
        V4 a = old->anchor_a;
        V4 b = old->anchor_b;
        Joint_08bc3148 *replacement = makePair(
            old->first_body, old->second_body, a, b, old->unk_80, old->unk_84, 1);
        FUN_08a3ff7c(self, replacement);
        FUN_08a0b4bc(replacement);
    }
    self->settings.extended = extended;
}
