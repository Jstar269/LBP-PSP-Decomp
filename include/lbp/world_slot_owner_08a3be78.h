#ifndef LBP_WORLD_SLOT_OWNER_08A3BE78_H
#define LBP_WORLD_SLOT_OWNER_08A3BE78_H

/* The class of the destructors 0x08a3be78 and 0x08a3bee8: an object that signs off from manager 2 when it was registered there. */
#include "lbp/two_vptr_bases.h"

struct Manager_08a3b778;
extern "C" Manager_08a3b778 *FUN_08a3b778(int which);
extern "C" void FUN_08a5c2f4(Manager_08a3b778 *manager, void *object);

struct Obj_08a3be78 : PA_08a6ae78 {
    virtual void v2();
    char unk_24c[68];
    bool registered;    /* +0x290 */

    ~Obj_08a3be78();
};

#endif
