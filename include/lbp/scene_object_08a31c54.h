#ifndef LBP_SCENE_OBJECT_08A31C54_H
#define LBP_SCENE_OBJECT_08A31C54_H
/* What the scene code shares about the objects of target_ids.h that the world finds by an id: what their methods
   return, two kinds of them, and the test of the flag that shows hidden ones. */
#include "lbp/collision_spaces_089f8cc4.h"
#include "lbp/item_vector.h"
#include "lbp/joint_motor.h"
#include "lbp/list_assign_088adcb8.h"
#include "lbp/named_id_08a6e6a4.h"
#include "lbp/phys_world_08a12b64.h"
#include "lbp/rd3b_list.h"
#include "lbp/target_ids.h"

typedef PA_08a35074 SceneObject;

/* What slot v21 returns: a matrix, row by row. */
struct SceneMatrix {
    V4 right, up, forward, position;

    SceneMatrix() {}
    SceneMatrix(const SceneMatrix &other);
};

/* A joint that waits for the body of one of its two objects: side 0 is the first, side 1 the second. */
struct SceneBody;
struct PendingAttach {
    Joint *joint;
    int side;
    SceneBody *owner;               /* the body whose object the joint is attached to */
};

/* What slot v23 returns: a physics body with its shapes and the joints of its objects. */
struct SceneBody {
    float transform[4][4];
    Body_08a0febc *body;            /* +0x40 */
    float unk_44, unk_48, unk_4c;
    float mass;                     /* +0x50 */
    ShapeList shapes;               /* +0x54 */
    char pad_5c[4];
    float bounds[2][4];
    int capacity, used;
    unsigned adjacent_count;        /* +0x88 */
    SceneBody **adjacent;
    OneFramePointerHeap<CompoundObject *> *frameHeap;
    int group;                      /* +0x94: the group of connected bodies it is in (components_08a72aa8.h) */
    SceneObject *object;            /* +0x98: the object the body belongs to */
    unsigned flags;                 /* +0x9c */
    ItemVector<Joint> joints;       /* +0xa0 */
    List_088adcb8<PendingAttach> pending;   /* +0xac */
    int unk_b4;
    int serial;                     /* +0xb8: a number given out by the world, the same for all that belongs together */
    int unk_bc;
    unsigned state;
    int unk_c4;
    char pad_c8[40];
    float unk_f0[4];
    int unk_100, unk_104;
    char pad_108[8];
    float unk_110[4];
    float previous[4][4];
    void (*callback)();             /* +0x160: called for a contact, as 0x08a444f8 is */

    float updateMass();             /* 0x08a05b70 */
    void addJoint(Joint *joint) { joints.push_back(joint); }
};

extern "C" SceneObject *FUN_08a52bb8(Global_08a50fbc *world, const int *id);

/* A target list that holds two objects by id and keeps the pointers once found; type 6 is one of these (virtual table
   0x08bc7e78, constructor 0x08a7089c). */
struct LinkObject : Obj_08a37e78 {
    int unk_cc;
    bool started;
    int unk_d4;
    int first_id;
    int second_id;
    char unk_e0[4];
    SceneObject *first;
    SceneObject *second;

    LinkObject(int, int, unsigned char, int);
    LinkObject(int kind) : Obj_08a37e78(kind), unk_d4(-1), first_id(-1), second_id(-1) {}
    virtual void v2();
    virtual void v70() = 0;     /* called after the mode was set */
    SceneObject *getFirst()
    {
        if (!first)
            first = FUN_08a52bb8(FUN_08a50fbc(), &first_id);
        return first;
    }
    SceneObject *getSecond()
    {
        if (!second)
            second = FUN_08a52bb8(FUN_08a50fbc(), &second_id);
        return second;
    }
};

/* Type 35: a counted array of object ids. */
struct GroupObject : SceneObject {
    virtual void v61();
    virtual void v62();
    virtual void v63(int id);
    int unk_98;
    unsigned int count;
    NamedId_08a6e6a4 *ids;
};

static inline SceneObject *findObject(Global_08a50fbc *world, int id) { return FUN_08a52bb8(world, &id); }
static inline SceneObject *findObject(int id) { return FUN_08a52bb8(FUN_08a50fbc(), &id); }

static inline bool isFlagSet() { return DAT_08be8480 && DAT_08be8480->unk_04; }
#endif
