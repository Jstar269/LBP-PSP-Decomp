#ifndef LBP_RESOURCE_LOAD_089F0FB8_H
#define LBP_RESOURCE_LOAD_089F0FB8_H
/* Files loaded into resources: the calls that make a resource and start the file task that fills it. */
#include "lbp/file_task_callbacks.h"
#include "lbp/text_concat.h"
#include "lbp/resource_slot.h"

extern "C" {
    void FUN_089f1a64(int id);   /* puts an id on the stack of ids */
    int FUN_089f19c0(int id);    /* takes it off */
    void FUN_08a9c3ac(Text *text, const TextView &from);                  /* assigns */
    void FUN_08a9c860(Text *text, TextView from, TextView to);            /* replaces each from by to */
    ResourceSlot FUN_0883b0a0(const TextView &name);                      /* makes a resource */
}

inline bool lacksFlags(const FileTask *task, unsigned mask) { return (~task->flags & mask) == mask; }

/* Who gives and takes back the memory for a task's data. */
inline void setTaskMemory(FileTask *task, void (*allocate)(), void (*release)(), void *context)
{
    task->onData = allocate;
    task->onFinish = release;
    task->context = context;
}

inline void setTaskCallback(FileTask *task, void (*callback)(), void *owner)
{
    task->callback = callback;
    task->owner = owner;
}
#endif
