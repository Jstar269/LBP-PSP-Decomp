#ifndef LBP_COLLISION_SPACES_089F8CC4_H
#define LBP_COLLISION_SPACES_089F8CC4_H
/* The collision spaces (one broad phase each), the shapes that are in them and the bodies that own the shapes. */
#include "lbp/rd3b_list.h"
#include "lbp/vector_types.h"

struct ShapeProxy;
struct SceneBody;               /* scene_object_08a31c54.h */
struct BroadPhase;
struct CollisionShape {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual int kind() const;   /* 0, 1 or 2 */
    virtual void slot6();
    virtual void slot7();
    virtual float inertia();
    virtual float area();
    virtual void slot10();
    virtual void update();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual float distanceToKind1(CollisionShape *other, void *result);
    virtual float distanceToKind0(CollisionShape *other, void *result);
    virtual float distanceToKind2(CollisionShape *other, void *result);
    virtual int collideWithKind1(float, CollisionShape *other, void *, void *, bool);
    virtual int collideWithKind0(float, CollisionShape *other, void *, void *, bool);
    virtual int collideWithKind2(float, CollisionShape *other, void *, void *, bool);
    char unk_04[124];
    float local_position[4];
    char unk_90[32];
    unsigned flags;             /* +0xb0 */
    char unk_b4[16];
    float mass;                 /* +0xc4 */
    char unk_c8[4];
    SceneBody *owner;
    float front, back;
    int material;
    int serial;                 /* +0xdc: follows SceneBody::serial */
    unsigned spaces;            /* one bit for each space the shape is in */
    ShapeProxy *proxies[5];
};

struct ShapeNode : ListLink { CollisionShape *shape; };

struct ShapeIterator {
    ListLink *node;

    explicit ShapeIterator(ListLink *at) : node(at) {}
    CollisionShape *operator*() const { return static_cast<ShapeNode *>(node)->shape; }
    ShapeIterator &operator++() { node = node->next; return *this; }
    bool operator==(const ShapeIterator &other) const { return node == other.node; }
    bool operator!=(const ShapeIterator &other) const { return node != other.node; }
};

struct ShapeList {
    ListLink head;

    ShapeIterator begin() { return ShapeIterator(head.next); }
    ShapeIterator end() { return ShapeIterator(&head); }
    CollisionShape *front() { return *begin(); }
    unsigned size()
    {
        unsigned count = 0;
        for (ShapeIterator it = begin(); it != end(); ++it)
            ++count;
        return count;
    }
};

struct CollisionMaterial { char unk_00[8]; float density; };
extern "C" const CollisionMaterial *FUN_089ed768(int kind);

/* 2048 blocks of 32 bytes; heap holds their numbers, the used ones first, and place says where a number stands. */
struct ProxyPool {
    unsigned short used, capacity;
    unsigned char ownsMemory;
    void *blocks;
    unsigned short heap[2048], place[2048];
};

struct CollisionSpace {
    int index;
    void *listener;
    BroadPhase *broadPhase;
    int unk_0c;
    ProxyPool pool;
    ListLink pairs;
};

struct CompoundObject {
    CompoundObject();
    virtual ~CompoundObject();
    char pad_04[12];
    V4 unk_10, unk_20, unk_30;
    char pad_40[112];
};

template <class T>
struct OneFramePointerHeap {
    int capacity, used;
    T *items;
};

struct CollisionSystem {
    int unk_00;
    CollisionSpace *spaces[5];
    unsigned spaceCount;
    SceneBody *bodies[2560];
    unsigned bodyCount;
    int unk_2820, unk_2824;
    OneFramePointerHeap<CompoundObject *> *frameHeap;
    unsigned char unk_282c;
    int listener[3003];
    CompoundObject *objects;
};
inline CollisionSystem *&collisions() { static CollisionSystem *system; return system; }

#endif
