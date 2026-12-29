#ifndef LBP_TAKE_PENDING_0893BF80_H
#define LBP_TAKE_PENDING_0893BF80_H
/* Value-key wrapper for takePending used by tu-180 completion handlers 0x0893bf80..0x0893d48c. Used by near misses only. */
#include "lbp/pending_completion.h"

struct ReplyPtr_0893bf80 {
    ServiceReply *ptr;
    ReplyPtr_0893bf80(ServiceReply *p) : ptr(p) { retainMessage(ptr); }
    ~ReplyPtr_0893bf80() { releaseMessage(ptr); }
};

struct ReqPtr_0893bf80 {
    PendingRequest *ptr;
    ReqPtr_0893bf80() {}
    ~ReqPtr_0893bf80() { releaseMessage(ptr); }
};

inline void takePending_0893bf80(RbTree &tree, ServiceReply *&key, PendingRequest *&request)
{
    CompletionNode *node = FUN_08930c48(&tree, &key);
    request = node->request;
    retainMessage(request);
    CompletionNode *removed = FUN_08b89b70(node, &tree.header);
    releaseMessage(removed->request);
    freeTreeNode(removed, sizeof(*removed));
    --tree.count;
}

#endif
