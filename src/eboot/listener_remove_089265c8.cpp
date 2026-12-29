/* LBPMATCH module=EBOOT.BIN start=0x089265c8 end=0x089266bc symbol=FUN_089265c8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/request_center_089265c8.h"

/* Takes a listener out of one of the lists. */
extern "C" void FUN_089265c8(RequestCenter_089265c8 *self, LockedRef *const &listener, int which)
{
    self->listeners[which].remove(listener);
}
