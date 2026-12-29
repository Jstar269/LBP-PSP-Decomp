/* LBPMATCH module=EBOOT.BIN start=0x08887d30 end=0x08887d78 symbol=FUN_08887d30 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/locked_flags_08887d78.h"

extern "C" bool FUN_08887d30(LockedFlags_08887d78 *self)
{
    return self->get(1) != 0;
}
