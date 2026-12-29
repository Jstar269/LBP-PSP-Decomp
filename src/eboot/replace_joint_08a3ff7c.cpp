/* LBPMATCH module=EBOOT.BIN start=0x08a3ff7c end=0x08a400a8 symbol=FUN_08a3ff7c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6), after src/eboot/world_add_joint_08a11e24.cpp; exact match verified; MATCH-PENDING matching idiom: push_back (lbp/item_vector.h) keeps the end pointer in a local; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"
struct Owner_08a3ff7c {
    char unk_00[400];
    Joint *joint;
};

extern "C" PhysWorld_08a12b64 *FUN_08a10f1c();
extern "C" void FUN_08a11e24(PhysWorld_08a12b64 *world, Joint *joint);

extern "C" void FUN_08a3ff7c(Owner_08a3ff7c *self, Joint *next_joint)
{
    next_joint->ops->slot_20(next_joint);
    next_joint->unk_50 = self->joint->unk_50;
    next_joint->first = self->joint->first;
    next_joint->second = self->joint->second;
    self->joint->unk_50 = 0;
    if (self->joint)
        self->joint->ops->destroy(self->joint);
    self->joint = next_joint;
    next_joint->first->v23()->addJoint(self->joint);
    self->joint->second->v23()->addJoint(self->joint);
    FUN_08a11e24(FUN_08a10f1c(), self->joint);
}
