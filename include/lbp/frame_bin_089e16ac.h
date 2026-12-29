#ifndef LBP_FRAME_BIN_089E16AC_H
#define LBP_FRAME_BIN_089E16AC_H
/* Holds objects and buffers that were used in one of the last two frames until they can be freed (0x08bf0380). */
#include "lbp/list_assign_088adcb8.h"
struct BinnedObject;
extern "C" void FUN_08a1b424(BinnedObject *);
struct BinnedObject {
    ~BinnedObject() { FUN_08a1b424(this); }
};
struct FrameBin {
    unsigned frame;
    List_088adcb8<BinnedObject *> objects;
    List_088adcb8<void *> buffers;

    bool recent(unsigned used) const { return frame - used < 2; }
};
#endif
