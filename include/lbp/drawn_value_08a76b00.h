#ifndef LBP_DRAWN_VALUE_08A76B00_H
#define LBP_DRAWN_VALUE_08A76B00_H

/* The objects of 0x08a76b00 and 0x08a90bb4, which draw one or two numbers when the command list has room left. */
#include "lbp/rd4a_gecmd.h"

struct DrawnValue_08a76b00 {
    char unk_000[472];
    unsigned char unk_1d8;
    float unk_1dc;
    float unk_1e0;
    float unk_1e4;
};

extern "C" void FUN_08a4149c(DrawnValue_08a76b00 *self);
extern "C" void FUN_08980aac(DrawnValue_08a76b00 *self, float, float);

#endif
