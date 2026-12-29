/* LBPMATCH module=EBOOT.BIN start=0x08a5b170 end=0x08a5b368 symbol=FUN_08a5b170 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/counted_members_08a5af88.h"

/* The deleting destructor. */
extern "C" void FUN_08a5b170(SlotOwner_08a5af88 *self)
{
    self->~SlotOwner_08a5af88();
    operator delete(self);
}
// Differs: the same block order as in slot_owner_dtor_08a5af88.cpp.
// See slot_owner_dtor_08a5af88.cpp.
// near miss from lane ad1227-b04 (unreviewed)
