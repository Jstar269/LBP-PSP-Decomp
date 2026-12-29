/* LBPMATCH module=EBOOT.BIN start=0x08a4e2a8 end=0x08a4e43c symbol=FUN_08a4e2a8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the found resource is retained by hand before the handle takes it (the handle's constructor stores first). */
#include "lbp/resource_fill_08a4e2a8.h"

struct Object_08a4e2a8 {
    char unk_00[756];
    int stored_key;
    int stored;
    char unk_2fc[116];
    TextView name;
};

extern "C" ResourceSlot FUN_08a4e2a8(const Object_08a4e2a8 *object)
{
    SlotResource *found = FUN_08aaaa80(DAT_08be84a8, &object->name);
    retainResource(found);
    ResourceSlot result;
    result.ptr = found;
    if (result.ptr == 0 && object->stored == 1 && object->stored_key != -1) {
        StoredBytes *stored = FUN_08a51e74(FUN_08a50fbc(), object->stored_key);
        TextView name(object->name.text, object->name.length);
        result = FUN_08877780(name);
        unsigned size = stored->size;
        const void *bytes = stored->bytes;
        void *buffer = methods_of(result.ptr)->allocate(result.ptr, size);
        FUN_08b9e7a8(buffer, bytes, size);
        methods_of(result.ptr)->commit(result.ptr, object->name, &buffer, size, 1);
    }
    return result;
}
