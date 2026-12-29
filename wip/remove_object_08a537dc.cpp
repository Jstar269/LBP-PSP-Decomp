/* LBPMATCH module=EBOOT.BIN start=0x08a537dc end=0x08a538c0 symbol=FUN_08a537dc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/index_erase.h"
#include "lbp/two_vptr_bases.h"
#include "lbp/scene_object_08a31c54.h"

struct ObjectEntry_08a537dc {
    unsigned id;
    SceneObject *object;
};
struct World_08a537dc : Global_08a50fbc {
    char unk_c24[32];
    RbTree objects;                 /* ObjectEntry_08a537dc by id */
};
extern "C" {
TreeIterator FUN_08a51328(RbTree *tree, const unsigned &key);
TreeIterator FUN_08a51078(RbTree *tree, const unsigned &key);
TreeIterator FUN_08a512e4(RbTree *tree, const unsigned &key);
void FUN_08a53654(RbTree *tree, TreeIterator first, TreeIterator last);
int FUN_08a4aff4(SceneObject *object);
}
static inline unsigned eraseKey(RbTree *tree, const unsigned &key)
{
    TreeIterator first = FUN_08a51078(tree, key);
    TreeIterator last = FUN_08a512e4(tree, key);
    IndexRange range(first, last);
    unsigned count = range.size();
    FUN_08a53654(tree, range.first, range.last);
    return count;
}

extern "C" void FUN_08a537dc(World_08a537dc *world, unsigned id)
{
    if (id == -1)
        return;
    TreeIterator it = FUN_08a51328(&world->objects, id);
    if (it != TreeIterator(&world->objects.header)) {
        SceneObject *object = static_cast<TreeNode<ObjectEntry_08a537dc> *>(it.node)->key.object;
        if (object && !FUN_08a4aff4(object)) {
            object->v1();
            eraseKey(&world->objects, id);
        }
    }
}
// Differs in 1 words (57/57): the first branch compares it with end() (beq v1,v0); ours has the operands the other way round. Swapped operands, ==, a named end and raw node pointers do not change it.
// near miss from lane ad1227-m19 (unreviewed)
