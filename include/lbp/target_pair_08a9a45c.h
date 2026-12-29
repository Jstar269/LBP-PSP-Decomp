#ifndef LBP_TARGET_PAIR_08A9A45C_H
#define LBP_TARGET_PAIR_08A9A45C_H
/* Object with two optional targets; FUN_08a9a45c and FUN_08a9a4c0 look a value up by the z of the first and the second. */
#include "lbp/vfpu.h"

struct PairTarget {
    char pad_00[128];
    V4 position;             /* +128 */
};

struct TargetHolder {
    char pad_00[8];
    PairTarget *target;
};

struct TargetPair {
    char pad_00[4];
    TargetHolder *a;
    TargetHolder *b;
};

struct TargetPairOwner {
    char pad_00[400];
    TargetPair *pair;
    float unk_194;           /* +404: from a */
    float unk_198;           /* +408: from b */
    char pad_19c[20];
    float unk_1b0;           /* +432: from a */
    char pad_1b4[8];
    float unk_1bc;           /* +444: from b */
};

#endif
