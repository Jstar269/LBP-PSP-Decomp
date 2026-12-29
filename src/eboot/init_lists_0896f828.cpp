/* LBPMATCH module=EBOOT.BIN start=0x0896f828 end=0x0896f85c symbol=FUN_0896f828 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_cache_0896f828.h"

/* An empty std::list: both links point at the list itself. */
inline void initList(ListLink &list)
{
    list.next = &list;
    list.prev = &list;
}
extern "C" void FUN_0896f828(ResourceCache_0896f828 *self)
{
    self->unk_00 = 0;
    initList(self->unk_04);
    DAT_08bf0380 = self;
    initList(self->unk_0c);
    initList(self->unk_14);
}
