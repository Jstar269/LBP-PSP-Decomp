/* LBPMATCH module=EBOOT.BIN start=0x0891d5d8 end=0x0891d6dc symbol=FUN_0891d5d8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/owner_dtor_088842e4.cpp; exact match verified; names and types await human review. */
#include "lbp/tree_owner_cleanup.h"
extern "C" void FUN_0891d5d8(TbTreeOwner *self)
{
    destroyTreeOwner(self);
}
