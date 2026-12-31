/* LBPMATCH module=EBOOT.BIN start=0x08a86be0 end=0x08a86c48 symbol=FUN_08a86be0 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/range_owner_08a867b0.h"

extern "C" void FUN_08a86be0(RangeOwner_08a867b0 *self, int *present, float *amount)
{
    float values[4];
    if (FUN_08a86afc(self, values)) {
        *present = 1;
        *amount = 1.0f;
    } else {
        *present = 0;
        *amount = 0.0f;
    }
}
