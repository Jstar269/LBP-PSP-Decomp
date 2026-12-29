/* LBPMATCH module=EBOOT.BIN start=0x088d9ef0 end=0x088da064 symbol=FUN_088d9ef0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pooled_items_088d8f98.h"
#include "lbp/resource_list_088bd440.h"

struct ResourceSlot_088d9ef0 {
    NamedResource *resource;
    void clear()
    {
        NamedResource *old = resource;
        resource = 0;
        if (old)
            FUN_088050b8(old);
    }
    ~ResourceSlot_088d9ef0()
    {
        if (resource)
            FUN_088050b8(resource);
    }
};

struct Item_088d9ef0 {
    char unk_00[100];
    ResourceSlot_088d9ef0 unk_64;
    ResourceSlot_088d9ef0 unk_68;
    char unk_6c[832];
    void reset()
    {
        unk_64.clear();
        unk_68.clear();
    }
};

/* Gives the items back and frees the pool. */
extern "C" void FUN_088d9ef0(PooledItems_088d8f98<Item_088d9ef0> *self)
{
    self->destroy();
}
