#ifndef LBP_LOCKED_DELETE_REF_H
#define LBP_LOCKED_DELETE_REF_H
/* Counted objects with a deleting destructor in the second virtual slot. */
#include "lbp/locked_message_ref.h"

struct LockedDeleteRef {
    virtual ~LockedDeleteRef();
    int refs;
};

inline void releaseLockedRef(LockedDeleteRef *member)
{
    if (member) {
        FUN_08ad3088(&DAT_08bef8f4);
        int remaining = --member->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (!remaining)
            delete member;
    }
}

/* A reference to an object deleted through its virtual destructor. */
struct DeleteRef {
    LockedDeleteRef *object;

    DeleteRef() : object(0) {}
    explicit DeleteRef(LockedDeleteRef *p)
    {
        retainMessage(p);
        object = p;
    }
    ~DeleteRef() { releaseLockedRef(object); }
    void clear()
    {
        LockedDeleteRef *old = object;
        object = 0;
        releaseLockedRef(old);
    }
};

#endif
