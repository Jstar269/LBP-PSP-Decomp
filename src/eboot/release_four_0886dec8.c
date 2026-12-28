/* LBPMATCH module=EBOOT.BIN start=0x0886dec8 end=0x0886e018 symbol=FUN_0886dec8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_08877bbc_08877bbc.c; exact match verified; names and types await human review. */
#include "lbp/four_slot_owner.h"

void FUN_0886dec8(FourSlotOwner *self)
{
    self->vtable = DAT_08bb03e0;
    releaseSlot(self->third);
    releaseSlot(self->second);
    releaseSlot(self->first);
    disposeSlot(self->base);
    FUN_0886cd04(self);
    FUN_08a9e0cc(self);
}
