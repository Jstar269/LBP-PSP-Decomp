/* LBPMATCH module=EBOOT.BIN start=0x08a879a4 end=0x08a87a00 symbol=FUN_08a879a4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/linked_values_08a765fc.h"

extern "C" void FUN_08a879a4(ValueOwner_08a765fc *self, float value)
{
    ValueLink_08a76820 *link = self->link;
    if (link) {
        link->unk_80 = value;
        link->unk_84 = value;
        self->unk_1dc = value;
        self->ops->slot_10c(self);
        self->ops->slot_110(self);
    }
}
