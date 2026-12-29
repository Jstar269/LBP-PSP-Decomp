#ifndef LBP_JOINT_LIMITS_08A91B58_H
#define LBP_JOINT_LIMITS_08A91B58_H
/* A joint with a range of travel: a width and the offset of its middle. */
#include "lbp/joint_motor.h"

struct JointRange;
struct JointRangeOps {
    char pad[268];
    void (*changed)(struct JointRange *);
    void (*apply)(struct JointRange *);
};
struct JointRange {
    struct JointRangeOps *ops;
    char pad_04[396];
    struct DrivenJoint *joint;
    char pad_194[32];
    float width;
    float offset;
};
#endif
