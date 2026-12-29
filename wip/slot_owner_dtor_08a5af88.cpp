/* LBPMATCH module=EBOOT.BIN start=0x08a5af88 end=0x08a5b170 symbol=FUN_08a5af88 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/counted_members_08a5af88.h"

/* The complete object destructor. */
extern "C" void FUN_08a5af88(SlotOwner_08a5af88 *self)
{
    self->~SlotOwner_08a5af88();
}
// Differs: the size is right; the cold block of the first release stands before the last release's, retail has it after.
// Ruled out: five forms of the release, four of the member destructor, five of clear (assignment, swap, temporary).
// near miss from lane ad1227-b04 (unreviewed)
