/* LBPMATCH module=EBOOT.BIN start=0x08912a38 end=0x08912ab0 symbol=FUN_08912a38 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"

extern "C" void FUN_08912a38(LaneTween *self)
{
    self->vtable = DAT_08bb5f50;
    self->unk_04 = 2.0f;
    self->direction = DAT_08bef2ec;
    self->locked = false;
    self->from = 0.0f;
    self->to = 0.0f;
    self->at = 0.0f;
    self->lane = 5;
    self->next_lane = 5;
    self->unk_30 = 0;
    self->on_complete = 0;
    for (int i = 0; i < 3; ++i)
        self->unk_24[i] = DAT_08bdc450[i];
}
