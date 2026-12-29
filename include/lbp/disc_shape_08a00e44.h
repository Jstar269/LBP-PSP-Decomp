#ifndef LBP_DISC_SHAPE_08A00E44_H
#define LBP_DISC_SHAPE_08A00E44_H

/* A disc in the x-y plane: FUN_08a00e44 tests a point against it, FUN_08a011ac finds its outermost point in a direction. */
#include "lbp/vfpu.h"

struct DiscShape {
    char unk_00[0x40];
    V4 center;                  /* +0x40 */
    char unk_50[0xa8];
    float radius;               /* +0xf8 */
};

#endif
