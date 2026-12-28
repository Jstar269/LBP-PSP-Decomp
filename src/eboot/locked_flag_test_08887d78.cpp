/* LBPMATCH module=EBOOT.BIN start=0x08887d78 end=0x08887dc0 symbol=FUN_08887d78 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/locked_flags_08887d78.h"

extern "C" bool FUN_08887d78(LockedFlags_08887d78 *self)
{
    return self->get(4) != 0;
}
