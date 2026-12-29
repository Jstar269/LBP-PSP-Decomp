/* LBPMATCH module=EBOOT.BIN start=0x0895d848 end=0x0895d9b8 symbol=FUN_0895d848 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/object_pool.h"
#include "lbp/profile_save_task.h"

inline void *operator new(unsigned, void *place) throw() { return place; }
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int, int);
extern "C" void FUN_0892160c(void *);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct FileTaskSpace_0895d848 {
    char bytes[152];
    FileTaskSpace_0895d848() { FUN_0892160c(this); }
};
extern ObjectPool<FileTaskSpace_0895d848> DAT_08bedab0;
extern "C" {
    void FUN_0895e39c();
    void FUN_0895e530();
    void FUN_0895e454();
    void FUN_089377f0(FileTaskRef *);
}

struct TaskLock_0895d848 {
    TaskLock_0895d848() { FUN_08ad3088(&DAT_08bef8f4); }
    ~TaskLock_0895d848() { FUN_08ad2810(&DAT_08bef8f4); }
};
inline FileTask *take_task()
{
    FileTaskSpace_0895d848 *space;
    if (DAT_08bedab0.top < DAT_08bedab0.cap) {
        space = new (DAT_08bedab0.stack[DAT_08bedab0.top++]) FileTaskSpace_0895d848;
    } else {
        DAT_08bedab0.heap_count++;
        space = new (16, 0, 0) FileTaskSpace_0895d848;
    }
    return reinterpret_cast<FileTask *>(space);
}
inline FileTaskRef make_task()
{
    FileTaskRef made;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    FileTask *task = take_task();
    FUN_08ad2810(&DAT_08bef8f4);
    made.p = task;
    FUN_08ad2810(&DAT_08bef8f4);
    return made;
}

/* Starts to read a file whose parts come in through three callbacks. */
extern "C" void FUN_0895d848(void *self, void *, const TextView &path)
{
    FileTaskRef task(make_task());
    TextView key = path;
    FUN_089211a8(task.p, key);
    task.p->onData = FUN_0895e39c;
    task.p->onFinish = FUN_0895e530;
    task.p->owner = self;
    task.p->callback = FUN_0895e454;
    task.p->context = 0;
    FUN_089377f0(&task);
}
