/* LBPMATCH module=EBOOT.BIN start=0x08a4e92c end=0x08a4ea70 symbol=FUN_08a4e92c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_assembly_08a4e92c.h"

typedef List_088adcb8<SceneObject *> ObjectList;

static inline unsigned countItems(const ObjectList &list)
{
    unsigned count = 0;
    for (const ListLink *node = list.head.next; node != &list.head; node = node->next)
        ++count;
    return count;
}
struct ObjectMap_08a4e92c;
extern "C" {
ObjectList *FUN_0883bb2c(ObjectMap_08a4e92c *map, SceneObject *const *key);
ObjectList &FUN_0880fa30(ObjectList *list, const ObjectList &source);
}

extern "C" void FUN_08a4e92c(void *self, SceneObject *object, ObjectMap_08a4e92c *map, ObjectList *list)
{
    if (!object->v44()) {
        if (object->type == 35) {
            GroupObject *group = static_cast<GroupObject *>(object);
            for (unsigned int i = 0; i < group->count; i++) {
                SceneObject *member = findObject(FUN_08a50fbc(), group->ids[i]);
                if (member)
                    FUN_08a4e92c(self, member, map, list);
            }
        }
    } else if (countItems(static_cast<AssemblyObject *>(object)->members)) {
        FUN_0880fa30(FUN_0883bb2c(map, &object), *list);
    }
}
