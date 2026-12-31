#ifndef LBP_SELECTION_HOLDER_08812994_H
#define LBP_SELECTION_HOLDER_08812994_H
/* The transform and pending coordinates referenced by the selection manager in the editor. */
#include "lbp/game_selection_08819a40.h"
struct HeldResource {
    struct Coordinates { float x, y; } current;
    char pad_08[40];
    RowMatrix transform;
    bool unk_70, pending;
    Coordinates next;
};

extern "C" void *FUN_08a50fbc();
extern "C" SelectionObject_08819a40 *FUN_08a52bb8(void *, const unsigned *);
#endif
