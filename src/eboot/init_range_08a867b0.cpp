/* LBPMATCH module=EBOOT.BIN start=0x08a867b0 end=0x08a86808 symbol=FUN_08a867b0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/range_owner_08a867b0.h"

extern "C" void FUN_08a35b6c(RangeOwner_08a867b0 *, int, int, int);
extern char DAT_08bc8e20[];
extern char DAT_08bc8f74[];

extern "C" void FUN_08a867b0(RangeOwner_08a867b0 *self, int first, int second, int third)
{
    FUN_08a35b6c(self, first, third, second);
    self->vtable = DAT_08bc8e20;
    self->secondVtable = DAT_08bc8f74;
    self->unk_2f4 = -1;
    self->output = 0.0f;
    self->unk_2fc = false;
}
