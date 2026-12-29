#ifndef LBP_POLYGON_SHAPE_089FC934_H
#define LBP_POLYGON_SHAPE_089FC934_H
/* Collision shapes: a base of 248 bytes, a disc with a radius and a polygon with local and world points. */
#include "lbp/vfpu.h"

/* An element of a point array; its constructor does nothing. */
struct Point { V4 v; Point() {} };

struct Shape {
    char pad_04[196];
    float unk_c8;
    char pad_cc[44];

    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void update_points();
};

struct DiscShape : Shape { float radius; };

struct PolygonShape : Shape {
    unsigned count;
    Point *local_points, *points;
};
#endif
