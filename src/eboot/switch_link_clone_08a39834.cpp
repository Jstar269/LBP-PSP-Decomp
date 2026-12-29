/* LBPMATCH module=EBOOT.BIN start=0x08a39834 end=0x08a398dc symbol=FUN_08a39834 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_switch_08a39464.h"

extern "C" void FUN_08a70bb8(LinkObject *self, const LinkObject *from, void *context);

/* Slot 54: makes a copy of the object. */
extern "C" SwitchLink *FUN_08a39834(const SwitchLink *self, void *context)
{
    SwitchLink *made = new SwitchLink;
    FUN_08a70bb8(made, self, context);
    made->unk_ec = self->unk_ec;
    made->unk_f0 = self->unk_f0;
    made->active = self->active;
    made->was_active = self->was_active;
    return made;
}
