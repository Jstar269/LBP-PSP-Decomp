/* LBPMATCH module=EBOOT.BIN start=0x08a84a40 end=0x08a84ccc symbol=FUN_08a84a40 lang=c++ cc=gcc404xs-O2 rodata=0x08bc8cb4 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_fill_08a4e2a8.h"

struct Object_08a84a40 {
    char unk_00[688];
    char slots[124];
};

extern "C" {
    ResourceSlot FUN_08a84854(void *self, const TextView *name, int key);
    void FUN_0897bb84(void *slots, int count, void *first, void *second, void *third, int arg5, int arg6);
}

extern "C" void FUN_08a84a40(Object_08a84a40 *self, const ResourceEntry *entries, const int *keys, int arg5, int arg6)
{
    ResourceSlot first, second, third;
    ResourceSlot *used[3] = {0, 0, 0};
    int count = 0;
    if (entries[0].name.length != 0) {
        first = FUN_08a84854(self, &entries[0].name, keys[0]);
        used[count++] = &first;
    }
    if (entries[1].name.length != 0) {
        second = FUN_08a84854(self, &entries[1].name, keys[1]);
        used[count++] = &second;
    }
    if (entries[2].name.length != 0) {
        third = FUN_08a84854(self, &entries[2].name, keys[2]);
        used[count++] = &third;
    }
    FUN_0897bb84(self->slots, count, used[0], used[1], used[2], arg5, arg6);
}
