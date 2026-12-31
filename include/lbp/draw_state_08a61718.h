#ifndef LBP_DRAW_STATE_08A61718_H
#define LBP_DRAW_STATE_08A61718_H
/* Draw state selected before submitting geometry, and the previous meter level restored afterwards. */
#include "lbp/gauge_089ea8bc.h"
struct DrawMeter_08a61718 : Meter {
    int level;
};
struct DrawState_08a61718 {
    virtual ~DrawState_08a61718();
    virtual void select(const void *, float);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual DrawMeter_08a61718 *current();
};
extern "C" DrawState_08a61718 *DAT_08bf5ee0;

struct MeterScope_08a61718 {
    DrawMeter_08a61718 *saved;
    int oldLevel;
    MeterScope_08a61718() : saved(0), oldLevel(0)
    {
        if (DAT_08bf5ee0) {
            saved = DAT_08bf5ee0->current();
            if (saved)
                oldLevel = saved->level;
        }
    }
    ~MeterScope_08a61718()
    {
        if (saved)
            FUN_08a1fd7c(saved, oldLevel);
    }
};

#endif
