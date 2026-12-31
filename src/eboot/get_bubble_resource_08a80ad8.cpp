/* LBPMATCH module=EBOOT.BIN start=0x08a80ad8 end=0x08a80b54 symbol=FUN_08a80ad8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/bubble_resource_08a80ad8.h"

extern "C" ResourceSlot *FUN_08a80ad8(ResourceSlot *out, Bubble_08a80ad8 *self)
{
    if (!self->first.ptr)
        FUN_08a80924(self);
    SlotResource *resource = self->first.ptr;
    out->ptr = resource;
    if (resource)
        resource->retain();
    return out;
}
