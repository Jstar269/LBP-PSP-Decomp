/* LBPMATCH module=EBOOT.BIN start=0x08a99590 end=0x08a995d8 symbol=FUN_08a99590 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/registered_08a994b0.h"
extern "C" void FUN_08919458(void *, Registered_08a994b0 *);
extern "C" void FUN_08a410c8(Registered_08a994b0 *);

extern "C" void FUN_08a99590(Registered_08a994b0 *self)
{
    self->vtable = DAT_08bca7e0;
    FUN_08919458(FUN_0891a58c(), self);
    FUN_08a410c8(self);
    ::operator delete(self);
}
