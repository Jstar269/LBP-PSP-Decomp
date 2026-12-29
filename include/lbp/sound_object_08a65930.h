#ifndef LBP_SOUND_OBJECT_08A65930_H
#define LBP_SOUND_OBJECT_08A65930_H
/* The object with the virtual table 0x08bc7380: a sound resource with its handle, two more references and five voices. */
#include "lbp/two_vptr_bases.h"
#include "lbp/resource_slot.h"

struct Voice;
struct VoiceSet;
struct Stage_08bf6c5c {
    char unk_00[152];
    int state;
};
struct GameWorld;
struct AudioManager;
struct Fader;
struct FaderOps {
    void *slots[41];
    void (*fade)(Fader *, float);
};
struct Fader { FaderOps *ops; };

extern "C" {
    extern Stage_08bf6c5c *DAT_08bf6c5c;
    extern GameWorld *DAT_08bf7304;
    void FUN_08a65368(VoiceSet *);
    void FUN_0896b048(Voice *, unsigned char on);
    void FUN_08a322a4(void *, int resource);
    int FUN_08ac980c(int handle);
    AudioManager *FUN_08914a7c();
    void FUN_08913e58(AudioManager *, int handle);
    Global_08a50fbc *FUN_08a50fbc();
    void FUN_08a5d294(Stage_08bf6c5c *, unsigned char);
    void FUN_08a7e614(GameWorld *, unsigned char, unsigned char);
    void *FUN_08a68fd4();
    void FUN_08a691d0(void *list, void *object);
}

struct VoiceSet {
    int unk_00;
    int unk_04;
    bool active;
    Voice *main;
    int unk_10;
    Voice *voices[4];
    int unk_24[3];
    unsigned flags;

    ~VoiceSet() { FUN_08a65368(this); }
};

static inline void stopSound(void *self, const ResourceSlot &sound)
{
    if (sound.ptr)
        FUN_08a322a4(self, sound.ptr->unk_04);
}

struct Obj_08a65930 : PA_08a6ae78 {
    virtual void v2();
    char unk_24c;
    bool unk_24d;
    bool stopped;           /* set by some events, which then switch the voices off */
    char unk_24f[13];
    Ref_088050b8 parts[2];
    char unk_264[8];
    ResourceSlot sound;
    int handle;
    int unk_274[2];
    char *buffer;
    VoiceSet voices;
    char unk_2b4[108];
    Fader *fader;

    ~Obj_08a65930()
    {
        stopSound(this, sound);
        if (FUN_08ac980c(handle)) {
            FUN_08913e58(FUN_08914a7c(), handle);
            handle = 0;
        }
        if (unk_24d && (voices.flags & 1)) {
            if (DAT_08bf6c5c->state == 2)
                FUN_08a5d294(DAT_08bf6c5c, 1);
            FUN_08a50fbc();
            if (DAT_08bf7304)
                FUN_08a7e614(DAT_08bf7304, 1, 0);
        }
        if (fader)
            fader->ops->fade(fader, 0.0f);
        delete[] buffer;
        FUN_08a691d0(FUN_08a68fd4(), this);
    }
};
#endif
