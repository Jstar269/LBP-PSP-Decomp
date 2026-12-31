/* LBPMATCH module=EBOOT.BIN start=0x08a8c964 end=0x08a8cb64 symbol=FUN_08a8c964 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/texture_pair_08a8c964.h"

extern char *DAT_08bdbdd8[];
extern "C" SlotResource *FUN_08aaaa80(void *, const Text &);
extern "C" void FUN_0898f3e4(const char *, Text *);
extern "C" void FUN_08a9c7dc(Text *, const TextView &, const TextView &);

static inline void clearSlot(ResourceSlot &slot)
{
    SlotResource *old = slot.ptr;
    slot.ptr = 0;
    if (old)
        FUN_088050b8(old);
}

static inline void loadSlot(ResourceSlot &slot, const Text &path)
{
    SlotResource *resource = FUN_08aaaa80(DAT_08be84a8, path);
    if (resource) {
        resource->retain(); // temporary reference
        resource->retain(); // destination slot
    }
    SlotResource *old = slot.ptr;
    slot.ptr = resource;
    if (old)
        FUN_088050b8(old);
    if (resource)
        FUN_088050b8(resource);
}

extern "C" void FUN_08a8c964(TexturePair_08a8c964 *self)
{
    if (!self->path.length) {
        clearSlot(self->first);
        clearSlot(self->second);
        return;
    }
    Text path;
    FUN_0898f3e4(self->path.start, &path);
    loadSlot(self->first, path);
    FUN_08a9c7dc(&path, DAT_08bdbdd8[20], DAT_08bdbdd8[18]);
    loadSlot(self->second, path);
}
