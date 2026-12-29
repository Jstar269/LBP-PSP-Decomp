#ifndef LBP_REQUEST_TREE_OWNERS_H
#define LBP_REQUEST_TREE_OWNERS_H
/* Request owners with paired tree indices or an array of response handles. */
#include "lbp/request_queue_base.h"
#include "lbp/rbnode.h"
#include "lbp/rd3b_list.h"
#include "lbp/tinyxml.h"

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
struct BatchIndex : RequestIndex {
    ~BatchIndex() { FUN_08856114(this, header.parent); }
};
struct BatchJob : Mid_08849d04 {
    char data[204];
    BatchIndex index;
    virtual ~BatchJob() {}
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
extern "C" void FUN_0887e580(void *connection);   /* aborts its HTTP request */
/* A request that another request has started. */
struct StartedRequest : PostedRef {
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void abort();
};
template<class Job> struct TransferQueue : Base_088794c4 {
    unsigned unk_c8;
    OwnedMessage owner;
    unsigned key[2];
    Job request;   /* 208 bytes in all, of which Job declares the first */
    char unk_dc[208 - sizeof(Job)];
    ResponseJob response;
    RequestHandle source;
    PostedRef *job;
    int mode;
    unsigned unk_284;
    OwnedMessage first;
    unsigned unk_28c[2];
    OwnedMessage second;
    unsigned unk_298[2];
    OwnedMessage result;
    unsigned unk_2a4;
    RequestHandle firstBuffer, secondBuffer, thirdBuffer;
    char *storage;
    unsigned char flags[4];

    virtual ~TransferQueue() {
        if (storage) FUN_08a9e0c4(storage);
        if (job) job->destroy();
    }
    /* Aborts what the request has started and marks it done. */
    virtual void t3() {
        FUN_0887e580(&request);
        static_cast<StartedRequest *>(source.p)->abort();
        FUN_0887e580(&response);
        finish();
    }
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
#endif
