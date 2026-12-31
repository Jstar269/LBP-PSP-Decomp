#ifndef LBP_PENDING_COMPLETION_H
#define LBP_PENDING_COMPLETION_H
/* Request replies, pending maps and completion queues in the service registry. */
#include "lbp/service_types.h"
#include "lbp/path_hash.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/locked_tree_heap.h"

struct ServiceReply : LockedRef {
    char unk_08[56];
    int status;
    char unk_44[24];
    unsigned *remaining;
    char unk_60[16];
    unsigned value;
    int unk_74;
    unsigned *size;
    int getStatus() const { return status; }
};
struct PendingRequest : LockedRef {
    char unk_08[8];
    TextView path;
    char unk_18[16];
    unsigned value, extra, remaining;
    int error, status;
    unsigned short flags;
    char unk_3e[46];
    unsigned slots[3];
    unsigned sizes[2];
    unsigned pending;
    void notify();
    void fail(int e, int s) { error = e; status = s; }
};
struct CompletionNode : RbNode {
    unsigned key;
    PendingRequest *request;
};
extern "C" CompletionNode *FUN_08930c48(RbTree *, ServiceReply **);
extern "C" CompletionNode *FUN_08b89b70(RbNode *, RbNode *);
extern "C" void FUN_08931ce0(PendingRequest *, int);
extern "C" void FUN_089374b4(CompletionQueue *, PendingRequest **);

inline void PendingRequest::notify()
{
    for (int i = 0; i < 3; ++i)
        if (slots[i])
            FUN_08931ce0(this, i);
}

inline void takePending(RbTree &tree, ServiceReply **key, PendingRequest *&request)
{
    CompletionNode *node = FUN_08930c48(&tree, key);
    request = node->request;
    retainMessage(request);
    CompletionNode *removed = FUN_08b89b70(node, &tree.header);
    releaseMessage(removed->request);
    freeTreeNode(removed, sizeof(*removed));
    --tree.count;
}
#endif
