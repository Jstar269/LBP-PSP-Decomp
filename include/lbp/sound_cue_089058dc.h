#ifndef LBP_SOUND_CUE_089058DC_H
#define LBP_SOUND_CUE_089058DC_H
/* A cue made from a name (0x08905ee0; not the SoundCue of lbp/audio_manager_0891382c.h): five words, the resource they name and the shared object made from it. */
#include "lbp/resource_slot.h"

struct Shared_08adb8a4 {
    virtual ~Shared_08adb8a4();
    int refs;
};
extern "C" void FUN_08adb8a4(void *);

struct SharedRef {
    Shared_08adb8a4 *object;

    SharedRef() : object(0) {}
    ~SharedRef() { release(object); }
    SharedRef &operator=(const SharedRef &other)
    {
        Shared_08adb8a4 *added = other.object;
        if (added)
            ++added->refs;
        Shared_08adb8a4 *old = object;
        object = added;
        release(old);
        return *this;
    }
    static void release(Shared_08adb8a4 *held)
    {
        if (held && --held->refs == 0) {
            held->~Shared_08adb8a4();
            FUN_08adb8a4(held);
        }
    }
};

struct CueWords;
extern "C" void FUN_089082ec(CueWords *, unsigned, unsigned, unsigned, unsigned, unsigned);

struct CueWords {
    unsigned unk_00;
    unsigned unk_04;
    unsigned name;
    unsigned unk_0c;
    unsigned unk_10;

    CueWords(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e) { FUN_089082ec(this, a, b, c, d, e); }
};

struct NamedCue {
    CueWords words;
    ResourceSlot sound;
    SharedRef shared;

    NamedCue(unsigned a, unsigned b, const ResourceSlot &from, unsigned c, unsigned d, unsigned e);
};
#endif
