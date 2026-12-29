#ifndef LBP_CLONE_THING_08A48B94_H
#define LBP_CLONE_THING_08A48B94_H
/* The base object that 0x08a49cd0 constructs, with the calls that the copying functions of its kinds share. */
#include "lbp/vfpu.h"

struct Thing {
    const void *vt;
    char pad_004[608];
};

extern "C" {
void *FUN_08a9e838(unsigned int);
void FUN_08a49cd0(Thing *, int);
void FUN_08a6aed4(Thing *, const Thing *, void *);
}

#endif
