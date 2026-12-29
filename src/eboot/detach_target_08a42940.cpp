/* LBPMATCH module=EBOOT.BIN start=0x08a42940 end=0x08a42a14 symbol=FUN_08a42940 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

struct Group_08a42940;
struct Target_08a42940 : SceneObject {
    char unk_98[444];
    SceneObject *owner;
};
struct Object_08a42940 : SceneObject {
    char unk_98[436];
    int state;
    Group_08a42940 *group;
    char unk_254[164];
    bool detached;
    char unk_2f9[11];
    int unk_304;
    int target_id;
};
extern "C" {
void FUN_08a443c4(Group_08a42940 *group, SceneObject *object);
void FUN_08a34d40(SceneObject *object);
void FUN_08a46198(Group_08a42940 *group);
}

extern "C" void FUN_08a42940(Object_08a42940 *self)
{
    if (self->state == 1)
        FUN_08a443c4(self->group, self);
    FUN_08a34d40(self);
    if (!self->detached) {
        Target_08a42940 *target = static_cast<Target_08a42940 *>(FUN_08a52bb8(FUN_08a50fbc(), &self->target_id));
        if (target) {
            target->owner = 0;
            target->v42(0);
            self->unk_304 = 0;
            self->detached = true;
            if (self->state != 3 && self->state != 0)
                FUN_08a46198(self->group);
        }
    }
    self->group = 0;
}
