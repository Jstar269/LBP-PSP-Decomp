/* LBPMATCH module=EBOOT.BIN start=0x0885f7d0 end=0x0885f8b4 symbol=FUN_0885f7d0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/FUN_0888cc10_0888cc10.cpp; exact match verified; names and types await human review. */
#include "lbp/resource_map.h"
#include "lbp/sys_heap.h"

inline void *operator new(unsigned, void *p) throw() { return p; }

inline SysHeap *&sys_heap()
{
    static SysHeap *heap;
    return heap;
}

extern "C" void *FUN_08adbb84(SysHeap *, int);
extern "C" void FUN_08b899e4(bool, RbNode *, RbNode *, RbNode *);

extern "C" ResourceIterator FUN_0885f7d0(RequestIndex *self, RbNode *x, RbNode *p, const ResourcePair &value)
{
    bool insert_left = (x != 0 || p == &self->header || value.first < static_cast<ResourceNode *>(p)->value.first);
    SysHeap *h = sys_heap();
    FUN_08ad3088(h->lock);
    ResourceNode *z = static_cast<ResourceNode *>(FUN_08adbb84(h, sizeof(ResourceNode)));
    FUN_08ad2810(h->lock);
    new (&z->value) ResourcePair(value);
    FUN_08b899e4(insert_left, z, p, &self->header);
    self->count++;
    return z;
}
