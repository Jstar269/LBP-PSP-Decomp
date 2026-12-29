/* LBPMATCH module=EBOOT.BIN start=0x0881a87c end=0x0881aa04 symbol=FUN_0881a87c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the id of the group is read before the three stores and copied to a second local for the call; names and types await human review. */
#include "lbp/selection_0880ae20.h"

extern "C" {
    void FUN_08819a40(Selection *self);
    void FUN_08812530(Selection *self, SceneObject *entity);
    void FUN_08812470(Selection *self);
    int FUN_088123a4(Selection *self);
    SceneObject *FUN_0880be24(Selection *self, SceneObject *entity);
    void FUN_08810664(Selection *self);
    void FUN_0881961c(Selection *self, int);
}

inline SceneObject *single(Selection *self)
{
    if (self->objects.size() == 1)
        return self->objects.front();
    if (self->joints.size() == 1)
        return self->joints.begin()->second;
    if (self->groups.size() == 1)
        return FUN_0880be24(self, self->groups.begin()->second);
    return 0;
}

/* Selects one object, or the group it belongs to, and nothing else. */
extern "C" SceneObject *FUN_0881a87c(Selection *self, SceneObject *entity)
{
    FUN_08819a40(self);
    int parent = entity->parent_id;
    self->mode = 8;
    self->unk_1b0 = 4;
    self->unk_19c = 0;
    int group = parent;
    if (group != -1)
        entity = FUN_08a52bb8(FUN_08a50fbc(), &group);
    FUN_08812530(self, entity);
    FUN_08812470(self);
    self->unk_4a8.set(entity);
    self->unk_2e0 = FUN_088123a4(self);
    SceneObject *found = single(self);
    if (found && self->target) {
        FUN_08810664(self);
        FUN_0881961c(self, 1);
        SelectionTarget *target = self->target;
        target->unk_71 = true;
        target->unk_74 = target->x;
        target->unk_78 = target->y;
        self->unk_3bc.set(found);
    }
    return found;
}
