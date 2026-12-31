#ifndef LBP_PLACED_ITEM_08A21900_H
#define LBP_PLACED_ITEM_08A21900_H
/* The item saved by 0x08a21900 and drawn through the current item at 0x08a206b8. */
#include "lbp/vector_types.h"
#include "lbp/item_list_owner_08a62380.h"

struct PlacedItem_08a21900 : ListedItem_08a62380 {
    char pad_04[12];
    M4 frame;
    RowMatrix matrix;
    M4 transform;
    float width, height, angle;
    char pad_dc[4];
    unsigned char unk_e0;
};
#endif
