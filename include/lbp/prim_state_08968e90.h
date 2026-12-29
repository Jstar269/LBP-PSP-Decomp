#ifndef LBP_PRIM_STATE_08968E90_H
#define LBP_PRIM_STATE_08968E90_H
/* The state a draw call holder keeps of what it wrote to its command list (C++ only). */
#include "lbp/rd4a_gecmd.h"
struct PrimQueue_08968e90 {
    int unk_00;
    unsigned short depth;
    unsigned char unk_06[2];
    bool closed;
};
struct PrimState_08968e90 : PrimEmitter {
    PrimQueue_08968e90 queue;   /* +0x40 */
    char unk_4c[40];
    int mode;                   /* +0x74 */
};
struct PrimTexture_08969024 {
    void *palette;
    void *pixels;
    int unk_08;
    unsigned char format;
};
#endif
