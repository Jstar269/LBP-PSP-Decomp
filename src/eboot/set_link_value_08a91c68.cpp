/* LBPMATCH module=EBOOT.BIN start=0x08a91c68 end=0x08a91ccc symbol=FUN_08a91c68 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/linked_params_08a8cdf4.h"

extern "C" void FUN_08a91c68(Linked_08a8cdf4 *self, float value)
{
    if (self->link) {
        self->link->settings->unk_04 = value * 0.5f;
        self->changed();
    }
}
