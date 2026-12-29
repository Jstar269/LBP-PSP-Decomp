#ifndef LBP_SLOT_SESSION_08949D20_H
#define LBP_SLOT_SESSION_08949D20_H
/* An object over the root class at 0x0894a258 (RootB_0894a260) with three resource slots and three optional blocks. The
   vtables are stored by hand: the constructor of the base stores 08bb76d0 and its destructor 08bb7730, so there is one more
   class between them whose other stores the compiler dropped. */
#include "lbp/resource_slot.h"

extern "C" void *memset(void *, int, unsigned);
extern "C" void FUN_0894a258(void *);
extern "C" void FUN_0894a260(void *);
extern void *DAT_08bb76d0[], *DAT_08bb7720[], *DAT_08bb7730[];

template <unsigned N>
struct ZeroBlock_08949d20 {
    char data[N];
    ZeroBlock_08949d20() { memset(data, 0, sizeof(data)); }
};
struct Times_08949d20 {
    int unk_00;
    int unk_04;
    long long unk_08;
    long long unk_10;
    void clear_times()
    {
        unk_08 = 0;
        unk_10 = 0;
    }
};
struct SessionBase_08949d20 {
    void **vtable;
    int unk_04, unk_08, unk_0c, unk_10, unk_14;
    char unk_18[20];

    SessionBase_08949d20()
    {
        FUN_0894a258(this);
        unk_04 = 1;
        vtable = DAT_08bb76d0;
        unk_08 = 0;
        unk_0c = 0;
        unk_10 = 0;
        unk_14 = 0;
        memset(unk_18, 0, sizeof(unk_18));
    }
    ~SessionBase_08949d20()
    {
        vtable = DAT_08bb7730;
        FUN_0894a260(this);
    }
};
struct Session_08949d20 : SessionBase_08949d20 {
    ResourceSlot slots[3];
    ZeroBlock_08949d20<13> unk_38;
    Times_08949d20 times;
    ZeroBlock_08949d20<20> *unk_60;
    ZeroBlock_08949d20<64> *unk_64;
    ZeroBlock_08949d20<28> *unk_68;

    Session_08949d20(int flags);
    ~Session_08949d20()
    {
        vtable = DAT_08bb7720;
        if (unk_60) {
            delete unk_60;
            unk_60 = 0;
        }
        if (unk_64) {
            delete unk_64;
            unk_64 = 0;
        }
        if (unk_68) {
            delete unk_68;
            unk_68 = 0;
        }
    }
};
#endif
