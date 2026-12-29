/* LBPMATCH module=EBOOT.BIN start=0x0890cb0c end=0x0890cb60 symbol=FUN_0890cb0c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"
#include "lbp/two_vptr_bases.h"
extern "C" void FUN_0890ca80(Countdown *self);
extern "C" void FUN_08a3f7e4(int *list);

extern "C" void FUN_0890cb0c(Countdown *self)
{
    if (!DAT_08be8480 || !DAT_08be8480->unk_04 || !self->world->unk_6b4)
        FUN_08a3f7e4(&FUN_08a50fbc()->sub_c20);
    else
        FUN_0890ca80(self);
}
