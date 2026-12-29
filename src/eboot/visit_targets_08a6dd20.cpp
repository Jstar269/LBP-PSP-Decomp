/* LBPMATCH module=EBOOT.BIN start=0x08a6dd20 end=0x08a6dda4 symbol=FUN_08a6dd20 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/target_array_08a6dc58.h"
extern "C" void FUN_08a352f8(PA_08a35074 *, void *, void *);
extern "C" void FUN_08a35244(int *, void *);

extern "C" void FUN_08a6dd20(TargetArray_08a6dc58 *self, void *source, void *context)
{
    FUN_08a352f8(self, source, context);
    for (unsigned i = 0; i < self->count; ++i)
        FUN_08a35244(&self->ids[i], context);
}
