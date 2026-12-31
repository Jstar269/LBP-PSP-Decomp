#ifndef LBP_SOUND_OBJECT_08A4A178_H
#define LBP_SOUND_OBJECT_08A4A178_H
/* An object that stops its sound when it is destroyed (destructors 0x08a4a178 and 0x08a4a1d8). */
extern "C" {
    void *FUN_08914a7c();
    void FUN_08913e58(void *manager, int sound);
}

struct SoundObjectBase_08a4a178 {
    virtual ~SoundObjectBase_08a4a178();
    char unk_004[480];
};
struct SoundObject_08a4a178 : SoundObjectBase_08a4a178 {
    virtual void v2();
    ~SoundObject_08a4a178()
    {
        if (playing)
            FUN_08913e58(FUN_08914a7c(), sound);
    }

    unsigned char playing;   /* +0x1e4 */
    int sound;               /* +0x1e8 */
};
#endif
