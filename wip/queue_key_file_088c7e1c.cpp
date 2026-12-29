/* LBPMATCH module=EBOOT.BIN start=0x088c7e1c end=0x088c7ff4 symbol=FUN_088c7e1c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/object_pool.h"
#include "lbp/profile_save_task.h"
inline void *operator new(__SIZE_TYPE__, void *place) throw() { return place; }
extern "C" void *FUN_08adb810(unsigned size, int alignment, int heap, int flags);
inline void *operator new(__SIZE_TYPE__ size, int alignment, int heap, int flags) { return FUN_08adb810(size, alignment, heap, flags); }

extern "C" void FUN_08945f60(void *);
/* The task as the pool makes it. */
struct KeyFileBlock_088c7e1c {
    char bytes[120];
    KeyFileBlock_088c7e1c() { FUN_08945f60(this); }
};
struct KeyFileTask_088c7e1c : AsyncTask {
    char unk_40[56];
};
typedef Counted<KeyFileTask_088c7e1c> KeyFileRef;
/* The handle the task manager takes. */
struct TaskArgument_088c7e1c : TaskRef {
    TaskArgument_088c7e1c(const KeyFileRef &from)
    {
        AsyncTask *task = from.p;
        p = task;
        if (task) {
            FUN_08ad3088(&DAT_08bef8f4);
            task->refs++;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
};
extern ObjectPool<KeyFileBlock_088c7e1c> DAT_08bede28;
struct Owner_088c7e1c {
    char pad_00[96];
    int state;
};
extern "C" void FUN_088c7ff4();
inline KeyFileBlock_088c7e1c *newKeyFileTask()
{
    KeyFileBlock_088c7e1c *task;
    if (DAT_08bede28.top < DAT_08bede28.cap) {
        task = new (DAT_08bede28.stack[DAT_08bede28.top++]) KeyFileBlock_088c7e1c;
    } else {
        DAT_08bede28.heap_count++;
        task = new (16, 0, 0) KeyFileBlock_088c7e1c;
    }
    return task;
}
inline KeyFileRef makeKeyFileTask()
{
    KeyFileRef ref;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    KeyFileBlock_088c7e1c *task = newKeyFileTask();
    FUN_08ad2810(&DAT_08bef8f4);
    ref.p = reinterpret_cast<KeyFileTask_088c7e1c *>(task);
    FUN_08ad2810(&DAT_08bef8f4);
    return ref;
}
inline void setCallback(void (*&function)(), void *&owner, void (*to)(), void *whose)
{
    function = to;
    owner = whose;
}
extern const char DAT_08bb3d8c[]; /* "memstick_profile/myprofile/lbpkey.bin" */
extern "C" void FUN_088c7e1c(Owner_088c7e1c *self)
{
    KeyFileRef task = makeKeyFileTask();
    TextView path(DAT_08bb3d8c);
    FUN_08942958(task.p, path);
    setCallback(task.p->callback, task.p->owner, FUN_088c7ff4, self);
    void *manager = DAT_08bedb18;
    FUN_0892edf4(manager, TaskArgument_088c7e1c(task), 7, 12);
    self->state++;
}
// 3 of 118 words: retail loads the high half of the task manager address between the two stores of the callback and its owner.
// Ruled out: plain member stores (the pool code then changes, 120 words), other statement orders, the manager passed directly or read through a reference.
// near miss from lane ad1229-p22 (unreviewed)
