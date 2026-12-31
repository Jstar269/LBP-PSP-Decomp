/* LBPMATCH module=EBOOT.BIN start=0x08a826fc end=0x08a82720 symbol=FUN_08a826fc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/slot_names_08a82908.h"

extern "C" void FUN_08a826fc(SlotNames *self, bool enabled)
{
    if (enabled)
        self->flags |= 1;
    else
        self->flags &= ~1u;
}
