/* LBPMATCH module=EBOOT.BIN start=0x08a52fc4 end=0x08a53140 symbol=FUN_08a52fc4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/scene_assembly_08a4e92c.h"
#include "lbp/two_vptr_bases.h"

extern "C" {
extern Global_08a50fbc *DAT_08bf6e74;
void FUN_08a52dd4(Global_08a50fbc *world);
void FUN_08a74f0c(SceneObject *object, SceneObject *root);
}
/* The id list as its owner frees it. */
struct OwnedIds : List_088adcb8<int> {
    ~OwnedIds()
    {
        ListLink *node = head.next;
        while (node != &head) {
            ListLink *next = node->next;
            FUN_08adbc24(DAT_08be84a0, node, sizeof(Node_088adcb8<int>));
            node = next;
        }
    }
};
static inline SceneObject *getSecond(LinkObject *link)
{
    if (!link->second)
        link->second = FUN_08a52bb8(DAT_08bf6e74, &link->second_id);
    return link->second;
}

/* Joins the listed objects of each run (a missing one ends it) to the first, then drops the list. */
extern "C" void FUN_08a52fc4(Global_08a50fbc *world)
{
    if (world->unk_b44) {
        FUN_08a52dd4(world);
        SceneObject *first = 0;
        SceneObject *root = 0;
        for (List_088adcb8<int>::iterator it = world->unk_b44->begin(); it != world->unk_b44->end(); ++it) {
            SceneObject *object = FUN_08a52bb8(world, &*it);
            if (!object) {
                first = 0;
                root = 0;
                continue;
            }
            if (object->type == 6) {
                object = getSecond(static_cast<LinkObject *>(object));
                if (!object)
                    continue;
            } else if (!object->v44()) {
                continue;
            }
            if (root) {
                FUN_08a74f0c(object, root);
            } else if (first) {
                FUN_08a74f0c(object, first);
                root = first;
            } else {
                first = object;
            }
        }
        {
            delete static_cast<OwnedIds *>(world->unk_b44);
        }
        world->unk_b44 = 0;
    }
}
// Differs in 66 words (93/95): retail keeps the loop pointer in s2 from the start and repeats the step load in branch-likely slots; ours goes through a1. A plain clear-and-delete gave 69 differing words, a list destructor 66.
// near miss from lane ad1227-m19 (unreviewed)
