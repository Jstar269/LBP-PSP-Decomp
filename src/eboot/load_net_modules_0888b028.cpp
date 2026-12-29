/* LBPMATCH module=EBOOT.BIN start=0x0888b028 end=0x0888b0fc symbol=FUN_0888b028 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/np_session_0888a644.h"

/* Loads the two network modules (common and inet), or neither. */
extern "C" bool FUN_0888b028(NpSession *self)
{
    bool loaded = false;
    self->freeAtStart = sceKernelTotalFreeMemSize();
    self->freeMemory = sceKernelTotalFreeMemSize();
    int result = sceUtilityLoadModule(256);
    self->freeMemory = sceKernelTotalFreeMemSize();
    if (result >= 0) {
        result = sceUtilityLoadModule(258);
        self->freeMemory = sceKernelTotalFreeMemSize();
        loaded = result >= 0;
    }
    if (!loaded) {
        self->freeMemory = sceKernelTotalFreeMemSize();
        sceUtilityUnloadModule(258);
        self->freeMemory = sceKernelTotalFreeMemSize();
        sceUtilityUnloadModule(256);
        self->modulesLoaded = false;
    } else {
        self->modulesLoaded = true;
    }
    return loaded;
}
