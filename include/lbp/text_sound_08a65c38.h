#ifndef LBP_TEXT_SOUND_08A65C38_H
#define LBP_TEXT_SOUND_08A65C38_H
/* Timed text and its optional positional sound. */
#include "lbp/audio_manager_0891382c.h"
#include "lbp/sound_object_08a65930.h"

struct TextSoundBank {
    char pad_00[12];
    int bank;
};

extern "C" {
    int FUN_089156b8(AudioManager *, float, float, float);
    int FUN_08913e8c(AudioManager *, float);
    void FUN_08a321c4(void *, int);
    void FUN_08adbf7c(char *, const char *, unsigned);
}

struct TextSound {
    char pad_00[128];
    V4 position;
    char pad_90[447];
    bool active;
    float duration;
    char pad_254[16];
    float delay;
    int unk_268;
    ResourceSlot sound;
    int handle;
    char pad_274[8];
    const unsigned short *text;
    char pad_280[53];
    char name[80];
    char pad_305[59];
    short frames;

    int play()
    {
        TextSoundBank *bank = static_cast<TextSoundBank *>(sound.ptr->payload);
        V4 p = position;
        AudioManager *manager = FUN_08914a7c();
        V4 y = lane_y(p);
        V4 z = lane_z(p);
        int volume = FUN_089156b8(manager, value(p), value(y), value(z));
        manager = FUN_08914a7c();
        int pan = FUN_08913e8c(manager, value(p));
        return FUN_08913dd8(FUN_08914a7c(), true, bank->bank, 0, 0, false, volume, pan);
    }
};
#endif
