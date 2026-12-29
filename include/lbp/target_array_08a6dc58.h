#ifndef LBP_TARGET_ARRAY_08A6DC58_H
#define LBP_TARGET_ARRAY_08A6DC58_H
/* Object with a registered key and a dynamically allocated array of target IDs. */
#include "lbp/target_ids.h"
extern "C" void FUN_08a537dc(Global_08a50fbc *, int);

struct TargetArray_08a6dc58 : PA_08a35074 {
    int key;
    unsigned count;
    int *ids;
    virtual ~TargetArray_08a6dc58();
};
#endif

