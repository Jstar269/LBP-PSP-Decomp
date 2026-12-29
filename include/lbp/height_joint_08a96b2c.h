#ifndef LBP_HEIGHT_JOINT_08A96B2C_H
#define LBP_HEIGHT_JOINT_08A96B2C_H
/* A joint between two objects that follows the difference of their heights; low and high are its range. */
struct HeightJoint;
struct HeightDriver;
struct HeightJointOps {
    void *slots_00[28];
    float (*range)(struct HeightJoint *);
};
struct JointEnd {
    char unk_00[24];
    float unk_18;
    float y;
};
struct HeightJoint {
    struct HeightJointOps *ops;
    struct JointEnd *from;
    struct JointEnd *to;
    char unk_0c[168];
    float height;               /* +0xb4, set by 0x08a944e0 */
    char unk_b8[8];
    float low, high;            /* +0xc0 */
    struct HeightDriver *driver;
    char unk_cc[16];
    float position;             /* +0xdc */
};
#endif
