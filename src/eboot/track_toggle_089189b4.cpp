/* LBPMATCH module=EBOOT.BIN start=0x089189b4 end=0x08918a10 symbol=FUN_089189b4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"
extern "C" void FUN_08ac98dc(unsigned handle, int volume, int time);

/* Pauses the handle, or lets a paused one go on; returns whether it is paused now. */
extern "C" int FUN_089189b4(TrackPlayer *self)
{
    if (self->paused) {
        FUN_08ac98dc(self->handle, self->volume, 0);
        self->paused = 0;
        return 0;
    }
    FUN_08ac98dc(self->handle, 0, 0);
    self->paused = 1;
    return 1;
}
