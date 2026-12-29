/* LBPMATCH module=EBOOT.BIN start=0x08a96b2c end=0x08a96b7c symbol=FUN_08a96b2c lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/height_joint_08a96b2c.h"

float FUN_08a96b2c(struct HeightJoint *self)
{
    float range = self->ops->range(self);
    if (range == 0.0f)
        return 0.0f;
    return (self->position - self->low) / range;
}
