/* LBPMATCH module=EBOOT.BIN start=0x08a52c44 end=0x08a52d30 symbol=FUN_08a52c44 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/scene_assembly_08a4e92c.h"

typedef List_088adcb8<SceneObject *> ObjectList;
extern "C" ObjectList &FUN_0880fb50(ObjectList *list, const ObjectList &source);
extern "C" bool FUN_08a52414(Global_08a50fbc *world, SceneObject *object, ObjectList *list);

/* Copies `source` and appends the members of its groups; a new object starts the walk again. */
extern "C" void FUN_08a52c44(Global_08a50fbc *world, const ObjectList &source, ObjectList *list)
{
    FUN_0880fb50(list, source);
    for (ObjectList::iterator it = list->begin(); it != list->end(); ++it) {
        SceneObject *object = *it;
        if (object->type == 35) {
            GroupObject *group = static_cast<GroupObject *>(object);
            unsigned int count = group->count;
            for (unsigned int i = 0; i < count; i++) {
                if (FUN_08a52414(world, findObject(world, group->ids[i]), list))
                    it = list->begin();
            }
        }
    }
}
// Differs in 20 words (59/59): retail holds the next node in v0 and copies it to s1 at the loop head; ours keeps the iterator in s0. Raw node loops and a separate next pointer do not change it.
// near miss from lane ad1227-m19 (unreviewed)
