#ifndef LBP_MESSAGE_SORT_TYPES_H
#define LBP_MESSAGE_SORT_TYPES_H

/* Reference-counted message pointer and comparator used by std::sort / heap helpers. */
#include "lbp/locked_message_ref.h"

struct MessageRefPtr {
    LockedRef *p;

    MessageRefPtr() : p(0) {}
    MessageRefPtr(const MessageRefPtr &other) : p(other.p)
    {
        retainMessage(p);
    }

    ~MessageRefPtr()
    {
        releaseMessage(p);
    }

    MessageRefPtr &operator=(const MessageRefPtr &other)
    {
        assignMessage(p, other.p);
        return *this;
    }
};

struct MessageComp;
extern "C" bool FUN_0892fa28(const MessageComp *, const MessageRefPtr *, const MessageRefPtr *);

struct MessageComp {
    bool operator()(const MessageRefPtr &a, const MessageRefPtr &b) const
    {
        return FUN_0892fa28(this, &a, &b);
    }
};

#endif
