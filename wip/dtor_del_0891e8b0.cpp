/* LBPMATCH module=EBOOT.BIN start=0x0891e8b0 end=0x0891ea80 symbol=FUN_0891e8b0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/dtor_pool_0891e8b0.h"

extern "C" void FUN_0891e8b0(PoolOwner_0891e8b0 *self)
{
    baseDestroy_0891e8b0(self);
    FUN_08aab360(self, 0x10000100, 2);
}
// Only the save of s6 differs: retail has it between the two halves of the vtable address, ours after them. Ruled out by the
// reader: the lock address without a local, taken after the vtable store, a real class with a virtual destructor, lock guards.
// near miss from lane ad1227-b03 (unreviewed)
