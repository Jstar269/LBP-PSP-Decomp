/* LBPMATCH module=EBOOT.BIN start=0x08877dc4 end=0x08877ee4 symbol=FUN_08877dc4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_0887fcf0_0887fcf0.cpp; exact match verified; names and types await human review. */
#include "lbp/request_action.h"
struct Owner_08877dc4 { char unk_00[56]; RequestHandle task; };

extern "C" void FUN_08877dc4(void *, void *arg, Owner_08877dc4 *owner)
{
    startRequestAction(arg, owner->task);
}
