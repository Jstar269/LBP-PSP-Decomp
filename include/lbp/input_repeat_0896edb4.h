#ifndef LBP_INPUT_REPEAT_0896EDB4_H
#define LBP_INPUT_REPEAT_0896EDB4_H
/* Button masks and the timers used to repeat a held input. */
#include "lbp/shared_bool.h"
struct Obj_08962884 {
#ifdef __cplusplus
    Obj_08962884(float, float, float, float);
#endif
    unsigned current, pressed, unk_08;
    SharedBool repeat;
    float time;
    unsigned unk_14;
    float unk_18, unk_1c, delay, interval;
};
struct ButtonMap_0896e5b8 {
    unsigned bit;
    int unk_04;
};
extern struct ButtonMap_0896e5b8 DAT_08bdb860[];
#endif
