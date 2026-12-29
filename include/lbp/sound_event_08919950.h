#ifndef LBP_SOUND_EVENT_08919950_H
#define LBP_SOUND_EVENT_08919950_H
/* A sound that plays, and the lists of them. */
#include "lbp/rd3b_list.h"

struct SoundEvent;
extern "C" void FUN_0891bde0(SoundEvent *);

struct SoundSource {
    char unk_00[180];
    SoundEvent *event;
};

struct SoundEvent {
    char unk_00[32];
    bool started;
    bool unk_21;
    char unk_22[10];
    SoundSource *source;
    int frames_left;
    int unk_34;
    int handle;
    bool unk_3c;

    ~SoundEvent() { FUN_0891bde0(this); }
};

struct SoundNode : ListLink {
    SoundEvent *event;
};
#endif
