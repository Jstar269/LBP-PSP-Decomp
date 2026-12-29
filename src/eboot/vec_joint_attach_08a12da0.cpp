/* LBPMATCH module=EBOOT.BIN start=0x08a12da0 end=0x08a12ec0 symbol=FUN_08a12da0 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_08a0adf8.h"
#include "lbp/scene_object_08a31c54.h"

extern "C" {
V4 FUN_089f9090(const RowMatrix *, V4);
void FUN_08a0bacc(Joint *);
}

static inline V4 toLocal(const RowMatrix *f, V4 p)
{
    return FUN_089f9090(f, point2(sub2(p, point2(f->position()))));
}

/* Joins two objects: the joint's anchors go from the level's space into the space of each body. */
extern "C" void FUN_08a12da0(void *, SceneObject *a, SceneObject *b, Joint *joint, void *arg)
{
    SceneBody *holder_a = a->v23();
    SceneBody *holder_b = b->v23();
    Body_08a0febc *body_a = holder_a->body;
    Body_08a0febc *body_b = holder_b->body;
    joint->first_body = body_a;
    joint->second_body = body_b;
    joint->first = a;
    joint->second = b;
    joint->unk_50 = arg;
    joint->anchor_a = toLocal(&body_a->matrix, joint->anchor_a);
    joint->anchor_b = toLocal(&body_b->matrix, joint->anchor_b);
    if (!joint->ops->slot_60(joint))
        return;
    FUN_08a0bacc(joint);
}
