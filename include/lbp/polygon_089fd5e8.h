#ifndef LBP_POLYGON_089FD5E8_H
#define LBP_POLYGON_089FD5E8_H

/* A flat polygon: its area, the number of its corners and two arrays of corners. */
#include "lbp/vfpu.h"

struct Polygon_089fd5e8 {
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
    char pad_04[196];
    float area;             /* +0xc8 */
    char unk_cc[44];
    unsigned int count;     /* +0xf8 */
    V4 *unk_fc;
    V4 *unk_100;
};

#endif
