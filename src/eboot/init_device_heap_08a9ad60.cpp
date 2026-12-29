/* LBPMATCH module=EBOOT.BIN start=0x08a9ad60 end=0x08a9adc8 symbol=FUN_08a9ad60 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra; revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/device_heap_08a9aa98.h"
extern "C" int sceKernelCreateMutex(const char *, int, int, void *);

extern "C" void FUN_08a9ad60(DeviceHeap_08a9aa98 *heap)
{
    heap->entries.begin = 0;
    heap->entries.end = 0;
    heap->capacity = 0;
    heap->mutex = sceKernelCreateMutex("JD", 0, 0, 0);
    heap->unk_10 = sceKernelCreateMutex("JD", 0, 0, 0);
}
