/* LBPMATCH module=EBOOT.BIN start=0x08a03cb0 end=0x08a03da0 symbol=FUN_08a03cb0 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/collision_spaces_089f8cc4.h"

extern "C" {
    void *FUN_08adb810(unsigned, int, const char *, int);
    void FUN_08a17094(void *, CollisionSpace *);
}

extern "C" void FUN_08a03cb0(CollisionSpace *space, int index, void *listener)
{
    ProxyPool *pool = &space->pool;
    space->index = index;
    space->listener = listener;
    pool->capacity = 2048;
    pool->ownsMemory = 1;
    space->unk_0c = 0;
    pool->used = 0;
    for (unsigned short i = 0; i < pool->capacity; ++i)
        pool->heap[i] = i;
    for (unsigned short i = 0; i < pool->capacity; ++i)
        pool->place[pool->heap[i]] = i;
    pool->blocks = FUN_08adb810(2048 * 32, 16, 0, 0);
    ListLink *pairs = &space->pairs;
    pairs->next = pairs;
    pairs->prev = pairs;
    void *broadPhase = FUN_08adb810(8212, 16, 0, 0);
    FUN_08a17094(broadPhase, space);
    space->broadPhase = static_cast<BroadPhase *>(broadPhase);
}
// NEAR: two words: `sw zero,12` and `sh zero,16` stand the other way round.
// Ruled out: all orders of the six first assignments.
// near miss from lane ad1227-m18 (unreviewed)
