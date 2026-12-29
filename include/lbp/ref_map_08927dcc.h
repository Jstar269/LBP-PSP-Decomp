#ifndef LBP_REF_MAP_08927DCC_H
#define LBP_REF_MAP_08927DCC_H
/* Trees of messages, each under a number of its own, and the insertion into them (0x08927dcc, 0x0899d3ac). */
#include "lbp/message_sort_types.h"
#include "lbp/tree_insert_result.h"

struct TimedItem_0892c57c;

/* A message that names the item it is about. */
struct TimedMessage_0892c57c : LockedRef {
    char unk_08[8];
    TimedItem_0892c57c *item;
};
struct TimedMessageRef_0892c57c {
    TimedMessage_0892c57c *p;
    TimedMessageRef_0892c57c(const TimedMessageRef_0892c57c &other) : p(other.p) { retainMessage(other.p); }
    ~TimedMessageRef_0892c57c() { releaseMessage(p); }
};
struct MessageEntry_08927dcc {
    unsigned key;
    TimedMessageRef_0892c57c message;
    MessageEntry_08927dcc(unsigned k, const TimedMessageRef_0892c57c &m) : key(k), message(m) {}
};
/* Insert is the tree's own _M_insert_unique, out of line. */
template <InsertResult (*Insert)(RbTree *, const MessageEntry_08927dcc &)>
struct MessageMap_08927dcc {
    RbTree tree;
    InsertResult insert(const MessageEntry_08927dcc &entry) { return Insert(&tree, entry); }
};

extern "C" InsertResult FUN_08927ce4(RbTree *tree, const MessageEntry_08927dcc &entry);

struct TimedQueue_0892c57c;
struct TimedSender_0892c57c {
    char unk_00[0x14];
    TimedQueue_0892c57c *queues[20];
    MessageMap_08927dcc<FUN_08927ce4> maps[2];      /* +0x64: by queue; two fit before the list at +0x94 of the storage manager */
};
#endif
