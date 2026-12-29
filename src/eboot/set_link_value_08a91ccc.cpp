/* LBPMATCH module=EBOOT.BIN start=0x08a91ccc end=0x08a91d24 symbol=FUN_08a91ccc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/linked_params_08a8cdf4.h"

extern "C" void FUN_08a91ccc(Linked_08a8cdf4 *self, float value)
{
    if (self->link) {
        self->link->settings->unk_08 = value;
        self->changed();
    }
}
