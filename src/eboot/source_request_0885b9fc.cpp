/* LBPMATCH module=EBOOT.BIN start=0x0885b9fc end=0x0885baf8 symbol=FUN_0885b9fc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

extern "C" void FUN_0885b9fc(void *self, void *slot)
{
    FUN_0885cc04(self, RequestHandle(requestSource(slot)), RequestHandle());
}
