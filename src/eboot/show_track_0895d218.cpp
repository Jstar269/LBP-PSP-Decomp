/* LBPMATCH module=EBOOT.BIN start=0x0895d218 end=0x0895d234 symbol=FUN_0895d218 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/subtitle_player_0895d2c8.h"

extern "C" void FUN_0896b048(SubtitlePlayer_0895d9b8::Track *track, bool on);

extern "C" void FUN_0895d218(SubtitlePlayer_0895d9b8 *self, bool on)
{
    if (on)
        FUN_0896b048(self->track, true);
    else
        FUN_0896b048(self->track, false);
}
