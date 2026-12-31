#ifndef LBP_ITEM_PANEL_089D9AE0_H
#define LBP_ITEM_PANEL_089D9AE0_H
/* The scrolled item panel with vtable 0x08bc18e0. Up to the scroll state it has the fields of TbGrid: both are derived
   from the object that FUN_089df9d4 builds. */
#include "lbp/grid_list_types.h"
struct ItemPanel {
    const struct TbGridOps *vt;
    unsigned flags;
    void *parent;
    struct TbBounds bounds;
    void *unk_14;
    struct ListLink head, *cursor, *selected;
    int maxX, maxY, unk_30;
    struct TbGridTarget *target;
    int sound;
    struct TbSelector *selector;
    struct TbGridImage *images[4];
    unsigned char imageState[4];
    struct TbTimer imageTimers[4];
    char unk_84[12];
    struct TbScroll scroll;
    unsigned char unk_a4, unk_a5, unk_a6, unk_a7;
};
#endif
