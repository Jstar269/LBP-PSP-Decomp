/* LBPMATCH module=EBOOT.BIN start=0x08a050cc end=0x08a0518c symbol=FUN_08a050cc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/body_joints_08a05040.h"

/* Gives the value to the body and to every body joined to it. */
extern "C" void FUN_08a050cc(JointedThing_08a05040 *self, float value)
{
    Body_08a05040 *body = self->body;
    if (body->unk_f0 == value || (body->flags & 0x40))
        return;
    body->unk_f0 = value;
    JointIterator_08a05040 it = self->joints.begin();
    while (it != self->joints.end()) {
        Joint_08a05040 *joint = *it;
        ++it;
        FUN_08a050cc(joint->a->thing(), value);
        FUN_08a050cc(joint->b->thing(), value);
    }
}
