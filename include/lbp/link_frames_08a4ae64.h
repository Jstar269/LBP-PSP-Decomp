#ifndef LBP_LINK_FRAMES_08A4AE64_H
#define LBP_LINK_FRAMES_08A4AE64_H
/* A two-ended link. The base constructor copies the two positions and two offsets from its part data. */
#include "lbp/target_ids.h"

struct Joint;
struct JointData_08a4ae64 {
    int keys[2];
    float positions[2][3];
    float offsets[2][3];
    float height, distance;
};

struct OwnerBase_08a4ae64 : PA_08a35074 {
    char pad_98[8];
    RowMatrix first, second;
    char pad_120[64];
    V4 firstOffset, secondOffset;
    char pad_180[16];
    Joint *joint;
    float firstDepth, secondDepth;
    unsigned firstKey, secondKey;
    int unk_1a4;
    float positions[2][3];
    float offsets[2][3];
    bool unk_1d8;

    OwnerBase_08a4ae64(int, const JointData_08a4ae64 *, int);
};
#endif
