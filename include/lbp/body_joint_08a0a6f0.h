#ifndef LBP_BODY_JOINT_08A0A6F0_H
#define LBP_BODY_JOINT_08A0A6F0_H
/* A simulated body and the joint that connects two of them by an anchor point on each. */
#include "lbp/vfpu.h"

struct Body {
    char pad_00[16];
    float unk_10;            /* +16: factor of an impulse */
    char pad_14[12];
    float unk_20;            /* +32: damped together with unk_70 */
    char pad_24[76];
    V4 unk_70;               /* +112 */
};

struct AnchorJoint {
    int unk_00;
    Body *a;
    Body *b;
    int unk_0c;
    V4 anchor_a;             /* +16 */
    V4 anchor_b;             /* +32 */
    char pad_30[64];
    V4 unk_70;               /* +112 */
    char pad_80[52];
    float angle;             /* +180 */
};

#endif
