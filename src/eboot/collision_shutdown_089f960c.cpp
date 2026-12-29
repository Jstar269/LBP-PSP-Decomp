/* LBPMATCH module=EBOOT.BIN start=0x089f960c end=0x089f9764 symbol=FUN_089f960c lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/collision_spaces_089f8cc4.h"

extern "C" {
    void FUN_08a034f8(CollisionSpace *);
    void FUN_08a03604(CollisionSpace *);
    void FUN_08a9e0cc(void *);
    void FUN_08a9e11c(void *);
}

inline void emptySpaces(CollisionSystem *system)
{
    for (unsigned i = 0; i < system->spaceCount; ++i)
        FUN_08a034f8(system->spaces[i]);
}
inline void deleteSpaces(CollisionSystem *system)
{
    system->bodyCount = 0;
    system->unk_2824 = 0;
    for (unsigned i = 0; i < system->spaceCount; ++i) {
        CollisionSpace *space = system->spaces[i];
        if (space) {
            FUN_08a03604(space);
            FUN_08a9e0cc(space);
        }
        system->spaces[i] = 0;
    }
    system->spaceCount = 0;
}
inline void deleteHeap(OneFramePointerHeap<CompoundObject *> *heap)
{
    if (heap) {
        if (heap->items) {
            heap->used = 0;
            FUN_08a9e11c(heap->items);
            heap->items = 0;
        }
        FUN_08a9e0cc(heap);
    }
}

extern "C" void FUN_089f960c()
{
    emptySpaces(collisions());
    deleteSpaces(collisions());
    deleteHeap(collisions()->frameHeap);
    collisions()->frameHeap = 0;
    for (int i = 0; i != 1024; ++i)
        collisions()->objects[i].~CompoundObject();
    FUN_08a9e11c(collisions()->objects);
    collisions()->objects = 0;
}
