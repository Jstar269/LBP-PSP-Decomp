#ifndef LBP_COLLISION_SHAPE_089FBAB0_H
#define LBP_COLLISION_SHAPE_089FBAB0_H
/* A collision shape (constructor 0x089fb0c8) with its world bounds, its derived kinds, and the contact two shapes give. */
#include "lbp/vfpu.h"

struct Shape;

struct ShapeVtable {
    void *slots_00[3];
    void (*set_transform)(Shape *, const M4 *);
    void *slots_10[6];
    void (*update_bounds)(Shape *);
};

struct ShapeOwner {
    RowMatrix transform __attribute__((packed, aligned(4)));
    struct Body_08a0febc *body;
};

struct Shape {
    Shape();
    const ShapeVtable *vt;
    V4 transform[4];       /* +16: columns, the last one is the position */
    V4 unk_50[4];
    V4 bounds[2];          /* +144: the lower corner, the upper corner */
    int unk_b0;
    int unk_b4;
    unsigned char bounds_dirty;   /* +184 */
    unsigned char unk_b9;
    char pad_ba[18];
    ShapeOwner *owner;     /* +204 */
    char pad_d0[16];
    unsigned spaces;
    struct ShapeProxy *proxies[5];
};

/* The kind with a radius. */
struct RoundShape : Shape {
    float radius;          /* +248 */
};

/* The kind with a list of corner points. */
struct PolygonShape : Shape {
    unsigned int count;    /* +248 */
    V4 *local_points;
    const V4 *points;      /* +256 */
};

/* The kind that divides the plane; vtable 0x08bc2d80. */
struct PlaneShape : Shape {
    char pad_f8[8];
    V4 plane[2];           /* +256 */
};

struct Contact {
    int unk_00;
    int owner_a;           /* +4 */
    int owner_b;           /* +8 */
    unsigned int unk_0c : 1;
    V4 unk_10[3];          /* +16: two points and the normal */
    float depth;           /* +64 */
    int unk_44;
    int feature;           /* +72 */
};

#endif
