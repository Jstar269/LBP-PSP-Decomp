#ifndef LBP_PAIR_SLOT_H
#define LBP_PAIR_SLOT_H

/* Two-word record lazily fetched via FUN_08b43dd4 when null. */
struct PairSlot {
    int first;
    int second;
};

extern void FUN_08b43dd4(struct PairSlot **);

#endif
