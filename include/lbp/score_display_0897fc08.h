#ifndef LBP_SCORE_DISPLAY_0897FC08_H
#define LBP_SCORE_DISPLAY_0897FC08_H
/* The score display and its pool of five timed effects. */
#include "lbp/rd4c_obj88.h"
#include "lbp/widget_0896b048.h"

#include "lbp/display_effect_0897fc08.h"

struct EffectPool_0897fc08 {
    unsigned short count, capacity;
    bool owns;
    Effect_0897fc08 *items;
    unsigned short active[5], positions[5];

    Effect_0897fc08 *at(int i) { return items + active[i]; }
    void remove(Effect_0897fc08 *effect)
    {
        unsigned short pos = positions[effect - items];
        --count;
        unsigned short &slot = active[pos];
        unsigned short &tail = active[count];
        unsigned short old = slot;
        slot = tail;
        tail = old;
        positions[active[pos]] = pos;
        positions[active[count]] = count;
        if (owns)
            effect->~Effect_0897fc08();
    }
};
struct ScoreDisplay_0897fc08 : Rd4cObj88 {
    char pad_94[8];
    float resetTime, stepTime;
    bool expiring;
    char pad_a5[7];
    float cooldown;
    char pad_b0[20];
    EffectPool_0897fc08 effects;
    char pad_e4[12];
    ScoreDisplay_0897fc08();
};
#endif
