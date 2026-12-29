/* LBPMATCH module=EBOOT.BIN start=0x089f18c8 end=0x089f19b0 symbol=FUN_089f18c8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the local base (the global is read before the count); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

struct NameTable_089f18c8 {
    int unk_00[11];
    int count;
    int unk_30[4];
    const char *name;
};

struct NameUser_089f18c8 {
    int unk_00[2];
    ResourceSlot resource;
    int unk_0c[10];
    int first;
};

extern "C" {
    extern int DAT_08bf3740;
    void FUN_089eec4c();
    int FUN_089ed7f0(const char *name);
    int FUN_089ed85c(const char *name);
    void FUN_089f1670(NameUser_089f18c8 *, const char *name);
    void FUN_089f0fb8(NameUser_089f18c8 *, const char *name);
}

inline NameTable_089f18c8 *namesOf(const SlotResource *resource)
{
    return static_cast<NameTable_089f18c8 *>(resource->payload);
}

inline NameTable_089f18c8 *tableOf(ResourceSlot resource)
{
    return namesOf(resource.ptr);
}

extern "C" int FUN_089f18c8(NameUser_089f18c8 *self)
{
    NameTable_089f18c8 *table = tableOf(self->resource.ptr);
    const char *name = table->name;
    FUN_089eec4c();
    if (!FUN_089ed7f0(name)) {
        int base = DAT_08bf3740;
        self->first = base + table->count;
        FUN_089f1670(self, name);
    } else {
        self->first = FUN_089ed85c(name) + table->count;
        FUN_089f0fb8(self, name);
    }
    return 0;
}
