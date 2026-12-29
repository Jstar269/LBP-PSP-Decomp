/* LBPMATCH module=EBOOT.BIN start=0x08969064 end=0x089690a4 symbol=FUN_08969064 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/prim_state_08968e90.h"

extern "C" void FUN_08969064(PrimState_08968e90 *self, int mode)
{
    unsigned off = mode == 0;
    unsigned command = 0xc7000000 | off << 8 | off;
    if (self->mode != mode) {
        self->mode = mode;
        *self->list->cursor++ = command;
    }
}
