/* LBPMATCH module=EBOOT.BIN start=0x0895d1c4 end=0x0895d218 symbol=FUN_0895d1c4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/subtitle_player_0895d2c8.h"

extern "C" unsigned sceKernelGetSystemTimeLow();

extern "C" void FUN_0895d1c4(struct SubtitlePlayer_0895d9b8 *self, unsigned char pause)
{
    if (pause) {
        self->pause_time = sceKernelGetSystemTimeLow();
    } else {
        unsigned int now = sceKernelGetSystemTimeLow();
        self->start_time += now - self->pause_time;
    }
}
