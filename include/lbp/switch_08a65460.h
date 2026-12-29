#ifndef LBP_SWITCH_08A65460_H
#define LBP_SWITCH_08A65460_H

/* The object of 0x08a65460, 0x08a654e4, 0x08a655b8 and 0x08a67d7c: events switch it on and off, and it tells the object of
   0x08bf6c5c when it is entered and left. */
#include "lbp/dat_08bf7304.h"
#include "lbp/obj_08a3a9e8.h"

struct Source_08a65460 {
    char unk_000[480];
    int unk_1e0;                /* its address is passed to 0x08a5ccf0 */
};

struct Switch_08a65460 : PA_08a6ae78 {
    bool unk_24c;
    bool entered;               /* +0x24d */
    bool is_on;                 /* +0x24e */
    bool unk_24f;
    char unk_250[24];
    bool unk_268;
    char unk_269[71];
    unsigned flags;             /* +0x2b0 */
    char unk_2b4[108];
    Source_08a65460 *unk_320;   /* +0x320 */

    void set_flag_2(bool on)
    {
        if (on)
            flags |= 2;
        else
            flags &= ~2;
    }
};

extern "C" void FUN_08a7e614(Dat08bf7304 *object, bool, bool);

#endif
