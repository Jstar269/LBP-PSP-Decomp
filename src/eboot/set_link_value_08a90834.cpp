/* LBPMATCH module=EBOOT.BIN start=0x08a90834 end=0x08a9088c symbol=FUN_08a90834 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/linked_params_08a8cdf4.h"

extern "C" void FUN_08a90834(FloatLink_08a8cdf4 *self, float value)
{
    if (self->link) {
        self->link->unk_80 = value;
        self->unk_1e0 = value;
        self->changed();
    }
}
