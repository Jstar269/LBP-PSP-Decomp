#ifndef LBP_REGION_08A3DAC8_H
#define LBP_REGION_08A3DAC8_H
/* A rectangular trigger region of the level (constructor 0x08a3dbe4, update 0x08a3dac8). */
#include "lbp/vfpu.h"

struct Region_08a3dac8 {
    void *vtable;
    char unk_04[124];
    V4 pos;
    char unk_90[444];
    unsigned char disabled, unk_24d;
    float unk_250;
    char unk_254[12];
    V4 angles, origin, offset;
    unsigned char entered;
    float left, right, bottom, top;
    float unk_2a4, unk_2a8;
    float half_width, half_height;
    unsigned char moving;
};
#endif
