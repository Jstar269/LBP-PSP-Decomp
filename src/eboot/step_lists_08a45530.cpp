/* LBPMATCH module=EBOOT.BIN start=0x08a45530 end=0x08a4568c symbol=FUN_08a45530 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/pointer_list_08a3f2f0.h"
#include "lbp/scene_assembly_08a4e92c.h"

struct Entry_08a45530 { char unk_00[12]; AssemblyObject *object; };
struct Owner_08a45530 {
    char unk_00[56];
    PointerList_08a3f2f0<SceneObject> objects;
    PointerList_08a3f2f0<Entry_08a45530> entries;
};
extern float DAT_08bdc3a0;
extern "C" PointerList_08a3f2f0<SceneObject> FUN_08a74afc(AssemblyObject *, int);

static inline unsigned countNodes(const List_088adcb8<SceneObject *> &list)
{
    unsigned count = 0;
    for (const ListLink *it = list.head.next; &list.head != it; it = it->next)
        ++count;
    return count;
}

extern "C" void FUN_08a45530(Owner_08a45530 *self)
{
    if (self->objects.size() == 0)
        return;
    PointerList_08a3f2f0<SceneObject> &objects = self->objects;
    for (ListLink *it = objects.impl.node.next; it != &objects.impl.node; it = it->next) {
        SceneObject *object = static_cast<Node_088adcb8<SceneObject *> *>(it)->value;
        if (object->parent_id == -1) {
            object->v41(DAT_08bdc3a0);
        } else {
            SceneObject *other = FUN_08a52bb8(FUN_08a50fbc(), &object->parent_id);
            other->v41(DAT_08bdc3a0);
        }
    }
    const ListLink *head = &self->entries.impl.node;
    for (ListLink *it = self->entries.impl.node.next; it != head; it = it->next) {
        AssemblyObject *object = static_cast<Node_088adcb8<Entry_08a45530 *> *>(it)->value->object;
        const List_088adcb8<SceneObject *> &members = object->members;
        if (countNodes(members) != 0)
            FUN_08a74afc(object, 0);
    }
}
