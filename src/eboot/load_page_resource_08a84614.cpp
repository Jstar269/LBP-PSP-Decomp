/* LBPMATCH module=EBOOT.BIN start=0x08a84614 end=0x08a84854 symbol=FUN_08a84614 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the found resource is retained by hand before the handle takes it (the handle's constructor stores first). */
#include "lbp/resource_fill_08a4e2a8.h"

struct Object_08a84614 {
    char unk_00[184];
    ResourceEntry first[6], second[6], third[6];
    int first_keys[3], second_keys[3], third_keys[3];
    int stored;

    const ResourceEntry *entry(int page, int row) const
    {
        switch (page) {
        case 1: return &second[row];
        case 2: return &third[row];
        default: return &first[row];
        }
    }
    int key(int page, int row) const
    {
        switch (page) {
        case 0: return first_keys[row];
        case 1: return second_keys[row];
        case 2: return third_keys[row];
        }
        return -1;
    }
};

extern "C" ResourceSlot FUN_08a84614(const Object_08a84614 *object, int slot)
{
    const ResourceEntry *entry = object->entry(slot / 3, slot % 3);
    int key = object->key(slot / 3, slot % 3);
    SlotResource *found = FUN_08aaaa80(DAT_08be84a8, &entry->name);
    retainResource(found);
    ResourceSlot result;
    result.ptr = found;
    if (result.ptr == 0 && object->stored == 1) {
        StoredBytes *stored = FUN_08a51e74(FUN_08a50fbc(), key);
        if (stored) {
            result = FUN_08877780(TextView(entry->name));
            unsigned size = stored->size;
            const void *bytes = stored->bytes;
            void *buffer = methods_of(result.ptr)->allocate(result.ptr, size);
            FUN_08b9e7a8(buffer, bytes, size);
            methods_of(result.ptr)->commit(result.ptr, entry->name, &buffer, size, 1);
        }
    }
    return result;
}
