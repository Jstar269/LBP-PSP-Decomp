/* LBPMATCH module=EBOOT.BIN start=0x088f72d8 end=0x088f73dc symbol=FUN_088f72d8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/page_slots_088f6a10.h"

extern "C" void FUN_088f71f0(Page_088f7950 *, bool);

/* Opens or closes a slot of the page; true when it is open now. */
extern "C" bool FUN_088f72d8(Page_088f7950 *self, SharedBool open, int slot)
{
    if (slot == 0xffff || self->shown == open)
        return false;
    if (open) {
        self->shown_slot = slot;
        self->shown = true;
        FUN_08970494(DAT_08bf03b8, 1, slot);
        FUN_088f71f0(self, false);
        if (self->shown && self->shown_slot == self->target->slot)
            FUN_0895eea8(DAT_08bee6a8, true);
        FUN_088dba48(DAT_08beed14, true, slot == self->target->selected);
    } else {
        FUN_0896ee90(DAT_08bf03b8, 1, slot);
        FUN_088f6a10(self);
    }
    DAT_08beed14->unk_1ce = true;
    return open;
}
