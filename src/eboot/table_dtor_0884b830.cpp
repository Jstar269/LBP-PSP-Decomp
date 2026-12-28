/* LBPMATCH module=EBOOT.BIN start=0x0884b830 end=0x0884b98c symbol=FUN_0884b830 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6), after src/eboot/table_dtor_08852bdc.cpp; exact match verified; names and types await human review. */
#include "lbp/request_table_members.h"

extern "C" void FUN_0884b830(RequestTable *self)
{
    releaseTableMembers(self);
}
