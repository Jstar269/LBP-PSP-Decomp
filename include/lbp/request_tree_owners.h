#ifndef LBP_REQUEST_TREE_OWNERS_H
#define LBP_REQUEST_TREE_OWNERS_H
/* Request owners with paired tree indices or an array of response handles. */
#include "lbp/request_queue_base.h"
#include "lbp/rbnode.h"
#include "lbp/rd3b_list.h"

struct RequestIndex {
    unsigned compare;
    RbNode header;
    unsigned count;
};
extern "C" void FUN_0885e00c(RequestIndex *, RbNode *);
extern "C" void FUN_08869c88(RequestIndex *, RbNode *);
extern "C" void FUN_08856114(RequestIndex *, RbNode *);
extern "C" void FUN_08868d78(void *);
extern "C" void FUN_0886b2fc(void *);

struct ResponseIndex : RequestIndex {
    struct Node : RbNode { unsigned value[4]; };
    ~ResponseIndex() {
        RbNode *p = header.parent;
        while (p) {
            FUN_0885e00c(this, p->right);
            RbNode *left = p->left;
            FUN_08868d78(static_cast<Node *>(p)->value);
            freeTreeNode(p, sizeof(Node));
            p = left;
        }
    }
};
struct MessageIndex : RequestIndex {
    struct Node : RbNode { unsigned key; LockedRef *item; unsigned unk_18[2]; };
    ~MessageIndex() {
        RbNode *p = header.parent;
        while (p) {
            FUN_08869c88(this, p->right);
            RbNode *left = p->left;
            releaseMessage(static_cast<Node *>(p)->item);
            freeTreeNode(p, sizeof(Node));
            p = left;
        }
    }
};
template<class Job> struct IndexedQueue : Base_088794c4 {
    MessageIndex messages;
    ResponseIndex responses;
    Job job;
    virtual ~IndexedQueue() {}
};

struct MessageChain : ListLink {
    struct Entry : ListLink { unsigned unk_08[3]; LockedRef *item; unsigned unk_18; };
    ~MessageChain() {
        for (ListLink *p = next; p != this; ) {
            ListLink *after = p->next;
            releaseMessage(static_cast<Entry *>(p)->item);
            freeTreeNode(p, sizeof(Entry));
            p = after;
        }
    }
};
struct BatchJob : Mid_08849d04 {
    char data[204];
    RequestIndex index;
    virtual ~BatchJob() { FUN_08856114(&index, index.header.parent); }
};
struct ResponseJob {
    char data[208];
    ~ResponseJob() { FUN_0886b2fc(this); }
};
template<class Job> struct BatchQueue : Base_088794c4 {
    char unk_c8[12];
    Job first;
    char unk_d8[204];
    BatchJob batch;
    ResponseJob response;
    MessageChain messages;
    RequestHandle handles[17];
    virtual ~BatchQueue() {}
};
struct OwnedMessage {
    LockedRef *item;
    ~OwnedMessage() { releaseMessage(item); }
};
extern "C" void FUN_08a9e0c4(void *);
template<class Job> struct TransferQueue : Base_088794c4 {
    unsigned unk_c8;
    OwnedMessage owner;
    unsigned key[2];
    Job request;
    char unk_dc[204];
    ResponseJob response;
    RequestHandle source;
    PostedRef *job;
    int mode;
    unsigned unk_284;
    OwnedMessage first;
    unsigned unk_28c[2];
    OwnedMessage second;
    unsigned unk_298[2];
    RequestHandle result;
    unsigned unk_2a4;
    RequestHandle firstBuffer, secondBuffer, thirdBuffer;
    char *storage;
    unsigned char flags[4];

    virtual ~TransferQueue() {
        if (storage) FUN_08a9e0c4(storage);
        if (job) job->destroy();
    }
};
struct RequestText {
    void *vtable;
    char data[48];
    void *storage;
    char tail[16];
    PostedRef *job;
    ~RequestText();
};
extern char DAT_08bae6e0[], DAT_08bedb94[];
extern "C" void FUN_08843f48(void *);
inline RequestText::~RequestText() {
    vtable = DAT_08bae6e0;
    if (storage != DAT_08bedb94 && storage) FUN_08a9e0c4(storage);
    FUN_08843f48(this);
}
struct QueryJob : Mid_08849d04 {
    char data[204];
    RequestText text;
    virtual ~QueryJob() {}
};
extern "C" void FUN_08851cd0(RequestIndex *, RbNode *);
extern "C" void FUN_08866624(void *);
struct QueryIndex : RequestIndex {
    struct Node : RbNode { unsigned key; unsigned value[2]; };
    ~QueryIndex() {
        RbNode *p = header.parent;
        while (p) {
            FUN_08851cd0(this, p->right);
            RbNode *left = p->left;
            FUN_08866624(static_cast<Node *>(p)->value);
            freeTreeNode(p, sizeof(Node));
            p = left;
        }
    }
};
template<class Job> struct QueryQueue : Base_088794c4 {
    RequestText text;
    char unk_114[24];
    Job query;
    QueryIndex index;
    virtual ~QueryQueue() {
        if (text.job) text.job->destroy();
    }
};
#endif
