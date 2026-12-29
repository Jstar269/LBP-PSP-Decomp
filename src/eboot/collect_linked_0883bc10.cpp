/* LBPMATCH module=EBOOT.BIN start=0x0883bc10 end=0x0883bd5c symbol=FUN_0883bc10 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entity_08805688.h"

typedef GameList<LinkedEntity *> LinkedList;
struct ListMap;
extern "C" {
    LinkedList *FUN_0883bb2c(ListMap *map, SceneObject *const &entity);   /* operator[] */
    LinkedList &FUN_0880fa30(LinkedList *to, const LinkedList &from);
}

inline bool anyMarked(LinkedList &children)
{
    bool marked = false;
    for (LinkedList::Place it = children.begin(); it != children.end() && !marked; ++it)
        marked = (*it)->unk_37 != 0;
    return marked;
}

/* Notes a list for every object, those of a group one by one, that has a marked object hanging below it. */
extern "C" void FUN_0883bc10(void *self, SceneObject *entity, ListMap *map, const LinkedList &list)
{
    if (!entity->v44()) {
        if (entity->type == ENTITY_GROUP) {
            GroupObject *group = static_cast<GroupObject *>(entity);
            for (unsigned i = 0; i < group->count; ++i) {
                SceneObject *member = findObject(FUN_08a50fbc(), group->ids[i]);
                if (member)
                    FUN_0883bc10(self, member, map, list);
            }
        }
    } else {
        LinkedList &children = static_cast<LinkedEntity *>(entity)->children;
        if (children.size() && anyMarked(children))
            FUN_0880fa30(FUN_0883bb2c(map, entity), list);
    }
}
