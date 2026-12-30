#ifndef LBP_SAVE_STREAM_08A55FBC_H
#define LBP_SAVE_STREAM_08A55FBC_H
/* The save stream as the vector writers use it: a float is copied to the cursor unless the mode says not to, and counted in any case. */
#include "lbp/vfpu.h"

#include "lbp/group_part_08955890.h"
typedef Group_08955890 SaveMode;
typedef GroupPart_08955890 SaveCursor;

struct SaveStream {
    SaveCursor *cursor;

    void put(float number)
    {
        SaveCursor *c = cursor;
        if (!FUN_08954cc4(c->mode))
            __builtin_memcpy(c->position, &number, 4);
        c->position += 4;
        c->written += 4;
    }
};
#endif
