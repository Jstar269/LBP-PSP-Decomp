/* LBPMATCH module=EBOOT.BIN start=0x088b445c end=0x088b4584 symbol=FUN_088b445c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_088b9fcc_088b9fcc.cpp; redraft by lbp22ta, Codex GPT-6, from supplied diff, unverified; names and types await human review. */
#include "lbp/dual_list_teardown.h"

extern "C" void FUN_088b445c(DualListOwner *self)
{
    tearDownDualOwner(self);
}
