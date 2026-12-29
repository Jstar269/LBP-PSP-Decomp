/* LBPMATCH module=EBOOT.BIN start=0x08923e50 end=0x08923f04 symbol=FUN_08923e50 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"

struct Part_08923e50 {
    char unk_00[44];
    int cancelled;
    char unk_30[4];
};
struct Task_08923e50 {
    char unk_00[36];
    int cancelled;
    char unk_28[16];
    unsigned part_count;
    Part_08923e50 *parts;

    void cancel()
    {
        cancelled = 1;
        if (parts && part_count) {
            Part_08923e50 *part = parts;
            for (int i = 0, count = part_count; i != count; ++i)
                part[i].cancelled = 1;
        }
    }
};
struct TaskNode_08923e50 : ListLink {
    Task_08923e50 *task;
};
struct TaskQueue_08923e50 {
    char unk_00[8];
    unsigned lock;
    char unk_0c[148];
    ListLink pending;
};
extern "C" {
    void FUN_08ad3088(void *lock);
    void FUN_08ad2810(void *lock);
    void FUN_089239d0(Task_08923e50 *task);   /* calls the task's callback */
    void FUN_08923d84(ListLink *list);        /* drops the references and frees the nodes */
}

struct Guard_08923e50 {
    void *lock;
    Guard_08923e50(void *lock) : lock(lock) { FUN_08ad3088(lock); }
    ~Guard_08923e50() { FUN_08ad2810(lock); }
};

/* Cancels every waiting task and empties the queue. */
extern "C" void FUN_08923e50(TaskQueue_08923e50 *self)
{
    Guard_08923e50 guard(&self->lock);
    ListLink *end = &self->pending;
    ListLink *first = end->next;
    if (first == end)
        return;
    for (TaskNode_08923e50 *it = static_cast<TaskNode_08923e50 *>(first); it != end;
         it = static_cast<TaskNode_08923e50 *>(it->next)) {
        Task_08923e50 *task = it->task;
        task->cancel();
        FUN_089239d0(task);
    }
    FUN_08923d84(end);
    end->next = end;
    end->prev = end;
}
