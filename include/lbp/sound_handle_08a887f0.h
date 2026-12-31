#ifndef LBP_SOUND_HANDLE_08A887F0_H
#define LBP_SOUND_HANDLE_08A887F0_H

/* Sound handle and common teardown for the two destructor entries. */
struct SoundHandle_08a887f0 {
    void *vtable;
    char pad_04[0x1b8];
    bool active;
    int handle;

    ~SoundHandle_08a887f0();
};

extern char DAT_08bc9200[];
extern "C" void *FUN_08914a7c();
extern "C" void FUN_08913e58(void *, int);
extern "C" void FUN_08a99510(SoundHandle_08a887f0 *);

inline SoundHandle_08a887f0::~SoundHandle_08a887f0()
{
    vtable = DAT_08bc9200;
    if (active)
        FUN_08913e58(FUN_08914a7c(), handle);
    FUN_08a99510(this);
}

#endif
