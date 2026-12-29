/* LBPMATCH module=EBOOT.BIN start=0x08880ec0 end=0x08881018 symbol=FUN_08880ec0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the state is read through a volatile reference, because retail reads it again for each comparison. */
#include "lbp/resource_slots_08880d34.h"

static inline bool settled(const volatile LoadStatus_08880d34 &status) { return status.state >= 4 || status.state == 0; }

/* Lets go of every request that has finished or never started. */
extern "C" void FUN_08880ec0(ResourceSlots_08880d34 *self)
{
    for (int i = 0; i != 23; ++i) {
        ResourceSlot_08880d34 &slot = self->slots[i];
        if (slot.request.ptr && FUN_0887eef8)
            if (settled(slot.request.ptr->status)) {
                slot.request.clear();
                slot.shown = false;
            }
        ExtraSlot_08880d34 &extra = self->extra[i];
        if (extra.request.ptr && FUN_0887eef8)
            if (settled(extra.request.ptr->status)) {
                extra.request.clear();
                extra.shown = false;
            }
    }
}
