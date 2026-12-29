/* LBPMATCH module=EBOOT.BIN start=0x08a91b58 end=0x08a91bcc symbol=FUN_08a91b58 lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_limits_08a91b58.h"

void FUN_08a91b58(struct JointRange *self, float width)
{
    struct DrivenJoint *joint = self->joint;
    if (joint) {
        float low = self->offset + width * -0.5f;
        joint->low = low;
        joint->high = width + low;
        self->width = width;
        self->ops->changed(self);
        self->ops->apply(self);
    }
}
