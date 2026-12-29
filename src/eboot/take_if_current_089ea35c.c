/* LBPMATCH module=EBOOT.BIN start=0x089ea35c end=0x089ea43c symbol=FUN_089ea35c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

struct Item_089ea35c {
    int unk_00[3];
    int id;
};

struct Event_089ea35c {
    int unk_00[3];
    struct Item_089ea35c *item;
};

struct Context_089ea35c {
    int unk_00[10];
    SlotResource *resource;
};

extern int FUN_089310b8(int kind, int *id);

/* The resource comes by value: it is retained for the call and released after it. */
static inline void takeResource(SlotResource **slot, SlotResource *resource)
{
    retainResource(resource);
    assignResource(slot, resource);
    if (resource)
        FUN_088050b8(resource);
}

void FUN_089ea35c(SlotResource **source, struct Event_089ea35c **event, int unk_a2, struct Context_089ea35c *context)
{
    int id;
    FUN_089310b8(14, &id);
    if ((*event)->item->id == id)
        takeResource(&context->resource, *source);
}
