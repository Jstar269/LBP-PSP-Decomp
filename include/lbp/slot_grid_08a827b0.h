#ifndef LBP_SLOT_GRID_08A827B0_H
#define LBP_SLOT_GRID_08A827B0_H
/* An object with three rows of three slots; -1 is an empty slot. */
struct SlotGrid {
    char unk_00[616];
    int top[3];
    int middle[3];
    int bottom[3];
};
#endif
