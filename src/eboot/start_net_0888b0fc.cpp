/* LBPMATCH module=EBOOT.BIN start=0x0888b0fc end=0x0888b244 symbol=FUN_0888b0fc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/np_session_0888a644.h"

extern "C" {
int FUN_0888b028(NpSession *);
int FUN_0888763c();
int FUN_0888764c();
int FUN_08887644();
int FUN_0888765c();
int FUN_08887654();
int FUN_08889b3c(NpSession *);
void FUN_0888a5fc(int, int, int, int, void *);
int sceNetInit(int, int, int, int, int);
int sceNetInetInit();
int sceNetResolverInit();
int sceNetApctlInit(int, int);
int sceNetApctlAddHandler(void (*)(int, int, int, int, void *), void *);
}

/* Brings the network libraries up one after the other; false at the first one that fails. */
extern "C" int FUN_0888b0fc(NpSession *self)
{
    if (!FUN_0888b028(self))
        return false;
    self->freeBeforeNet = sceKernelTotalFreeMemSize();
    self->freeMemory = sceKernelTotalFreeMemSize();
    int poolSize = FUN_0888763c();
    int calloutPriority = FUN_0888764c();
    int result = sceNetInit(poolSize, calloutPriority, 0, FUN_08887644(), 0);
    self->freeMemory = sceKernelTotalFreeMemSize();
    if (result < 0)
        return false;
    result = sceNetInetInit();
    self->freeMemory = sceKernelTotalFreeMemSize();
    if (result < 0)
        return false;
    result = sceNetResolverInit();
    self->freeMemory = sceKernelTotalFreeMemSize();
    if (result < 0)
        return false;
    int stackSize = FUN_0888765c();
    result = sceNetApctlInit(stackSize, FUN_08887654());
    self->freeMemory = sceKernelTotalFreeMemSize();
    if (result < 0)
        return false;
    result = sceNetApctlAddHandler(FUN_0888a5fc, 0);
    self->freeMemory = sceKernelTotalFreeMemSize();
    self->apctlHandler = result;
    if (result < 0)
        return false;
    if (!FUN_08889b3c(self))
        return false;
    self->netReady = true;
    return true;
}
