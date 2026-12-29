/* LBPMATCH module=EBOOT.BIN start=0x08912ab0 end=0x08912ae8 symbol=FUN_08912ab0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"

/* Where a lane lies, moved by the third step to the side of the sign. */
extern "C" float FUN_08912ab0(LaneTween *, int lane, float scale)
{
    return FUN_089ece58(lane) + DAT_08bdc450[2] * scale;
}
