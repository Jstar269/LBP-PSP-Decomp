#ifndef LBP_RADIAL_POINTS_0883071C_H
#define LBP_RADIAL_POINTS_0883071C_H
/* A ring of twelve offsets and the list of indexed points made from them. */
#include "lbp/vfpu.h"
#include "lbp/dat_08be8480.h"
#include "lbp/list_assign_088adcb8.h"

struct RadialPoint {
    V4 position;
    int index;
    RadialPoint(V4 p, int i) : position(p), index(i) {}
};

struct RadialPoints {
    char pad_00[40];
    List_088adcb8<RadialPoint> points;
    char pad_30[44];
    V4 *offsets;
};

struct RadialOrigin {
    struct Coordinates {
        int x, y;

        V4 scaledX(float scale) const { return scalar(x * scale); }
        V4 scaledY(float scale) const { return scalar(y * scale); }
    } *position;
};
#endif
