#ifndef LBP_TOGGLE_08A5FCE8_H
#define LBP_TOGGLE_08A5FCE8_H

/* The class with the virtual table 0x08bc6aa0: constructor 0x08a5fc64, destructor thunk 0x08a5fcdc, second-base virtual 0x08a5fef0. */
#include "lbp/two_vptr_bases.h"

struct Obj_08a5fce8 : Base_08a364b0 {
    Obj_08a5fce8(int, int, int);
    virtual void v2();
    virtual void w6();
    char unk_250[156];
    bool active;                /* +0x2ec */
    int unk_2f0;
    int unk_2f4;
};

#endif
