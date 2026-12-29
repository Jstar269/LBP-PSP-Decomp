/* LBPMATCH module=EBOOT.BIN start=0x089f9820 end=0x089f9940 symbol=FUN_089f9820 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/collision_spaces_089f8cc4.h"

extern const char DAT_08bc2bc0[];   /* the name of OneFramePointerHeap<CompoundObject *>::AllocInternal */
extern "C" {
    void *FUN_08a9e838(unsigned);
    void FUN_08a03cb0(CollisionSpace *, int, void *);
    void *FUN_08a9f058(unsigned, int, const char *, int);
}
inline void *operator new(unsigned, void *at) throw() { return at; }

inline void addSpace(CollisionSystem *system, int index)
{
    CollisionSpace *space = static_cast<CollisionSpace *>(FUN_08a9e838(sizeof(CollisionSpace)));
    FUN_08a03cb0(space, index, system->listener);
    system->spaces[system->spaceCount++] = space;
}
inline OneFramePointerHeap<CompoundObject *> *makeHeap(int capacity)
{
    typedef OneFramePointerHeap<CompoundObject *> Heap;
    Heap *heap = static_cast<Heap *>(FUN_08a9e838(sizeof(Heap)));
    heap->capacity = capacity;
    heap->used = 0;
    heap->items = static_cast<CompoundObject **>(FUN_08a9f058(heap->capacity * sizeof(CompoundObject *), 16, DAT_08bc2bc0, 52));
    return heap;
}

inline CompoundObject &objectAt(int i) { return collisions()->objects[i]; }

extern "C" void FUN_089f9820()
{
    CollisionSystem *system = collisions();
    for (int i = 0; i != 5; ++i)
        addSpace(system, i);
    collisions()->frameHeap = makeHeap(3000);
    collisions()->objects = static_cast<CompoundObject *>(FUN_08a9f058(1024 * sizeof(CompoundObject), 16, 0, 0));
    for (int i = 0; i != 1024; ++i) {
        new (&objectAt(i)) CompoundObject;
    }
}
