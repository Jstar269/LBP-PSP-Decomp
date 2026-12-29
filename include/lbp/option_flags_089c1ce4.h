#ifndef LBP_OPTION_FLAGS_089C1CE4_H
#define LBP_OPTION_FLAGS_089C1CE4_H
/* The object at 0x08bedb54, whose record of bits the option lists show. */
#include "lbp/flag_bitset_08842178.h"
extern struct FlagBitState *DAT_08bedb54;
static inline int optionBit(int mask)
{
    return FUN_0891d6e4(DAT_08bedb54->holder->base_cell)->bits[0] & mask;
}
#endif
