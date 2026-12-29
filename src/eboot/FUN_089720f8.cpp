/* LBPMATCH module=EBOOT.BIN start=0x089720f8 end=0x089721d4 symbol=FUN_089720f8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; MATCH-PENDING matching idiom: FUN_08970ce4 is declared weak, so that its address is compared with 0; names and types await human review. */
#include "lbp/owner_08971de4.h"

extern "C" void FUN_089720f8(Owner_08971de4 *self)
{
    self->unk_2a4.resetWeak();
    self->clearBody();
}
// The 164 slots are counted references with an inline reset(), cleared in an indexed for loop: GCC then makes its own loop pointer (move s0,s1) and self stays in s1.
