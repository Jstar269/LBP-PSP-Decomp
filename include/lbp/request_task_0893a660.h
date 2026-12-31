#ifndef LBP_REQUEST_TASK_0893A660_H
#define LBP_REQUEST_TASK_0893A660_H
/* Requests of the service registry that wait for a task of the queue owner, kept in a map by the task. */
#include "lbp/pending_completion.h"
#include "lbp/timed_request_0892c57c.h"

struct PendingRequestRef_0893a660 {
    PendingRequest *p;
    PendingRequestRef_0893a660(PendingRequest *request) : p(request) { retainMessage(p); }
    PendingRequestRef_0893a660(const PendingRequestRef_0893a660 &other) : p(other.p) { retainMessage(p); }
    ~PendingRequestRef_0893a660() { releaseMessage(p); }
    PendingRequest *operator->() const { return p; }
};
struct TaskEntry_0893a660 {
    TimedItemBase_0892c57c *task;
    PendingRequestRef_0893a660 request;
    TaskEntry_0893a660(TimedItemBase_0892c57c *t, const PendingRequestRef_0893a660 &r) : task(t), request(r) {}
};
extern "C" InsertResult FUN_088eb2dc(RbTree *, const TaskEntry_0893a660 &);

/* The std::map of them: insert and erase. */
struct TaskMap_0893a660 {
    static InsertResult insert(RbTree &tree, const TaskEntry_0893a660 &entry) { return FUN_088eb2dc(&tree, entry); }
    static void erase(RbTree &tree, RbNode *node)
    {
        InsertNode<TaskEntry_0893a660> *removed = static_cast<InsertNode<TaskEntry_0893a660> *>(static_cast<RbNode *>(FUN_08b89b70(node, &tree.header)));
        removed->key.~TaskEntry_0893a660();
        freeTreeNode(removed, sizeof(*removed));
        --tree.count;
    }
};

extern TimedSender_0892c57c *DAT_08bedb18;
extern "C" bool FUN_08931db0(PendingRequest *, int, unsigned);
extern "C" TimedItemRef_0892c57c FUN_0883c534();
extern "C" void FUN_08942958(TimedItem_0892c57c *, const TextView &);
extern "C" bool FUN_0892edf4(TimedSender_0892c57c *, const TimedItemRef_0892c57c &, int, int);
#endif
