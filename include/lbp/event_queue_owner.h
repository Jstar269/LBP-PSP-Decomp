#ifndef LBP_EVENT_QUEUE_OWNER_H
#define LBP_EVENT_QUEUE_OWNER_H
/* Event queue owner with a LockedDeleteRef list, state and bit-masked flags. */
#include "lbp/locked_delete_ref.h"
#include "lbp/resource_list_088bd440.h"

struct EventQueueOwner;

extern "C" {
    void FUN_088c6818(EventQueueOwner *);
    void FUN_088c68f8(EventQueueOwner *, unsigned);
}

struct QueuedEvent : LockedDeleteRef {
    int unk_08;
    int unk_0c;
    unsigned code_10;
};

/* A finished request: its event, with how far it got and what it holds. */
struct FinishedRequest : QueuedEvent {
    char unk_14[40];
    struct Result {
        char unk_00[16];
        int unk_10;
        char unk_14[4];
        unsigned unk_18;
        char unk_1c[8];
        int unk_24;
    } result;
};

struct QueuedEventRef {
    QueuedEvent *ptr;
    QueuedEventRef(const QueuedEventRef &o)
    {
        QueuedEvent *event = o.ptr;
        ptr = event;
        if (event) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++event->refs;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
    ~QueuedEventRef() { releaseLockedRef(ptr); }
};

struct QueuedEventNode : ListLink {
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
        FUN_08adbc24(game_heap(), n, sizeof(QueuedEventNode));
    }
};

struct EventQueueOwner {
    char pad_00[0x2c];
    ResourceRef_088bd440 pictures[3];
    ResourceList_088bd440 lists[4];
    ResourceList_088bd440 active;
    int state_60;
    char pad_64[0x18];
    QueuedEventList list_7c;
    QueuedEventList list_84;
    unsigned flags_8c;
    int requests[6];                    /* a tree that 0x088bcb3c clears */
    char pad_a8[8];
    int unk_b0;
    int index;                          /* +0xb4: of the current list */
    char pad_b8[24];
    unsigned unk_d0;
    bool unk_d4;
};

#endif
