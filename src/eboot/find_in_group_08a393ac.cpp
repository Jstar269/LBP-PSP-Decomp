/* LBPMATCH module=EBOOT.BIN start=0x08a393ac end=0x08a39464 symbol=FUN_08a393ac lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

/* The object of this type with this id. */
extern "C" SceneObject *FUN_08a52a88(Global_08a50fbc *world, int type, const int *id);

static inline SceneObject *findOfType(Global_08a50fbc *world, int type, int id) { return FUN_08a52a88(world, type, &id); }

/* The first link object that the group above this object names. */
extern "C" SceneObject *FUN_08a393ac(SceneObject *self)
{
    if (self->parent_id == -1)
        return 0;
    GroupObject *group = static_cast<GroupObject *>(FUN_08a52a88(FUN_08a50fbc(), 35, &self->parent_id));
    if (!group)
        return 0;
    for (unsigned i = 0; i < group->count; ++i) {
        SceneObject *found = findOfType(FUN_08a50fbc(), 6, group->ids[i]);
        if (found)
            return found;
    }
    return 0;
}
