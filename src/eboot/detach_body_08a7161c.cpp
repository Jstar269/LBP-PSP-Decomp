/* LBPMATCH module=EBOOT.BIN start=0x08a7161c end=0x08a71780 symbol=FUN_08a7161c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"

extern "C" {
    extern void *DAT_08be84a4;
    PhysWorld_08a12b64 *FUN_08a10f1c();
    void FUN_089f8cc4(void *service, SceneBody *part);
    void FUN_08a10f98(PhysWorld_08a12b64 *world, Body_08a0febc *body);
    void FUN_08a08bc4(SceneBody *part);
    void FUN_089f93c0(void *service, SceneBody *part);
    Joint *FUN_08a7125c(AssemblyObject *self);
    void FUN_08a0bacc(Joint *joint);
    void FUN_08a04d60(SceneBody *body);
}

/* Gives the object's joints and its part to the ground body and deletes its own body. */
extern "C" void FUN_08a7161c(Thing *self)
{
    for (Joint **it = self->v23()->joints.start; it != self->v23()->joints.finish; ++it) {
        Joint *joint = *it;
        if (joint->isFirst(self)) {
            joint->ops->detach_first(joint);
            joint->first_body = FUN_08a10f1c()->ground;
        }
        if (joint->isSecond(self)) {
            joint->ops->detach_second(joint);
            joint->second_body = FUN_08a10f1c()->ground;
        }
    }
    FUN_089f8cc4(DAT_08be84a4, self->part);
    FUN_08a10f98(FUN_08a10f1c(), self->body);
    delete self->body;
    self->body = FUN_08a10f1c()->ground;
    self->part->body = self->body;
    FUN_08a08bc4(self->part);
    self->shape->unk_04 = 0;
    FUN_089f93c0(DAT_08be84a4, self->part);
    Joint *joint = FUN_08a7125c(self);
    if (joint)
        FUN_08a0bacc(joint);
    FUN_08a04d60(self->v23());
}
