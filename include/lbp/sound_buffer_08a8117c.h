#ifndef LBP_SOUND_BUFFER_08A8117C_H
#define LBP_SOUND_BUFFER_08A8117C_H

/* Sound object with a handle and an owned allocation. */
struct SoundBuffer_08a8117c {
    void *vtable;
    char pad_04[0x248];
    float unk_24c;
    float unk_250;
    bool unk_254;
    bool active;
    int handle;
    void *buffer;

    ~SoundBuffer_08a8117c();
};
extern char DAT_08bc88c8[];

extern "C" void *FUN_08914a7c();
extern "C" void FUN_08913e58(void *, int);
extern "C" void FUN_08a6ae78(SoundBuffer_08a8117c *);

inline SoundBuffer_08a8117c::~SoundBuffer_08a8117c()
{
    vtable = DAT_08bc88c8;
    ::operator delete(buffer);
    if (active)
        FUN_08913e58(FUN_08914a7c(), handle);
    FUN_08a6ae78(this);
}

#endif
