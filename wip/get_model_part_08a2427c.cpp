/* LBPMATCH module=EBOOT.BIN start=0x08a2427c end=0x08a24370 symbol=FUN_08a2427c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/model_data_08a1d514.h"

struct PartOverride_08a2427c {
    bool used;
    ModelPart part;
    ResourceSlot resource;
};
struct PartOverrides_08a2427c {
    PartOverride_08a2427c *entries;
};

extern "C" void FUN_08a2427c(int index, ModelData *model, PartOverrides_08a2427c *overrides, ModelPart **part,
                             void **payload)
{
    if (overrides) {
        PartOverride_08a2427c *entry = &overrides->entries[index];
        if (entry->used) {
            *part = &entry->part;
            ResourceSlot resource(entry->resource.ptr);
            *payload = resource.ptr->payload;
            return;
        }
    }
    ModelPart *own = &model->parts[index];
    *part = own;
    SlotResource *resource = model->part_resources[own->resource_index];
    *payload = resource ? resource->payload : 0;
}
// Differs in 55 words (59/61): ours computes the index before the test of the override table; retail after. Retail also keeps a null test before the release.
// near miss from lane ad1227-m19 (unreviewed)
