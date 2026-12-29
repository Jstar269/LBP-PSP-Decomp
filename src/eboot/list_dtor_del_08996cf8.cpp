/* LBPMATCH module=EBOOT.BIN start=0x08996cf8 end=0x08996e70 symbol=FUN_08996cf8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/three_lists_08996cf8.h"

extern "C" void FUN_08996cf8(ThreeLists_08996cf8 *self)
{
    self->~ThreeLists_08996cf8();
    operator delete(self);
}
