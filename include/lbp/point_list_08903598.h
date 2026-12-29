#ifndef LBP_POINT_LIST_08903598_H
#define LBP_POINT_LIST_08903598_H
/* A counted list of points and the direction of their sum. */
#include "lbp/vfpu.h"

struct PointList_08903598 {
    int count;
    char pad_04[12];
    struct ListedPoint {
        char pad_00[16];
        V4 point;
        char pad_20[48];
    } entry[1];
};

/* v with length 1; the zero vector stays. */
static VFPU_INLINE V4 direction(V4 v)
{
    V4 length = VFPU(vdot_p)(v, v);
    if (0.0f == value(length))
        return v;
    return point2(scale2(v, VFPU(vrsq_s)(length)));
}

#endif
