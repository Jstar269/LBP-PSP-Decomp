/* LBPMATCH module=EBOOT.BIN start=0x08a96b7c end=0x08a96c10 symbol=FUN_08a96b7c lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/height_joint_08a96b2c.h"

extern void FUN_08a944e0(struct HeightJoint *self);
extern void FUN_08a0d9f4(struct HeightDriver *driver, float position, float low, float high);

void FUN_08a96b7c(struct HeightJoint *self)
{
    FUN_08a944e0(self);
    self->position = self->to->y - self->from->y - self->height;
    if (self->from->unk_18 + self->to->unk_18 == 0.0f)
        FUN_08a0d9f4(self->driver, 0.0f, 0.0f, 1.5f);
    else
        FUN_08a0d9f4(self->driver, self->position, self->low, self->high);
}
