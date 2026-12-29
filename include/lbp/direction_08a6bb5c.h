#ifndef LBP_DIRECTION_08A6BB5C_H
#define LBP_DIRECTION_08A6BB5C_H
/* Scene object with a drawable direction indicator and a shared angle. */
#include "lbp/scene_draw_08a31c54.h"
extern float DAT_08bf7194;
extern "C" void *FUN_0891a58c();
extern "C" void FUN_08919dc8(void *, void *);

struct DirectionBase_08a6bb5c : SceneObject {
    explicit DirectionBase_08a6bb5c(int);
    virtual ~DirectionBase_08a6bb5c();
    char pad_98[248];
};

struct Registered_08a6bb5c : DirectionBase_08a6bb5c {
    explicit Registered_08a6bb5c(int k) : DirectionBase_08a6bb5c(k)
    {
        FUN_08919dc8(FUN_0891a58c(), this);
    }
    virtual ~Registered_08a6bb5c();
    char pad_190[36];
};

struct Direction_08a6bb5c : Registered_08a6bb5c {
    Direction_08a6bb5c() : Registered_08a6bb5c(32) {}
    virtual ~Direction_08a6bb5c();
    int unk_1b4, unk_1b8, unk_1bc;
    float unk_1c0;
    unsigned char enabled;
    char pad_1c5[11];
};
#endif
