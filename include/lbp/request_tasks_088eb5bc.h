#ifndef LBP_REQUEST_TASKS_088EB5BC_H
#define LBP_REQUEST_TASKS_088EB5BC_H
/* The tasks that are under way, by address: a map whose values keep them alive. */
#include "lbp/profile_save_task.h"
#include "lbp/tree_insert_result.h"

struct TaskEntry {
    AsyncTask *key;
    TaskRef task;

    TaskEntry(AsyncTask *const &k, const TaskRef &t) : key(k), task(t) {}
};
struct TaskInsertion {
    InsertIter first;
    bool second;

    TaskInsertion(const InsertResult &other) : first(other.first), second(other.second) {}
};
extern "C" InsertResult FUN_088eb4d4(RbTree *tree, const TaskEntry &entry);
struct TaskMap : RbTree {
    TaskInsertion insert(const TaskEntry &entry) { return FUN_088eb4d4(this, entry); }
};
extern TaskMap DAT_08beeddc;

inline TaskEntry taskEntry(AsyncTask *key, TaskRef task) { return TaskEntry(key, task); }
#endif
