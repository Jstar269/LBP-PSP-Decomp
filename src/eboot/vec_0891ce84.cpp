/* LBPMATCH module=EBOOT.BIN start=0x0891ce84 end=0x0891cf08 symbol=FUN_0891ce84 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/resource_slot.h"

struct Object_0891ce84 {
    int unk_00;
    char unk_04;
    char pad_05[11];
    V4 position;
    int unk_20;
    char unk_24;
    SlotResource *resource;
    int unk_2c;
};

extern "C" void FUN_0891ce84(Object_0891ce84 *o, char a, const ResourceSlot &resource, int b, V4 position, int c)
{
    SlotResource *r = resource.ptr;
    o->unk_00 = b;
    o->unk_04 = a;
    o->position = position;
    o->unk_20 = 0;
    o->unk_24 = 0;
    o->resource = r;
    if (r)
        r->retain();
    o->unk_2c = c;
}
