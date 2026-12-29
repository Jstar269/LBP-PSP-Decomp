/* LBPMATCH module=EBOOT.BIN start=0x08a52304 end=0x08a52414 symbol=FUN_08a52304 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/scene_assembly_08a4e92c.h"
#include "lbp/game_list_08a45408.h"

struct ObjectList_08a52304 : List_088adcb8<SceneObject *> {
    ObjectList_08a52304() { head.next = head.prev = &head; }
    ObjectList_08a52304(const ObjectList_08a52304 &other);
};
extern "C" List_088adcb8<SceneObject *> &FUN_0880fa30(List_088adcb8<SceneObject *> *list,
                                                      const List_088adcb8<SceneObject *> &source);

/* The root and the members of the assembly an object belongs to, without `except`. */
extern "C" ObjectList_08a52304 FUN_08a52304(Global_08a50fbc *, AssemblyObject *object, AssemblyObject *except)
{
    ObjectList_08a52304 result;
    AssemblyObject *root = object;
    if (object->root)
        root = object->root;
    if (root == except) {
        FUN_0880fa30(&result, except->members);
    } else {
        pushBack<SceneObject *>(result, root);
        List_088adcb8<SceneObject *>::iterator it = root->members.begin();
        for (List_088adcb8<SceneObject *>::iterator end = root->members.end(); it != end; ++it) {
            SceneObject *member = *it;
            if (member != except)
                pushBack(result, member);
        }
    }
    return result;
}
// Differs in 65 words (67/68): retail loads the root after the first list store and selects it with movn; ours selects with movz before. Statement orders and three forms of the choice were tried. Two compares also have swapped operands.
// near miss from lane ad1227-m19 (unreviewed)
