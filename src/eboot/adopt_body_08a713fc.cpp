/* LBPMATCH module=EBOOT.BIN start=0x08a713fc end=0x08a7161c symbol=FUN_08a713fc lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: a local of the base type for the tests of the joints (with self the first comparison has its operands swapped). */
#include "lbp/thing_08a710e4.h"

struct Space_08a713fc;
extern "C" {
    extern Space_08a713fc *DAT_08be84a4;
    void FUN_089f8cc4(Space_08a713fc *space, SceneBody *part);
    void FUN_089f93c0(Space_08a713fc *space, SceneBody *part);
    PhysWorld_08a12b64 *FUN_08a10f1c();
    Body_08a0febc *FUN_08a11918(PhysWorld_08a12b64 *world, int kind, void *owner);
    void FUN_08a0fec4(Body_08a0febc *body);
    void FUN_08a10118(Body_08a0febc *body, const RowMatrix *matrix);
    void FUN_08a04d60(SceneBody *part);
    void FUN_08a07a5c(SceneBody *part);
}

static inline SceneObject *getRoot(Thing *thing) { return thing->root ? thing->root : thing; }

/* Gives the object a body of its own and ties the joints of its part to that body. */
extern "C" void FUN_08a713fc(Thing *self)
{
    SceneObject *object = self;     /* as the joints know it */
    FUN_089f8cc4(DAT_08be84a4, self->part);
    self->body = FUN_08a11918(FUN_08a10f1c(), 67, self);
    self->body->part = self->part;
    self->part->body = self->body;
    FUN_08a0fec4(self->v37());
    FUN_08a10118(self->v37(), &self->matrix);
    self->v37()->flags |= 4;
    self->shape->unk_04 = 1;
    FUN_089f93c0(DAT_08be84a4, self->part);
    for (ItemIterator<Joint> it = self->v23()->joints.begin(); it != self->v23()->joints.end(); ++it) {
        Joint *joint = *it;
        if (joint->first == object) {
            joint->first_body = getRoot(self)->v37();
            joint->ops->attach_first(joint);
        }
        if (joint->second == object) {
            joint->second_body = getRoot(self)->v37();
            joint->ops->attach_second(joint);
        }
        if (joint->ops->slot_60(joint)) {
            SceneObject *other = joint->first == object ? joint->second : joint->first;
            if (other != object)
                FUN_08a07a5c(other->v23());
            joint->ops->slot_20(joint);
        }
    }
    FUN_08a04d60(self->v23());
}
