#ifndef LBP_TIMED_REQUEST_0892C57C_H
#define LBP_TIMED_REQUEST_0892C57C_H
/* Messages whose item is posted to one of several queues with a deadline. */
extern "C" void *memset(void *, int, unsigned);
#include "lbp/ref_map_08927dcc.h"
#include "lbp/message_dialog_08922af0.h"

/* What every item has; how the words from 0x70 on are used depends on the kind of transfer. */
struct TimedItemBase_0892c57c : LockedRef {
    char unk_08[0x30];
    void (*callback)();
    char unk_3c[4];
    int status;
    char unk_44[0xc];
    unsigned unk_50;
    char unk_54[0xc];
    unsigned id;
    unsigned flags;
    char unk_68[4];
    unsigned unk_6c;
    unsigned getId() const { return id; }
    bool has(unsigned mask) const { return (flags & mask) != 0; }
    int getStatus() const { return status; }
    bool lacks(unsigned mask) const { return (~flags & mask) == mask; }
};
struct TimedItem_0892c57c : TimedItemBase_0892c57c {
    unsigned unk_70;
    char unk_74[4];
    unsigned unk_78;
};
struct RangedItem_0892daec : TimedItemBase_0892c57c {
    long long size;
    void setBuffer(unsigned buffer, long long bytes)
    {
        unk_6c = buffer;
        size = bytes;
    }
    char unk_78[0x120];
    unsigned unk_198;
};
inline RangedItem_0892daec *rangedItem(TimedItem_0892c57c *item)
{
    return static_cast<RangedItem_0892daec *>(static_cast<TimedItemBase_0892c57c *>(item));
}
struct TimedItemRef_0892c57c {
    TimedItem_0892c57c *item;
    TimedItemRef_0892c57c(TimedItem_0892c57c *p) : item(p) { retainMessage(item); }
    TimedItemRef_0892c57c() : item(0) {}
    TimedItemRef_0892c57c(const TimedItemRef_0892c57c &other) : item(other.item) { retainMessage(item); }
    TimedItemRef_0892c57c &operator=(const TimedItemRef_0892c57c &other)
    {
        assignMessage(item, other.item);
        return *this;
    }
    ~TimedItemRef_0892c57c() { releaseMessage(item); }
    TimedItem_0892c57c *operator->() const { return item; }
};
struct TimedRequest_0892c57c {
    long long deadline;
    unsigned char unk_08;
    int (*callback)(int, int, unsigned char);
    int unk_10;
    int unk_14;
    unsigned argument;
    int unk_1c;
    void *unk_20;
    int unk_24;
};
struct TimedQueue_0892c57c;

/* A std::list of messages: the header stands for end(). */
struct TimedMessageNode_0892c57c {
    TimedMessageNode_0892c57c *next, *prev;
    TimedMessageRef_0892c57c message;
};
struct TimedMessageList_0892c57c;
extern "C" void FUN_089284a0(TimedMessageList_0892c57c *, const TimedMessageRef_0892c57c &);
extern "C" void FUN_089273d4(TimedMessageList_0892c57c *);
struct TimedMessageList_0892c57c {
    TimedMessageNode_0892c57c *next, *prev;
    bool empty() const { return next == reinterpret_cast<const TimedMessageNode_0892c57c *>(this); }
    const TimedMessageRef_0892c57c &front() const { return next->message; }
    void push_back(const TimedMessageRef_0892c57c &message) { FUN_089284a0(this, message); }
    void pop_front() { FUN_089273d4(this); }
};

/* The transfers a queue has open, by the item's id. */
struct OpenTransfer_0892c57c {
    char unk_00[0x30];
    const char *path;
    char unk_34[0x1c];
    unsigned flags;
    bool lacks(unsigned mask) const { return (~flags & mask) != 0; }
};
struct TransferEntry_0892c57c {
    unsigned id;
    OpenTransfer_0892c57c *transfer;
    TransferEntry_0892c57c(unsigned i, OpenTransfer_0892c57c *t) : id(i), transfer(t) {}
};
extern "C" InsertIter FUN_0892469c(RbTree *, const unsigned &);
extern "C" InsertResult FUN_08927564(RbTree *, const TransferEntry_0892c57c &);
struct TransferMap_0892c57c {
    RbTree tree;
    RbNode *begin() { return tree.header.left; }
    RbNode *end() { return &tree.header; }
    unsigned size() const { return tree.count; }
    InsertIter find(const unsigned &id) { return FUN_0892469c(&tree, id); }
    bool has(unsigned id) { return find(id).node != end(); }
    InsertResult insert(const TransferEntry_0892c57c &entry) { return FUN_08927564(&tree, entry); }
};
extern "C" unsigned FUN_08927b48(RbTree *, const unsigned &);

/* The storage manager, the owner of the queues (DAT_08bedb18). */
struct TimedSender_0892c57c {
    char unk_00[0x14];
    TimedQueue_0892c57c *queues[2];
    TransferMap_0892c57c transfers[2];
    TimedMessageList_0892c57c unk_4c[2];
    char unk_5c[8];
    MessageMap_08927dcc<FUN_08927ce4> maps[2];      /* +0x64: the posted messages, one for each queue */
    TimedMessageList_0892c57c finished;
    char unk_9c[8];
    TimedMessageList_0892c57c unk_a4[2];
    TimedMessageList_0892c57c unk_b4;
    TimedMessageList_0892c57c unk_bc;
    int unk_c4;
    char unk_c8[4];
    unsigned lock;
    char unk_d0[0x95];
    unsigned char flags[2];
    char unk_167;
    unsigned free_kb;
    unsigned cluster_kb;
    bool measured;
    DialogRequestRef_08922af0 dialogs[2];
    DialogRequestRef_08922af0 dialog;
};
extern "C" bool FUN_08927dcc(TimedSender_0892c57c *, const TimedMessageRef_0892c57c &, int);
extern "C" long long sceKernelGetSystemTimeWide(void);
extern "C" long long FUN_08ab7538(long long);
extern "C" int FUN_0892ce98(int, int, unsigned char);
extern char DAT_08bdb7d8;

#endif
