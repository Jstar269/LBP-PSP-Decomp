#ifndef LBP_POINT_LIST_08A22114_H
#define LBP_POINT_LIST_08A22114_H
/* A list of points of 32 bytes each. 0x08a22114 sets the first point, 0x08a22124 the last one; 0x0890e0dc calls both on one object. */
#include "lbp/vfpu.h"

struct Point_08a22114 {
    V4 unk_00, unk_10;
};

struct PointList_08a22114 {
    Point_08a22114 *points;
    char pad_04[12];
    V4 length __attribute__((packed, aligned(4)));   /* first lane used by 0x08a22b74 */
    char pad_20[8];
    int count;     /* +40 */
};

#endif
