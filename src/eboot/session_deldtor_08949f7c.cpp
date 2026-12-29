/* LBPMATCH module=EBOOT.BIN start=0x08949f7c end=0x0894a054 symbol=FUN_08949f7c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/slot_session_08949d20.h"

extern "C" void FUN_08949f7c(Session_08949d20 *self)
{
    self->~Session_08949d20();
    operator delete(self);
}
