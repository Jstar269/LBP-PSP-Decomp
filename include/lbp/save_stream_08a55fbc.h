#ifndef LBP_SAVE_STREAM_08A55FBC_H
#define LBP_SAVE_STREAM_08A55FBC_H
/* The save stream as the vector writers use it: a float is copied to the cursor unless the mode says not to, and counted in any case. */
#include "lbp/vfpu.h"

struct SaveMode;
extern "C" unsigned char FUN_08954cc4(SaveMode *mode);

struct SaveCursor {
    char pad_00[4];
    char *cur;
    char pad_08[12];
    int count;
    char pad_18[24];
    SaveMode *mode;
};

struct SaveStream {
    SaveCursor *cursor;

    void put(float number)
    {
        SaveCursor *c = cursor;
        if (!FUN_08954cc4(c->mode))
            __builtin_memcpy(c->cur, &number, 4);
        c->cur += 4;
        c->count += 4;
    }
};
#endif
