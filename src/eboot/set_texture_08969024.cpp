/* LBPMATCH module=EBOOT.BIN start=0x08969024 end=0x08969064 symbol=FUN_08969024 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/prim_state_08968e90.h"

extern "C" void FUN_08968f1c(PrimState_08968e90 *self, PrimTexture_08969024 *texture, int, int);

extern "C" void FUN_08969024(PrimState_08968e90 *self, PrimTexture_08969024 *texture)
{
    if (texture && texture->format == 4)
        FUN_08968f1c(self, texture, 4, 2);
    else
        FUN_08968f1c(self, texture, 5, 32);
}
