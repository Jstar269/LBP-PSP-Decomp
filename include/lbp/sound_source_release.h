#ifndef LBP_SOUND_SOURCE_RELEASE_H
#define LBP_SOUND_SOURCE_RELEASE_H
/* Sound teardown with a retained source slot released after the buffer. */
#include "lbp/sound_owner.h"

static inline void releaseSoundSource(SlotResource **slot)
{
    SlotResource *source = *slot;
    if (source)
        FUN_088050b8(source);
}

static inline void destroySoundWithSource(struct SoundOwner *self)
{
    SlotResource **slot = &self->source;
    self->vtable = DAT_08bc3e60;
    FUN_08a322a4(self, self->source->unk_04);
    if (FUN_08ac980c(self->handle) && self->mode != 1) {
        void *manager = FUN_08914a7c();
        FUN_08913e58(manager, self->handle);
    }
    FUN_08a9e0cc(self->buffer);
    releaseSoundSource(slot);
    FUN_08a6ae78(self);
}
#endif
