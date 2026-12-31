/* LBPMATCH module=EBOOT.BIN start=0x08a80de4 end=0x08a80f38 symbol=FUN_08a80de4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/bubble_resource_08a80ad8.h"

extern "C" void FUN_08a85e78(Bubble_08a80ad8 *, const Bubble_08a80ad8 *);

static inline void assign(ResourceSlot &slot, SlotResource *resource)
{
    if (resource)
        resource->retain();
    SlotResource *old = slot.ptr;
    slot.ptr = resource;
    if (old)
        FUN_088050b8(old);
}

extern "C" void FUN_08a80de4(Bubble_08a80ad8 *self, const Bubble_08a80ad8 *from)
{
    FUN_08a85e78(self, from);
    self->mode = from->mode;
    self->found = from->found;
    self->unk_274 = false;
    assign(self->first, from->first.ptr);
    self->unk_270 = from->unk_270;
    assign(self->texture, from->texture.ptr);
    self->key = from->key;
    self->unk_27c = from->unk_27c;
    FUN_08a9c5b0(&self->firstName, from->firstName);
    FUN_08a9c5b0(&self->secondName, from->secondName);
    if (self->mode == 0 && self->secondName.length) {
        void *table = FUN_0896f064(DAT_08bf03b8);
        TextView key = self->secondName;
        self->found = FUN_0899721c(table, key);
    }
}
