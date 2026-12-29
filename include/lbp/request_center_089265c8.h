#ifndef LBP_REQUEST_CENTER_089265C8_H
#define LBP_REQUEST_CENTER_089265C8_H
/* The storage manager (0x08bedb18) as far as its lists of counted messages and the counter that wakes its worker go. */
#include "lbp/rd3b_list.h"
#include "lbp/storage_manager_08926940.h"
#include "lbp/locked_tree_heap.h"

struct MessageNode_089265c8 : ListLink {
    LockedRef *message;
};
extern "C" void FUN_08b88fc8(ListLink *); /* unhook */
extern "C" void FUN_08ad2100(void *);

struct MessageList_089265c8 : ListLink {
    bool empty() const { return next == this; }
    ListLink *erase(ListLink *link)
    {
        ListLink *next = link->next;
        MessageNode_089265c8 *node = static_cast<MessageNode_089265c8 *>(link);
        FUN_08b88fc8(link);
        releaseMessage(node->message);
        freeTreeNode(node, sizeof(*node));
        return next;
    }
    void remove(LockedRef *const &message)
    {
        if (empty())
            return;
        for (ListLink *link = next; link != this; link = link->next) {
            if (static_cast<MessageNode_089265c8 *>(link)->message == message) {
                erase(link);
                return;
            }
        }
    }
};

/* Counts down to the wake-up of a worker. */
struct Wakeup_089265c8 {
    char unk_00[8];
    char event[420];
    char lock[156];
    unsigned char left;
    unsigned char active;
    char unk_24a[2];

    bool is_active()
    {
        FUN_08ad3088(lock);
        unsigned char value = active;
        FUN_08ad2810(lock);
        return value;
    }
    void post()
    {
        if (is_active()) {
            FUN_08ad3088(lock);
            if (left != 0 && --left == 0) {
                FUN_08ad3088(lock);
                FUN_08ad2100(event);
                FUN_08ad2810(lock);
            }
            FUN_08ad2810(lock);
        }
    }
};
struct RequestCenter_089265c8 : StorageManager {
    char unk_174[464];
    Wakeup_089265c8 wakeup;
    ListLink posted;
    char unk_598[8];
    MessageList_089265c8 listeners[1];
};
#endif
