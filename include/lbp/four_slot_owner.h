#ifndef LBP_FOUR_SLOT_OWNER_H
#define LBP_FOUR_SLOT_OWNER_H
/* Four retained members of a derived request owner. */
#include "lbp/counted_tree_cleanup.h"
typedef struct FourSlotOwner {
    void *vtable;
    char unk_04[60];
    CountedSlot *base, *first, *second, *third;
} FourSlotOwner;
extern char DAT_08bb03e0[];
extern void FUN_0886cd04(void *);
extern void FUN_08a9e0cc(void *);
#endif
