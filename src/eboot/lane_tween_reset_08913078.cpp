/* LBPMATCH module=EBOOT.BIN start=0x08913078 end=0x089130e8 symbol=FUN_08913078 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"

/* Puts the tween at rest where the player's lane is. */
extern "C" void FUN_08913078(LaneTween *self)
{
    FUN_08a50fbc();
    float at = FUN_089ece58(FUN_0890a62c(DAT_08bf7304)) + DAT_08bdc450[2];
    self->direction = DAT_08bef2ec;
    self->from = at;
    self->to = at;
    self->locked = false;
    self->at = at;
    self->lane = 5;
    self->next_lane = 5;
    self->unk_30 = 0;
}
