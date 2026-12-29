/* LBPMATCH module=EBOOT.BIN start=0x08840ca8 end=0x08840ce4 symbol=FUN_08840ca8 lang=c++ */
/* Clone of src/eboot/ptmf_call_08826ae8.cpp (lbpclone.py tag c29a): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp12c, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/bound_call_08826ae8.h"

extern "C" void FUN_08840ca8(BoundCall_08826ae8 *bound, int argument)
{
    bound->call(argument);
}
// The callback takes one argument that is passed through: a1 is live over the whole function, so the registers move up (fn a2, delta v1/a3).
