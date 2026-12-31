#ifndef LBP_SOUND_LOOP_OWNERS_08A90598_H
#define LBP_SOUND_LOOP_OWNERS_08A90598_H
/* Three classes that own a buffer and a sound that plays on, and their destructors. The first ordinary virtual function
   of a class is defined in each source, which brings the inline destructors into its object file. */
#include "lbp/two_vptr_bases.h"

struct AudioManager;
extern "C" {
    AudioManager *FUN_08914a7c();
    void FUN_08913e58(AudioManager *manager, int handle);
}

/* A buffer freed with its owner. */
struct LoopBuffer {
    void *data;
    ~LoopBuffer() { operator delete(data); }
};

struct LoopBase_08a9a0b8 {
    virtual ~LoopBase_08a9a0b8();
    virtual void v2();
    char unk_04[396];
    struct LoopPart_08a917bc *part;
    char unk_194[20];
    float x1, y1, unk_1b0, x2, y2;
    char unk_1bc[32];
    float values[2];
};

/* Virtual table 0x08bc9df8. */
struct LoopOwner_08bc9df8 : LoopBase_08a9a0b8 {
    LoopBuffer buffer;
    bool playing;
    int handle;

    virtual void v2();
    virtual ~LoopOwner_08bc9df8()
    {
        if (playing)
            FUN_08913e58(FUN_08914a7c(), handle);
    }
};

struct LoopBase_08a99510 {
    virtual ~LoopBase_08a99510();
    virtual void v2();
    char unk_04[440];
};

/* Virtual table 0x08bc9f80. */
struct LoopOwner_08bc9f80 : LoopBase_08a99510 {
    LoopBuffer buffer;
    bool playing;
    int handle;

    virtual void v2();
    virtual ~LoopOwner_08bc9f80()
    {
        if (playing)
            FUN_08913e58(FUN_08914a7c(), handle);
    }
};

/* Virtual table 0x08bc88c8; an input (0x08a812e8) sets the amount and whether it is active. */
struct SoundUser_08a81254 : PA_08a6ae78 {
    int unk_24c;
    float amount;
    bool active;
    bool playing;
    int handle;
    void *buffer;

    virtual void v2();
    virtual ~SoundUser_08a81254()
    {
        operator delete(buffer);
        if (playing)
            FUN_08913e58(FUN_08914a7c(), handle);
    }
};
#endif
