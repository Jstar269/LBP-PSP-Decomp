/* LBPMATCH module=EBOOT.BIN start=0x08a8bc3c end=0x08a8bcf4 symbol=FUN_08a8bc3c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/resource_slot.h"
#include "lbp/reference_types.h"

struct ReferenceOps_08a8bc3c {
    char pad_00[0x6c];
    void (*slot_6c)(ReferenceOwner *);
};

extern "C" void FUN_08a8bc3c(ReferenceOwner *self, const char *name)
{
    SlotResource *resource = FUN_08aaab30(DAT_08be84a8, name);
    if (resource) {
        resource->retain(); // temporary reference
        resource->retain(); // owner's reference
    }
    SlotResource *old = static_cast<SlotResource *>(self->reference);
    self->reference = resource;
    if (old)
        FUN_088050b8(old);
    if (resource)
        FUN_088050b8(resource);
    static_cast<ReferenceOps_08a8bc3c *>(self->vt)->slot_6c(self);
}
