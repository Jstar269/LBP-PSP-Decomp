#ifndef LBP_PLANE_SET_08A979BC_H
#define LBP_PLANE_SET_08A979BC_H
/* Six planes; FUN_08adc0c0 copies a set, FUN_08adc088 transforms one in place. */
#include "lbp/vfpu.h"

struct PlaneSet {
    V4 plane[6];
};

extern "C" {
extern PlaneSet DAT_08bf7be0;
extern PlaneSet DAT_08bf7c40;
extern PlaneSet DAT_08bf7ca0;
void FUN_08adc0c0(PlaneSet *out, const PlaneSet *in);
void FUN_08adc088(PlaneSet *planes, const M4 *m);
}

#endif
