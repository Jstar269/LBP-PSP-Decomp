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
    char pad_04[12];
    V4 offset;
    float width;
    char pad_24[12];
};

struct TiledRows {
    char pad_00[80];
    M4 matrix;
    int unk_90;
    bool visible, hidden_unless_flagged, hidden;
    char pad_97[9];
    TiledSlot slots[4];
};

struct Rows {
    union {
        M4 m;
        V4 r[4];
    };
};
#endif
