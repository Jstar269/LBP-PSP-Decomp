#ifndef LBP_GROUP_TARGETS_08A7ECC8_H
#define LBP_GROUP_TARGETS_08A7ECC8_H

/* List of object keys and the mode to apply to their targets. */
#include "lbp/body_group_08a740d4.h"

struct GroupTargets_08a7ecc8 {
    char pad_00[4];
    int id;
    char pad_08[0x94];
    int count;
    unsigned *keys;
    int mode;
};

struct Global_08a50fbc;
extern "C" Global_08a50fbc *FUN_08a50fbc();
extern "C" GroupObject_08a740d4 *FUN_08a52bb8(void *, unsigned *);

#endif
