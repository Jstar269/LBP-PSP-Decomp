/* LBPMATCH module=EBOOT.BIN start=0x08a4e0ec end=0x08a4e218 symbol=FUN_08a4e0ec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"
extern "C" {
    extern void *DAT_08be84a4;
    bool FUN_089f8ad4(void *, int objects, int attached);
    void *FUN_08a10f1c();
    bool FUN_08a110b4(void *, int);
}
struct ObjectNode_08a4e0ec : RbNode { SceneObject *object; };

struct SetIterator_08a4e0ec {
    RbNode *node;
    SetIterator_08a4e0ec(RbNode *at) : node(at) {}
    SetIterator_08a4e0ec &operator++() { node = FUN_08b898a0(node); return *this; }
    bool operator!=(const SetIterator_08a4e0ec &other) const { return node != other.node; }
    SceneObject *operator*() const { return static_cast<ObjectNode_08a4e0ec *>(node)->object; }
};

struct ObjectSet_08a4e0ec : RbTree {
    SetIterator_08a4e0ec begin() { return header.left; }
    SetIterator_08a4e0ec end() { return &header; }
};

static inline int countAttached(const SceneBody *body)
{
    int n = 0;
    for (const ListLink *link = body->shapes.head.next, *end = &body->shapes.head; link != end; link = link->next)
        ++n;
    return n;
}

extern "C" bool FUN_08a4e0ec(ObjectSet_08a4e0ec *set)
{
    int objects = 0;
    int attached = 0;
    for (SetIterator_08a4e0ec it = set->begin(); it != set->end(); ++it) {
        SceneObject *object = *it;
        if (object->v44()) {
            SceneBody *body = object->v23();
            ++objects;
            attached += countAttached(body);
        }
    }
    return FUN_089f8ad4(DAT_08be84a4, objects, attached) && FUN_08a110b4(FUN_08a10f1c(), objects);
}
