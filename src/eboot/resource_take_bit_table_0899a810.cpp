/* LBPMATCH module=EBOOT.BIN start=0x0899a810 end=0x0899a898 symbol=FUN_0899a810 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/bit_table_0899a6e8.h"
#include "lbp/resource_slot.h"

struct ResourceMethods_0899a810 {
    void *unk_00[5];
    void (*unk_14)(SlotResource *, BitTable **);
};
/* A loaded table goes into the resource, anything else to another method of it. */
extern "C" int FUN_0899a810(SlotResource *self, void *, BitTable **data, unsigned, unsigned char loaded)
{
    if (loaded) {
        BitTable *table = *data;
        for (unsigned i = 0; i < table->count; ++i)
            table->record(i)->known = 0;
        self->payload = table;
        self->ready = true;
        *data = 0;
    } else {
        static_cast<const ResourceMethods_0899a810 *>(self->vtable)->unk_14(self, data);
    }
    return 1;
}
