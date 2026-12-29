#ifndef LBP_FLAG_BITSET_08842178_H
#define LBP_FLAG_BITSET_08842178_H
/* Bitset record and owner state accessed through FUN_0891d6e4. */
#include "lbp/rd3a_holder.h"

struct FlagBitRec {
    int unk_00;
    unsigned count_a;
    unsigned count_b;
    unsigned char bits[1];
#ifdef __cplusplus
    unsigned mask(unsigned bit) const {
        unsigned value = 1u << (bit & 7);
        return value & bits[bit >> 3];
    }
    bool test(unsigned bit) const { return mask(bit) != 0; }
#endif
};

struct FlagBitState {
    unsigned char unk_00[4];
#ifdef __cplusplus
    bool unk_04;
#else
    _Bool unk_04;
#endif
    unsigned char unk_05[3];
    struct HolderRef *holder;
};

#ifdef __cplusplus
extern "C"
#endif
struct FlagBitRec *FUN_0891d6e4(void *p);

static inline unsigned int flag_bit_offset(struct FlagBitState *s, int target)
{
    unsigned int off = 0;
    int i;
    for (i = 0; i != 5; i++) {
        if (i == target)
            break;
        switch (i) {
        case 0:
        case 1:
        case 4:
            off += 1;
            break;
        case 2:
            off += FUN_0891d6e4(s->holder->base_cell)->count_a;
            break;
        case 3:
            off += FUN_0891d6e4(s->holder->base_cell)->count_b;
            break;
        }
    }
    return off;
}

#endif
