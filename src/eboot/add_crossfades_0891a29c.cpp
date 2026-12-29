/* LBPMATCH module=EBOOT.BIN start=0x0891a29c end=0x0891a41c symbol=FUN_0891a29c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"
#include "lbp/crossfade_table_0891a29c.h"

struct Crossfade_0891a29c {
    int unk_00;
    int definition;
};
extern "C" int FUN_08916d28(int definition, int sound);

extern "C" void FUN_0891a29c(CrossfadeTable_0891a29c *table, const char *path, int bank, int count)
{
    if (count + table->used < 62u) {
        ResourceSlot resource(FUN_08aaab30(resource_manager(), path));
        if (resource.ptr) {
            pushResource(&table->resources, resource);
            Crossfade_0891a29c *crossfade = static_cast<Crossfade_0891a29c *>(resource.ptr->payload);
            int sound = FUN_08914e94(FUN_08914a7c(), bank);
            for (int i = 0; i < count; ++i) {
                unsigned slot = table->used;
                if (slot < 61u) {
                    table->slots[slot] = FUN_08916d28(crossfade->definition, sound);
                    table->used++;
                }
            }
        }
    }
}
