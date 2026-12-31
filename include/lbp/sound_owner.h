#ifndef LBP_SOUND_OWNER_H
#define LBP_SOUND_OWNER_H
/* Sound handle, retained resource and teardown shared by both destructors. */
#include "lbp/resource_slot.h"
typedef struct SoundName { char text[80]; } SoundName;
struct SoundOwner {
    void **vtable;
    char base[584];
    int handle;
    unsigned char unk_250;
    char pad_251[3];
    SlotResource *source;
    void *buffer;
    int unk_25c;
    int unk_260;
    unsigned char unk_264;
    unsigned char unk_265;
    float unk_268;
    unsigned short cue;
    short unk_270, unk_272;
    int mode;
    SoundName name;
    unsigned char unk_2c8;
};
extern void *DAT_08bc3e60[];
extern void FUN_08a322a4(struct SoundOwner *, int);
extern int FUN_08ac980c(int);
extern void *FUN_08914a7c(void);
extern void FUN_08913e58(void *, int);
extern void FUN_08a9e0cc(void *);
extern void FUN_08a6ae78(struct SoundOwner *);
static inline void destroySound(struct SoundOwner *self) {
    self->vtable = DAT_08bc3e60;
    FUN_08a322a4(self, self->source->unk_04);
    if (FUN_08ac980c(self->handle) && self->mode != 1) {
        void *manager = FUN_08914a7c();
        FUN_08913e58(manager, self->handle);
    }
    FUN_08a9e0cc(self->buffer);
    if (self->source) FUN_088050b8(self->source);
    FUN_08a6ae78(self);
}
#endif
