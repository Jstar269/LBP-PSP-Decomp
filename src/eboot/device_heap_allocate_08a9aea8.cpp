/* LBPMATCH module=EBOOT.BIN start=0x08a9aea8 end=0x08a9af1c symbol=FUN_08a9aea8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra; revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/device_heap_08a9aa98.h"
extern "C" void *FUN_08a9e830(unsigned, const char *, int);
extern "C" void *FUN_08a9e81c(unsigned, const char *, int);

extern "C" void *FUN_08a9aea8(unsigned size)
{
    const char *name = "static void* Lfc::DeviceHeap::allocate(unsigned int, const void*)";
    if (!DAT_08bf7dd8) {
        DeviceHeap_08a9aa98 *heap = static_cast<DeviceHeap_08a9aa98 *>(
            FUN_08a9e830(sizeof(DeviceHeap_08a9aa98), name, 78));
        FUN_08a9ad60(heap);
        DAT_08bf7dd8 = heap;
    }
    return FUN_08a9e81c(size, name, 86);
}
