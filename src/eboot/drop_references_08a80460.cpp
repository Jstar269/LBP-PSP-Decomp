/* LBPMATCH module=EBOOT.BIN start=0x08a80460 end=0x08a80534 symbol=FUN_08a80460 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"
#include "lbp/target_ids.h"
struct Object_08a80460 : PA_08a35074 {
    char unk_98[464];
    SlotResource *resource;
    char unk_26c[12];
    int id;
    char unk_27c[28];
    char text[24];
};
extern "C" {
    void FUN_08a9c6b0(void *text, int size);
}

extern "C" void FUN_08a80460(Object_08a80460 *self, int id)
{
    Global_08a50fbc *world = FUN_08a50fbc();
    RbNode *const end = &world->live.by_type[40].header;
    for (RbNode *node = world->live.by_type[40].header.left; node != end; node = FUN_08b898a0(node)) {
        Object_08a80460 *object = static_cast<Object_08a80460 *>(static_cast<ThingMapNode *>(node)->value.second);
        if (object && object != self && object->id == id && id != -1) {
            SlotResource *old = object->resource;
            object->resource = 0;
            if (old)
                FUN_088050b8(old);
            FUN_08a9c6b0(object->text, 1);
        }
    }
}
