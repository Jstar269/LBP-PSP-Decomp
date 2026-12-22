#ifndef LBP_EVENT_QUEUE_OWNER_H
#define LBP_EVENT_QUEUE_OWNER_H
/* Event queue owner with a LockedDeleteRef list, state and bit-masked flags. */
#include "lbp/locked_delete_ref.h"

struct EventQueueOwner;

extern void *DAT_08be84a0;

extern "C" {
    void FUN_08b88fc8(void *);
    void FUN_08adbc24(void *, void *, unsigned);
    void FUN_088c6818(EventQueueOwner *);
    void FUN_088c68f8(EventQueueOwner *, unsigned);
}

struct QueuedEvent : LockedDeleteRef {
    int unk_08;
    int unk_0c;
    unsigned code_10;
};

struct QueuedEventRef {
    QueuedEvent *ptr;
    QueuedEventRef(const QueuedEventRef &o) : ptr(o.ptr)
    {
        if (ptr) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++ptr->refs;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
    ~QueuedEventRef() { releaseLockedRef(ptr); }
};

struct QueuedEventNode {
    QueuedEventNode *next;
    QueuedEventNode *prev;
    QueuedEventRef val;
};

struct QueuedEventList {
    QueuedEventNode *next;
    QueuedEventNode *prev;

    void pop_front()
    {
        QueuedEventNode *n = next;
        FUN_08b88fc8(n);
        n->val.~QueuedEventRef();
        FUN_08adbc24(DAT_08be84a0, n, sizeof(QueuedEventNode));
    }
};

struct EventQueueOwner {
    char pad_00[0x60];
    int state_60;
    char pad_64[0x18];
    QueuedEventList list_7c;
    char pad_84[0x08];
    unsigned flags_8c;
};

#endif
