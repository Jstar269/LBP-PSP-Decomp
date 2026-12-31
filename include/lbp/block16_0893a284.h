#ifndef LBP_BLOCK16_0893A284_H
#define LBP_BLOCK16_0893A284_H
/* A counted block of 16 bytes used by both stages of a read. */
#include "lbp/locked_ref_base.h"
struct Block16 : LockedRef {
    unsigned char *data;
    char unk_0c[8];
    unsigned char bytes[16];

    /* One byte of each of 16 words, the byte's place going round. */
    void fill(const unsigned *words)
    {
        for (int i = 0; i < 16; ++i)
            bytes[i] = words[i] >> ((i & 3) * 8);
    }
};
#endif
