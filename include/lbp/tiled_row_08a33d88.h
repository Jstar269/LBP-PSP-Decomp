#ifndef LBP_TILED_ROW_08A33D88_H
#define LBP_TILED_ROW_08A33D88_H
/* Pictures that are repeated along a line of the screen, four slots an object. */
#include "lbp/vfpu.h"

struct TiledPicture {
    char pad_00[168];
    void *mesh;
};

struct TiledSlot {
    TiledPicture *picture;
    char pad_04[28];
    float width;
    char pad_24[12];
};

struct TiledRows {
    char pad_00[160];
    TiledSlot slots[4];
};

struct Rows {
    union {
        M4 m;
        V4 r[4];
    };
};
#endif
