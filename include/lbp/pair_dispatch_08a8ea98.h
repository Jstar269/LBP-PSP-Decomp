#ifndef LBP_PAIR_DISPATCH_08A8EA98_H
#define LBP_PAIR_DISPATCH_08A8EA98_H
/* Two classes derived from Base_08a6fbac, named after their deleting destructors, with the same override of the
   second base's method: it calls 0x08a374d4 and then the object's own last primary virtual function. */
#include "lbp/two_vptr_bases.h"

extern "C" void FUN_08a374d4(Base_08a6fbac *);

struct Obj_08a8ea50 : Base_08a6fbac {
    virtual void v2();

    virtual void w2()
    {
        FUN_08a374d4(this);
        v70();
    }
};

struct Obj_08a8fd48 : Base_08a6fbac {
    virtual void v2();

    virtual void w2()
    {
        FUN_08a374d4(this);
        v70();
    }
};
#endif
