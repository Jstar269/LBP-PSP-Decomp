#ifndef LBP_DRAW_RESOURCE_SET_H
#define LBP_DRAW_RESOURCE_SET_H
/* Drawing scale and seven resource slots. */
#include "lbp/resource_slot.h"
struct DrawResourceSet {
    char unk_000[8];
    int event;                      /* +0x008: handed to 0x08ad2100 when the last user is gone */
    char unk_00c[416];
    int lock;                       /* +0x1ac */
    char unk_1b0[152];
    unsigned char users;            /* +0x248 */
    volatile unsigned char ready;   /* +0x249: written by another thread */
    volatile unsigned char unk_24a; /* set when every hold is given back; volatile like its neighbour (0x08a2d740) */
    char unk_24b;
    float scale;
#ifdef __cplusplus
    ResourceSlot slots[7];
#else
    SlotResource *slots[7];
#endif
};
extern struct DrawResourceSet *DAT_08bee648;
#endif
