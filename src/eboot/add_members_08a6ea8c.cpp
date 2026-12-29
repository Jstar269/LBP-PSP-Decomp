/* LBPMATCH module=EBOOT.BIN start=0x08a6ea8c end=0x08a6ec44 symbol=FUN_08a6ea8c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

struct IdNode_08a6ea8c : ListLink {
    NamedId_08a6e6a4 id;
};

struct IdList_08a6ea8c {
    ListLink head;

    int size() const
    {
        int count = 0;
        for (const ListLink *node = head.next; node != &head; node = node->next)
            ++count;
        return count;
    }
};

/* Copies an id; the text of the id is built and not used. */
inline void assign_id(int &to, const int &from)
{
    FUN_08a9d390(int(from));
    to = from;
}

/* Appends the ids of a list to the group's and makes the group the parent of the added objects that have none. */
extern "C" void FUN_08a6ea8c(GroupObject *self, IdList_08a6ea8c *added)
{
    int total = self->count + added->size();
    NamedId_08a6e6a4 *ids = new NamedId_08a6e6a4[total];
    for (unsigned i = 0; i < self->count; ++i)
        assign_id(ids[i].value, self->ids[i].value);
    unsigned end = self->count;
    ListLink *last = &added->head;
    for (ListLink *node = last->next; node != last; node = node->next) {
        const NamedId_08a6e6a4 &id = static_cast<IdNode_08a6ea8c *>(node)->id;
        assign_id(ids[end].value, id.value);
        int key = id.value;
        SceneObject *object = FUN_08a52bb8(FUN_08a50fbc(), &key);
        if (object && object->parent_id == -1)
            assign_id(object->parent_id, self->unk_04);
    }
    delete[] self->ids;
    self->ids = ids;
}
