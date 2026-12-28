/* LBPMATCH module=EBOOT.BIN start=0x08857cfc end=0x08857e1c symbol=FUN_08857cfc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_0887fcf0_0887fcf0.cpp; exact match verified; names and types await human review. */
#include "lbp/request_action.h"
struct Owner_08857cfc { char unk_00[680]; RequestHandle task; };

extern "C" void FUN_08857cfc(void *, void *arg, Owner_08857cfc *owner)
{
    startRequestAction(arg, owner->task);
}
