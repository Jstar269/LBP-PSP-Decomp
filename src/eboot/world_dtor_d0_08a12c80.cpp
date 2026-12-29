/* LBPMATCH module=EBOOT.BIN start=0x08a12c80 end=0x08a12da0 symbol=FUN_08a12c80 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/phys_world_08a12b64.h"

extern "C" void FUN_08a12c80(PhysWorld_08a12b64 *self)
{
  self->~PhysWorld_08a12b64();
  operator delete(self);
}
