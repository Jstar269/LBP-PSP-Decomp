#ifndef LBP_TASK_TYPES_H
#define LBP_TASK_TYPES_H
/* Task callbacks, their data and routing state. */
#ifdef __cplusplus
#include "lbp/locked_message_ref.h"
struct TbTask : LockedRef {
#else
struct TbTask {
    void *vt;
    int refs;
#endif
    char unk_08[32];
    unsigned priority;
    void *unk_2c;
    int unk_30, state, unk_38;
    unsigned short flags;
    char unk_3e[22];
    void (*callbacks[3])(struct TbTask **, void **, int);
    int arguments[3];
    void *slots[3];
    int pending[3], contexts[3];
};
#endif
