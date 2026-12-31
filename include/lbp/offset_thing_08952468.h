#ifndef LBP_OFFSET_THING_08952468_H
#define LBP_OFFSET_THING_08952468_H
/* A thing whose matrix is refreshed after a change to its offset. */
#include "lbp/thing_08a710e4.h"

struct OffsetThing_08952468 : Thing {
    char pad_188[56];
    V4 offset;
    char pad_1d0[96];
    bool matrixDirty;
};
#endif
