#ifndef LBP_ITEM_FILE_TASKS_088EFD48_H
#define LBP_ITEM_FILE_TASKS_088EFD48_H
/* The file tasks the item screens start: the resource a task fills, and the map of the tasks that run. */
#include "lbp/profile_save_task.h"
#include "lbp/resource_slot.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
#include "lbp/service_status_flags.h"
#include "lbp/text_concat.h"
#include "lbp/tree_insert_result.h"

/* A file task with the resource its data goes to. */
struct ItemFileTask : FileTask {
    ResourceSlot resource; /* +0x90 */

    void setResource(ResourceSlot value) { resource = value; }
};

/* A value of the map of running tasks. */
struct RunningTask {
    FileTask *task;
    FileTaskRef ref;

    explicit RunningTask(FileTask *started) : task(started), ref(started) {}
    RunningTask(FileTask *key, const FileTaskRef &value) : task(key), ref(value) {}
};

extern "C" {
    extern RbTree DAT_08beedc4;
    InsertResult FUN_088eb2dc(RbTree *tree, const RunningTask &value);
    void FUN_08aaa9a0(Text *text); /* to lower case */
    void FUN_089377f0(FileTaskRef *task);
}

inline InsertResult addTask(const RunningTask &value) { return FUN_088eb2dc(&DAT_08beedc4, value); }
inline void rememberTask(const FileTaskRef &task) { addTask(RunningTask(task.p, task)); }

/* Takes a task out of the map of running tasks (std::map::erase by key). */
struct RunningTaskIter {
    RbNode *node;

    RunningTaskIter(RbNode *from) : node(from) {}
    RunningTaskIter &operator++()
    {
        node = FUN_08b89838(node);
        return *this;
    }
    bool operator!=(const RunningTaskIter &other) const { return node != other.node; }
};

struct RunningTaskRange {
    RunningTaskIter first;
    RunningTaskIter last;

    RunningTaskRange(const RunningTaskIter &a, const RunningTaskIter &b) : first(a), last(b) {}
};

extern "C" {
    RunningTaskIter FUN_088e6e1c(RbTree *tree, FileTask *const &key);
    RunningTaskIter FUN_088e7d14(RbTree *tree, FileTask *const &key);
    void FUN_088ef50c(RbTree *tree, RunningTaskIter first, RunningTaskIter last);
}

inline unsigned countTasks(RunningTaskIter first, RunningTaskIter last)
{
    unsigned count = 0;
    while (first != last) {
        ++first;
        ++count;
    }
    return count;
}

inline RunningTaskRange equalRange(RbTree *tree, FileTask *const &key)
{
    return RunningTaskRange(FUN_088e6e1c(tree, key), FUN_088e7d14(tree, key));
}

inline unsigned eraseTask(RbTree *tree, FileTask *const &key)
{
    RunningTaskRange range = equalRange(tree, key);
    unsigned count = countTasks(range.first, range.last);
    FUN_088ef50c(tree, range.first, range.last);
    return count;
}

/* What a request for an item's file carries: the item and the kind of file. */
struct ItemRequest {
    SelectionItem *item;
    int kind;
};

/* Gives an item its picture. */
inline void setPicture(SelectionItem *item, const ResourceSlot &picture) { assignResource(&item->resource.ptr, picture.ptr); }

extern "C" {
    bool FUN_088d32ec(SelectionItem *item);
    void FUN_088d3104(SelectionItem *item, unsigned flags, bool on);
    void FUN_088d4cf8(SelectionItem *item, Text *path);
    void FUN_088d4ae0(SelectionItem *item, Text *path, int kind);
    unsigned FUN_089ea5c8(int kind);
    void FUN_088f2774(Screen_088ebf44 *self, const TextView &name, int size, void (*callback)(), void *data, void *owner);
    void FUN_088ebab8(Screen_088ebf44 *self, TextView name, bool unk);
    extern const char *DAT_08bdbdd8[]; /* file name endings */
}

#endif
