#ifndef LBP_LINKED_PARAMS_08A8CDF4_H
#define LBP_LINKED_PARAMS_08A8CDF4_H
/* Linked parameter records and the two callbacks invoked after their values change. */
struct Settings_08a8cdf4 {
    char pad_00[4];
    float unk_04, unk_08, unk_0c;
    char pad_10[4];
    unsigned unk_14;
};

#include "lbp/joint_motor.h"
/* Keep the four-byte layout of the existing record while naming its vector fields. */
#pragma pack(4)
struct Link_08a8cdf4 {
    Joint joint;
    char pad_70[16];
    float unk_80, unk_84;
    char pad_88[12];
    float unk_94;
    char pad_98[48];
    Settings_08a8cdf4 *settings;
};
#pragma pack()

struct Linked_08a8cdf4;
struct Callbacks_08a8cdf4 {
    char pad_00[268];
    void (*call_10c)(Linked_08a8cdf4 *);
    void (*call_110)(Linked_08a8cdf4 *);
};

struct Linked_08a8cdf4 {
    Callbacks_08a8cdf4 *vtable;
    char pad_04[396];
    Link_08a8cdf4 *link;
    char pad_194[20];
    float first_x, first_y, unk_1b0, second_x, second_y;
    char pad_1bc[32];
    float unk_1dc;

    void changed() {
        vtable->call_10c(this);
        vtable->call_110(this);
    }
};

struct FloatLink_08a8cdf4 : Linked_08a8cdf4 {
    float unk_1e0;
};

extern Callbacks_08a8cdf4 DAT_08bc9880;
extern "C" void *FUN_08914a7c();
extern "C" void FUN_08913e58(void *, int);
extern "C" void FUN_08a9a0b8(Linked_08a8cdf4 *);

struct SoundBase_08a8cdf4 : Linked_08a8cdf4 {
    ~SoundBase_08a8cdf4() { FUN_08a9a0b8(this); }
};

struct SoundLink_08a8cdf4 : SoundBase_08a8cdf4 {
    bool hasHandle;
    int handle;
    int unk_1e8;
    float unk_1ec;

    ~SoundLink_08a8cdf4()
    {
        vtable = &DAT_08bc9880;
        if (hasHandle)
            FUN_08913e58(FUN_08914a7c(), handle);
    }
};
#endif
