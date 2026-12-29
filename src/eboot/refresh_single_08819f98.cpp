/* LBPMATCH module=EBOOT.BIN start=0x08819f98 end=0x0881a100 symbol=FUN_08819f98 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_0880ae20.h"

extern "C" void FUN_08819dc4(Selection *self, SceneObject *entity);

extern "C" void FUN_08819f98(Selection *self)
{
    SceneObject *entity;
    if (self->objects.size() == 1) {
        entity = self->objects.front();
    } else if (self->groups.size() == 1) {
        SceneObject *group_entity = self->groups.begin()->second;
        SceneObject *leader = 0;
        if (group_entity->type != ENTITY_GROUP)
            return;
        GroupObject *group = static_cast<GroupObject *>(group_entity);
        for (unsigned i = 0; i < group->count; ++i) {
            SceneObject *member = findObject(FUN_08a50fbc(), group->ids[i]);
            if (leadsGroup(member))
                leader = member;
        }
        if (!leader)
            return;
        entity = FUN_08a52bb8(FUN_08a50fbc(), &self->unk_4a8.id);
        if (!entity)
            return;
    } else {
        return;
    }
    if (entity->v44())
        FUN_08819dc4(self, entity);
}
