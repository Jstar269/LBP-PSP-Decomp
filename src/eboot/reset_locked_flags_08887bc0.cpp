/* LBPMATCH module=EBOOT.BIN start=0x08887bc0 end=0x08887c10 symbol=FUN_08887bc0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/locked_flags_08887d78.h"

extern "C" void FUN_0888f6c8(Lock_08887d78 *);
extern "C" void FUN_0888f6d0(Lock_08887d78 *);

extern "C" void FUN_08887bc0(LockedFlags_08887d78 *self, int mode)
{
    FUN_0888f6c8(&self->lock);
    if (mode == 2)
        self->flags = 0;
    FUN_0888f6d0(&self->lock);
}
