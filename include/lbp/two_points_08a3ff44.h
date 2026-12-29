#ifndef LBP_TWO_POINTS_08A3FF44_H
#define LBP_TWO_POINTS_08A3FF44_H
/* An object with two vectors that 0x08a3ff44 and 0x08a3ff60 copy out as three floats; 0x08a552e8 calls both on one object. */
#include "lbp/vfpu.h"

struct TwoPoints_08a3ff44 {
    char pad_00[208];
    V4 unk_d0;
    char pad_e0[48];
    V4 unk_110;
};

#endif
