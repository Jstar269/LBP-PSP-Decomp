/* LBPMATCH module=EBOOT.BIN start=0x0889fad8 end=0x0889fbc8 symbol=FUN_0889fad8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the store's guard is read through its first byte, which gives retail's address. */
#include "lbp/item_store_0889dfe0.h"

extern "C" void FUN_0889a8d0(const char *, ...);

struct MemoryRequest_0889fad8 {
    char unk_00[16];
    int error;
};
struct MemoryInfo_0889fad8 {
    char unk_00[8];
    unsigned size;
    char text[1];
};

extern "C" void FUN_0889fad8(MemoryRequest_0889fad8 **request, const MemoryInfo_0889fad8 *info)
{
    ItemStore_0889dfe0 &store = itemStore();
    if ((*request)->error == 0) {
        FUN_0889a8d0(" Available memory = %s \n", info->text);
        FUN_0889a8d0(" Available memory = %u \n", info->size);
        store.freeMemory = info->size;
    } else if ((*request)->error == (int)0x80010013)
        store.memoryRefused = true;
    else
        store.memoryRefused = false;
    store.memoryChecked = true;
    store.busy = 0;
}
