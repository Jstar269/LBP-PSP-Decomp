#ifndef LBP_TASK_MAP_ERASE_088EF7F8_H
#define LBP_TASK_MAP_ERASE_088EF7F8_H
/* Erasing a finished task from the map of running tasks (0x08beedc4) by its key, as std::map::erase(key) does it. */
#include "lbp/load_request_088b1f78.h"
#include "lbp/rd1c_rbtree.h"

struct TaskIter {
    RbNode *node;

    TaskIter(RbNode *n) : node(n) {}
    TaskIter &operator++();
    bool operator!=(const TaskIter &o) const { return node != o.node; }
};

struct TaskRange {
    TaskIter first;
    TaskIter second;

    TaskRange(const TaskIter &a, const TaskIter &b) : first(a), second(b) {}
};

extern RbTree DAT_08beedc4;
extern "C" {
    RbNode *FUN_08b89838(RbNode *n);
    TaskIter FUN_088e6e1c(RbTree *t, LoadRequest_088b1f78 *const &k);
    TaskIter FUN_088e7d14(RbTree *t, LoadRequest_088b1f78 *const &k);
    void FUN_088ef50c(RbTree *t, TaskIter first, TaskIter last);
}

inline TaskIter &TaskIter::operator++()
{
    node = FUN_08b89838(node);
    return *this;
}

inline unsigned taskDistance(TaskIter first, TaskIter last)
{
    unsigned n = 0;
    while (first != last) {
        ++first;
        ++n;
    }
    return n;
}

inline TaskRange taskRange(RbTree *t, LoadRequest_088b1f78 *const &k)
{
    return TaskRange(FUN_088e6e1c(t, k), FUN_088e7d14(t, k));
}

inline unsigned eraseTask(RbTree *t, LoadRequest_088b1f78 *const &k)
{
    TaskRange p = taskRange(t, k);
    unsigned n = taskDistance(p.first, p.second);
    FUN_088ef50c(t, p.first, p.second);
    return n;
}
#endif
