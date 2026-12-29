/* LBPMATCH module=EBOOT.BIN start=0x0898e428 end=0x0898e46c symbol=FUN_0898e428 lang=c99 cc=gcc410-Os */
/* Mechanical translation of Ghidra pseudocode (lbpgen.py tag g2); exact match verified; names and types await human review.; readability pass (lane rd4d, Claude Sonnet) */
#include "lbp/name_entry_0898e428.h"

void FUN_0898e428(struct NameEntry_0898e428 *self)
{
  self->unk_58 = 0;
  FUN_08921858(&self->unk_20);
  FUN_08921858(&self->unk_3c);
  FUN_08a9c6b0(&self->name, 1);
  self->unk_04 = 0;
}
