/* LBPMATCH module=EBOOT.BIN start=0x089e584c end=0x089e58b4 symbol=FUN_089e584c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3d_slottable.h"
extern "C" {
#include "lbp/bound_resource.h"
    void FUN_0898d6e0(Rd3dPoolItem *, BoundService *);
}
inline void *operator new(unsigned, void *place) throw() { return place; }

struct Item_089e584c : Rd3dPoolItem {
    Item_089e584c(BoundService *service) { FUN_0898d6e0(this, service); }
};

extern "C" void FUN_089e584c(Rd3dSlotTable *self, BoundResource **resource)
{
    Rd3dItemPool *pool = &self->pool;
    BoundService *service = (*resource)->service;
    int index = pool->count;
    if (pool->capacity == index)
        return;
    pool->unk_14 = 0;
    pool->count = index + 1;
    Rd3dPoolItem *item = &pool->items[index];
    pool->active[index] = item;
    new (item) Item_089e584c(service);
}
