/* LBPMATCH module=EBOOT.BIN start=0x08870e80 end=0x088710e8 symbol=FUN_08870e80 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ua, GPT-6.3 Astra), after src/eboot/release_four_0886dd80.c; exact match verified; names and types await human review. */
#include "lbp/request_session_cleanup.h"

void FUN_08870e80(RequestSession *self)
{
    releaseSessionMembers(self);
}
