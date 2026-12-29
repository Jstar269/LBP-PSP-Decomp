#ifndef LBP_RESOURCE_SLOTS_08880D34_H
#define LBP_RESOURCE_SLOTS_08880D34_H
/* The 46 resources a screen waits for: two rows of 23 slots, each with the request that loads it (the destructor of the
   whole object is 0x0888091c). */
#include "lbp/locked_delete_ref.h"
#include "lbp/rd1c_rbtree.h"

struct LoadStatus_08880d34 {
    virtual void v0();
    int state;                  /* 0 none yet, 4 and up finished; the thread that loads writes it */
};
struct ResourceRequest_08880d34 : LockedDeleteRef {
    char unk_08[4];
    LoadStatus_08880d34 status;
};
struct RequestRef_08880d34 {
    ResourceRequest_08880d34 *ptr;
    void clear() {
        ResourceRequest_08880d34 *old = ptr;
        ptr = 0;
        releaseLockedRef(old);
    }
};
struct ResourceSlot_08880d34 {
    char unk_00[32];
    RequestRef_08880d34 request;
    char unk_24[9];
    bool shown;
    char unk_2e[2];
};
struct ExtraSlot_08880d34 : ResourceSlot_08880d34 {
    bool ignored;
    char unk_31[3];
};
struct ResourceSlots_08880d34 {
    char unk_00[40];
    bool complete;
    char unk_29[3];
    int restart;
    char unk_30[40];
    RbTree pending;
    ResourceSlot_08880d34 slots[23];
    char unk_4c0[184];
    ExtraSlot_08880d34 extra[23];
};

/* The code that draws them; it is not in every program that is built from these files. */
extern "C" void FUN_0887eef8(void *) __attribute__((weak));
#endif
