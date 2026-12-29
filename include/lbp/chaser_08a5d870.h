#ifndef LBP_CHASER_08A5D870_H
#define LBP_CHASER_08A5D870_H
/* An object that compares its position and its angles with those of a target. */
#include "lbp/vfpu.h"

struct ChaserTarget {
    char unk_00[128];
    V4 position;
};

struct Chaser {
    char unk_00[616];
    ChaserTarget *target;
    char unk_26c[20];
    V4 angles;
    V4 position;
};

extern "C" float FUN_08b842a8(float);
#endif
