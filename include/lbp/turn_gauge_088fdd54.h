#ifndef LBP_TURN_GAUGE_088FDD54_H
#define LBP_TURN_GAUGE_088FDD54_H
/* The gauges that show how far a gripped object is turned. */
#include "lbp/dat_08bf7304.h"
#include "lbp/global_08a50fbc.h"

/* A value that a gauge shows. */
struct GaugeValue {
    int unk_00[5];
    float value; /* +0x14 */
};

struct GaugeTail {
    GaugeValue *value;
};

extern "C" {
    void FUN_08910754();
    int FUN_088fafc0(SceneGrip *grip, float *side, float *angle);
    float FUN_088f9670(Animator_088fa4b4 *turn, float angle);
    float FUN_088f9624(Animator_088fa4b4 *turn, float angle);
    void FUN_088f956c(GaugeTail *tail);
}

#endif
