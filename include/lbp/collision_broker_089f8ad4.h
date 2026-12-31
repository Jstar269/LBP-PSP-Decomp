#ifndef LBP_COLLISION_BROKER_089F8AD4_H
#define LBP_COLLISION_BROKER_089F8AD4_H
/* The object that owns the per-frame collision pools (its destructor is 0x089f8ac4). */
#include "lbp/rd3b_list.h"

struct Ranged;
struct Contact_089f8ad4;
struct CompoundObject;
struct ShapeOwner_08a05258;

struct FramePool_089f8ad4 {
    int capacity;
    int used;
    struct CompoundObject **items;
};

struct CollisionBroker_089f8ad4 {
    void **vtable;
    struct Ranged *ranges[5];
    unsigned range_count;
    struct ShapeOwner_08a05258 *owners[2560]; /* 0x089f8cc4 takes one out */
    unsigned owner_count;
    char unk_2820[8];
    struct FramePool_089f8ad4 *compounds;
    unsigned char unk_282c;
    char unk_282d[12015];
    struct Contact_089f8ad4 *contacts; /* 1024 of them */
};

#ifdef __cplusplus
struct Shape_08a05258 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual unsigned kind(); /* 0, 1 or 2 */
    char unk_04[172];
    unsigned flags; /* 0x200: only when asked for */
    char unk_b4[8];
    float unk_bc;
    float unk_c0;
    char unk_c4[8];
    ShapeOwner_08a05258 *owner; /* 0x08a05de8 sets it and adds the shape to the owner's list */
    float unk_d0;
    float unk_d4;
    int material;
    char unk_dc[4];
    unsigned ranges; /* one bit for each of the broker's ranges that holds it */
};

struct ShapeNode_08a05258 : ListLink {
    Shape_08a05258 *shape;
};

struct ShapeOwner_08a05258 {
    char unk_00[84];
    ListLink shapes;
};

extern "C" void FUN_088105d0(Contact_089f8ad4 *self);
/* What the collision functions of two shapes fill in. */
struct Contact_089f8ad4 {
    char unk_00[64];
    float depth;
    char unk_44[96];
    Shape_08a05258 *first;
    Shape_08a05258 *second;
    int unk_ac;

    Contact_089f8ad4() { FUN_088105d0(this); }
};

/* The one broker (DAT_08be84a4), the local static of an inline accessor. */
inline CollisionBroker_089f8ad4 *&collision_broker() { static CollisionBroker_089f8ad4 *broker; return broker; }
#endif
#endif
