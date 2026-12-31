#ifndef LBP_JOINT_08A0ADF8_H
#define LBP_JOINT_08A0ADF8_H

/* The kinds of joints that link two bodies by their anchor points, and the functions they share. */
#include "lbp/joint_motor.h"
#include "lbp/phys_world_08a12b64.h"
#include "lbp/vfpu.h"

/* The joint with the virtual table 0x08bca300 (set by FUN_08a38d50). It also keeps an angle between the bodies: FUN_08a948a4 and
   FUN_08a948f0, two of its virtual functions, correct it by the angle of one body's matrix. */
struct AngleJoint : Joint {
    V4 unk_70, unk_80, unk_90, unk_a0;
    float unk_b0;
    float angle;                /* +0xb4 */
    float unk_b8, unk_bc;
};

/* The joint with the virtual table 0x08bca1d0 (set by FUN_08a71ca4): it keeps a position and an angle of its own. FUN_08a93cc4
   is one of its virtual functions. */
struct PositionJoint : Joint {
    float unk_68, unk_6c, unk_70, unk_74;
    float angle;                /* +0x78 */
    V4 position;                /* +0x80 */
    V4 unk_90, unk_a0;
    float unk_b0, unk_b4;
    bool unk_b8;
};

/* The joint between two points with the virtual table 0x08bc3230 (set by FUN_0890a1a0). */
struct PointJoint : Joint {
    char unk_68[24];
    float unk_80, unk_84, unk_88;
    char pad_8c[8];
    float unk_94, unk_98, unk_9c;
    int unk_a0, unk_a4, unk_a8;
    float unk_ac, unk_b0;
    unsigned flags;
    char pad_b8[8];
};

/* Writes a vector through its address. With plain assignments the compiler gathers all loads before the stores. */
VFPU_INLINE void store(V4 *to, V4 v) { *to = v; }

extern "C" {
extern const JointOps DAT_08bca1d0;
extern const JointOps DAT_08bca300;
void *FUN_08a9e838(unsigned int size);
void FUN_08a0adf8(Joint *joint);
void FUN_08a0ae2c(Joint *joint, Body_08a0febc *first, Body_08a0febc *second, bool, const int &group, V4 anchor_a, V4 anchor_b, float);
void FUN_08a09e6c(Joint *to, const Joint *from);
}

#endif
