/* LBPMATCH module=EBOOT.BIN start=0x08a73d6c end=0x08a73e18 symbol=FUN_08a73d6c lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); reviewed by a second agent of the same model (list and object types); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/list_assign_088adcb8.h"
#include "lbp/scene_object_08a31c54.h"

typedef List_088adcb8<SceneObject *> ObjectList;
struct Group { char pad_00[156]; ObjectList objects; };

extern "C" {
void FUN_08a11ff4(M4 *o, const M4 *m);

void FUN_08a73d6c(Group *group, const M4 *to)
{
    for (ObjectList::iterator it = group->objects.begin(); it != group->objects.end(); ++it) {
        SceneObject *object = *it;
        M4 m = object->v37()->matrix.m;
        FUN_08a11ff4(&m, to);
        object->v13(&m, 1);
    }
}
}
