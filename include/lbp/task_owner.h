#ifndef LBP_TASK_OWNER_H
#define LBP_TASK_OWNER_H
/* Request lookup result and task slot of its owner. */
#include "lbp/request_handle.h"
struct TaskResult : PostedRef {
    char unk_08[20];
    PostedRef *task;
};
struct TaskOwner {
    char unk_00[408];
    unsigned input;
    char args[20];
    RequestHandle task;
};
extern void *DAT_08bedc2c;
#endif
