#ifndef LBP_UNITS_OBJECT_DTOR_08A35074_H
#define LBP_UNITS_OBJECT_DTOR_08A35074_H
/* The destructor of PA_08a35074; the compiler writes it out three times: for a base class (0x08a35074), for a whole object
   (0x08a3515c) and with the call of operator delete (0x08a34984). */
#include "lbp/target_ids.h"

/* The slots past those of PA_08a35074 that the destructor calls; the two may belong to different classes. */
struct Target_08a35074 : PA_08a35074 {
    virtual void v61();
    virtual void v62(int id, int);
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76(int id, int);
};

extern "C" Target_08a35074 *FUN_08a52bb8(Global_08a50fbc *world, int *id);

/* 0x08a34984 */
/* 0x08a35074 */
/* 0x08a3515c */
PA_08a35074::~PA_08a35074()
{
    unk_40 = 5;
    if (DAT_08be8480 && DAT_08be8480->unk_04) {
        Target_08a35074 *target = FUN_08a52bb8(FUN_08a50fbc(), &target_id);
        if (target) {
            if (target->v47())
                target->v76(unk_04, 1);
            else if (target->v46())
                target->v62(unk_04, 1);
        }
    }
}

#endif
