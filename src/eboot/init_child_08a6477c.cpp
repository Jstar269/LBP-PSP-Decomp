/* LBPMATCH module=EBOOT.BIN start=0x08a6477c end=0x08a647ec symbol=FUN_08a6477c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/flag_table_088d75f0.h"
#include "lbp/two_vptr_bases.h"

struct Child_08a6477c : PA_08a6ae78 {
    int index;                  /* +0x24c */
};

extern "C" void FUN_08a6b5c4(PA_08a6ae78 *self);

extern "C" void FUN_08a6477c(Child_08a6477c *self)
{
    FUN_08a6b5c4(self);
    if (!(DAT_08bedb74->entries[self->index].flags & ENTRY_DONE_088D75F0))
        self->v42(0);
}
