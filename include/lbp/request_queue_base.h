#ifndef LBP_REQUEST_QUEUE_BASE_H
#define LBP_REQUEST_QUEUE_BASE_H
/* Dual-base request owner with a list and an embedded job. */
#include "lbp/request_handle.h"
#include "lbp/locked_tree_heap.h"
#include "lbp/rd2a_list.h"
#include "lbp/request_base_08854d60.h"

struct PendingRequests {
    ListNode *next, *prev;
    ~PendingRequests() {
        ListNode *node = next;
        while (node != reinterpret_cast<ListNode *>(this)) {
            ListNode *after = node->next;
            releaseMessage(static_cast<PostedRef *>(node->data));
            freeTreeNode(node, sizeof(*node));
            node = after;
        }
    }
};
template<class Job>
struct Obj_0886ad64 : Base_088794c4 {
    PendingRequests pending;
    Job job;
    virtual ~Obj_0886ad64() {}
};
#endif
