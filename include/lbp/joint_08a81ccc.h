#ifndef LBP_JOINT_08A81CCC_H
#define LBP_JOINT_08A81CCC_H

/* Two-body joint, its local anchors and the two replacement joint forms. */
#include "lbp/joint_08a0bf88.h"

inline void initPair(Joint_08bc3148 *joint, Body_08a0febc *a, Body_08a0febc *b, V4 p, V4 q,
                     float x, float y, const int &group)
{
    FUN_08a0ae2c(joint, a, b, false, group, p, q, 0.1f);
    joint->ops = &DAT_08bc3148;
    joint->unk_80 = x;
    joint->unk_84 = y;
    joint->unk_94 = 0;
    joint->unk_98 = 0;
    joint->unk_9c = 0;
    joint->unk_ac = 0;
    joint->unk_88 = 0;
    joint->kind = 13;
    joint->unk_b4_1 = 0;
    joint->unk_b4_2 = 0;
    joint->unk_a8 = 2;
    joint->unk_a4 = 2;
    joint->unk_b0 = -0.1f;
}

inline Joint_08bc3148 *makePair(Body_08a0febc *const &a, Body_08a0febc *const &b, V4 p, V4 q,
                                const float &x, const float &y, const int &group)
{
    Joint_08bc3148 *joint = static_cast<Joint_08bc3148 *>(FUN_08a9e838(sizeof(Joint_08bc3148)));
    initPair(joint, a, b, p, q, x, y, group);
    return joint;
}

inline Joint_08bc30b0 *makeExtendedPair(Body_08a0febc *const &a, Body_08a0febc *const &b, V4 p, V4 q,
                                        const float &x, const float &y, const int &group)
{
    Joint_08bc30b0 *joint = static_cast<Joint_08bc30b0 *>(FUN_08a9e838(sizeof(Joint_08bc30b0)));
    initPair(joint, a, b, p, q, x, y, group);
    joint->ops = &DAT_08bc30b0;
    joint->kind = 14;
    joint->unk_e4 = 0;
    joint->unk_e0 = 0;
    return joint;
}

struct PairSettings_08a81ccc {
    float value;
    int extended;
};

struct JointConfig {
    char pad_00[8];
    float coordinates[12];
    PairSettings_08a81ccc settings;
};

struct JointOwnerBase {
    JointOwnerBase(void *, const JointConfig *);
    virtual void slot0();
    char pad_04[396];
    Joint_08bc3148 *joint;
    char pad_194[20];
    float coordinates[12];
    bool unk_1d8;
};

struct JointOwner : JointOwnerBase {
    JointOwner(void *, const JointConfig *);
    virtual void slot0();
    PairSettings_08a81ccc settings;
};
#endif
