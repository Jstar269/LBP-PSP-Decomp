/* LBPMATCH module=EBOOT.BIN start=0x08a9de28 end=0x08a9de70 symbol=FUN_08a9de28 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; revised in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/heap_manager_08a9ecb8.h"

extern "C" void FUN_08a9de28()
{
    sceKernelLockMutex(DAT_08bf85f8.mutex, 1, 0);
    --DAT_08bf85f8.depth;
    sceKernelUnlockMutex(DAT_08bf85f8.mutex, 1);
}
