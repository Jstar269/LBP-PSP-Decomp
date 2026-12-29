/* LBPMATCH module=EBOOT.BIN start=0x08a6e8e8 end=0x08a6ea8c symbol=FUN_08a6e8e8 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: put() writes out the assignment of an id (grown[count] = id computes the element's address before the text, 102 words instead of 105). */
#include "lbp/scene_object_08a31c54.h"

/* What the assignment of an id does, with the element addressed after the text is gone. */
inline void put(NamedId_08a6e6a4 *ids, unsigned at, const NamedId_08a6e6a4 &id)
{
    ignore(FUN_08a9d390(id.value));
    ids[at].value = id.value;
}
inline void setParent(SceneObject *object, const SceneObject *parent)
{
    ignore(FUN_08a9d390(parent->unk_04));
    object->parent_id = parent->unk_04;
}

/* Adds an id to the group and makes the group the parent of its object. */
extern "C" void FUN_08a6e8e8(GroupObject *self, const NamedId_08a6e6a4 id)
{
    NamedId_08a6e6a4 *grown = new NamedId_08a6e6a4[self->count + 1];
    for (unsigned i = 0; i < self->count; ++i)
        grown[i] = self->ids[i];
    put(grown, self->count, id);
    ++self->count;
    delete[] self->ids;
    self->ids = grown;
    SceneObject *member = findObject(id);
    if (member && member->parent_id == -1)
        setParent(member, self);
}
