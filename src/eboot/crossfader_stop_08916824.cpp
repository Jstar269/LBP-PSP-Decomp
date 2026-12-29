/* LBPMATCH module=EBOOT.BIN start=0x08916824 end=0x0891692c symbol=FUN_08916824 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/crossfader_08916160.h"

extern "C" void FUN_0891814c(CrossfaderHost *, int);

/* Stops what a trigger handle plays. */
extern "C" void FUN_08916824(CrossfaderHost *host, int trigger)
{
    if (!DAT_08bef4d8) {
        host->log("%s line: %d: System not initted.\n", "Audio/crossfader.cpp", 1430);
        return;
    }
    if (trigger < 0 || trigger >= DAT_08bef4c8) {
        host->log("%s line: %d: Trigger handle %d does not exist.\n", "Audio/crossfader.cpp", 1436, trigger);
        return;
    }
    CrossfaderHandle *handle = &DAT_08bef4cc[trigger];
    handle->unk_04 = 0;
    handle->unk_08 = 0;
    if (handle->voice == 0)
        handle->state = 0;
    else if (handle->voice == -1)
        handle->state = 2;
    else {
        FUN_0891814c(host, handle->voice);
        DAT_08bef4cc[trigger].voice = 0;
        DAT_08bef4cc[trigger].state = 0;
    }
}
