#ifndef LBP_POLYGON_089FD5E8_H
#define LBP_POLYGON_089FD5E8_H

/* A flat polygon: its area, the number of its corners and two arrays of corners. */
#include "lbp/vfpu.h"

struct Polygon_089fd5e8 {
    char unk_00[200];
    float area;             /* +0xc8 */
    char unk_cc[44];
    unsigned int count;     /* +0xf8 */
    V4 *unk_fc;
    V4 *unk_100;
};

#endif
