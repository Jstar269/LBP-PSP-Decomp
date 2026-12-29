#ifndef LBP_UNITS_POSTED_MANAGER_DTOR_08947114_H
#define LBP_UNITS_POSTED_MANAGER_DTOR_08947114_H
/* The destructor of the object behind DAT_08bedb1c, which posted_message.h knows as PostedManager (constructor 0x089484e4);
   the compiler writes it out for a whole object (0x08947114) and with the call of operator delete (0x089472d8). */
#include "lbp/owning_list.h"

struct PostedManager_08947114;
extern PostedManager_08947114 *DAT_08bedb1c;

/* Keeps the address of the only object. */
struct Instance_08bedb1c {
    ~Instance_08bedb1c() { DAT_08bedb1c = 0; }
};

struct Mutex_0894a494 {
    ~Mutex_0894a494();
    char unk_00[148];
};

struct PostedManager_08947114 : Instance_08bedb1c {
    char unk_004[1536];
    int unk_604;
    OwningList<DeleteRef, SystemHeapNodes> messages;
    DeleteRef unk_610;
    Mutex_0894a494 lock;
    int unk_6a8;
    int unk_6ac;
    bool unk_6b0;
    bool unk_6b1;
    char unk_6b4[32];
    char unk_6d4[32];
    bool unk_6f4;

    virtual ~PostedManager_08947114();
};

/* 0x08947114 */
/* 0x089472d8 */
PostedManager_08947114::~PostedManager_08947114()
{
    messages.clear();
}

#endif
