/* The joints between two bodies, and a motor: its axis settings give the target speed of the joint it drives. */
#ifndef LBP_JOINT_MOTOR_H
#define LBP_JOINT_MOTOR_H
#include "lbp/vector_types.h"

struct PA_08a35074;             /* the objects of target_ids.h */
struct Body_08a0febc;           /* phys_world_08a12b64.h */
struct JointPulse;              /* joint_pulse_08a0d7c0.h */
struct Joint;

struct JointOps {
    void *slot_00;
    void (*destroy)(struct Joint *);        /* +0x4: the destructor, which frees it too */
    void *slots_08[6];
    void (*slot_20)(struct Joint *);
    struct JointPulse *(*slot_24)(struct Joint *);
    void *slots_28[2];
    void (*attach_first)(struct Joint *);   /* +0x30: these four move an anchor into its body's space and back */
    void (*detach_first)(struct Joint *);
    void (*attach_second)(struct Joint *);
    void (*detach_second)(struct Joint *);
    void *slots_40[8];
    unsigned char (*slot_60)(struct Joint *);
    void *slots_64[4];
    float (*slot_74)(struct Joint *);
};

/* The base class of the joints (virtual table 0x08bc3018), set up by the constructors 0x08a0adf8, 0x08a08e40 and 0x08a0ae2c. */
struct Joint {
#ifdef __cplusplus
    Joint();
#endif
    const struct JointOps *ops;
    struct Body_08a0febc *first_body, *second_body;     /* +0x4: the bodies of these two */
    int kind;                               /* +0xc: 2 AngleJoint, 4 DrivenJoint, 6 TurnJoint */
    V4 anchor_a, anchor_b;                  /* +0x10: a point for each body */
    V4 unk_30, unk_40;
    void *unk_50;
    struct PA_08a35074 *first, *second;     /* +0x54: the two objects it joins */
    int group;                              /* +0x5c: which of the world's four vectors holds it */
    float unk_60;
    unsigned int unk_64_0 : 2;
    unsigned int unk_64_2 : 1;
    unsigned int unk_64_3 : 1;
    unsigned int unk_64_4 : 1;
    unsigned int unk_64_5 : 1;
    unsigned int unk_64_6 : 1;
    unsigned int unk_64_7 : 1;
    unsigned int unk_64_8 : 1;
    unsigned int unk_64_9 : 1;
    unsigned int unk_64_10 : 1;
    unsigned int unk_64_11 : 1;             /* slot_20 is to be called first */
#ifdef __cplusplus
    bool isFirst(const struct PA_08a35074 *object) const { return object == first; }
    bool isSecond(const struct PA_08a35074 *object) const { return object == second; }
#endif
};

/* The kind a motor drives. The C sources spell the base class as a member. */
#ifdef __cplusplus
struct DrivenJoint : Joint {
#else
struct DrivenJoint {
    struct Joint joint;
#endif
    V4 unk_70[5];
    float low, high;                        /* +0xc0: its range */
    float target;                           /* +0xc8 */
};

struct Motor;
struct MotorOps { char pad[272]; void (*apply)(struct Motor *m); };
struct Axis { float limit; float speed; int forward; float scale; };
struct Motor { struct MotorOps *ops; char pad4[396]; struct DrivenJoint *joint; char pad404[32]; struct Axis axis; };

#endif
