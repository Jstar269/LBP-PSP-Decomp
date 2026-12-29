/* LBPMATCH module=EBOOT.BIN start=0x08a91bcc end=0x08a91c40 symbol=FUN_08a91bcc lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_limits_08a91b58.h"

void FUN_08a91bcc(struct JointRange *self, float offset)
{
    struct DrivenJoint *joint = self->joint;
    if (joint) {
        float width = self->width;
        float low = width * -0.5f + offset;
        joint->low = low;
        joint->high = width + low;
        self->offset = offset;
        self->ops->changed(self);
        self->ops->apply(self);
    }
}
