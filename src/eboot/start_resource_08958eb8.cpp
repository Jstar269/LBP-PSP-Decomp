/* LBPMATCH module=EBOOT.BIN start=0x08958eb8 end=0x0895910c symbol=FUN_08958eb8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/file_task_block_088c32b8.h"
#include "lbp/profile_save_task.h"
#include "lbp/resource_slot.h"

struct ResourceJob_08958eb8 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    char unk_08[56];
    int state;
    int unk_44;
    TextView path;
    char unk_50[32];
    bool *wanted;

    bool isWaiting() const { return state == 0 && *wanted; }
    const TextView &name() const { return path; }
};
typedef Counted<ResourceJob_08958eb8> JobRef_08958eb8;
struct ResourceLoader_08958eb8 {
    char unk_00[8];
    ResourceSlot resource;
    bool started;
    bool failed;
};
extern "C" {
    void *FUN_08adb810(unsigned size, unsigned align, int, int);
    void FUN_08958b40();
    void FUN_089591f4();
    void FUN_0895910c();
    void FUN_089377f0(FileTaskRef *);
    ResourceSlot FUN_089589a4(const TextView &);
}

inline void *operator new(unsigned, void *p) throw() { return p; }
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

inline FileTaskBlock_088c32b8 *newFileTask()
{
    FileTaskBlock_088c32b8 *task;
    if (DAT_08bedab0.top < DAT_08bedab0.cap) {
        task = new (DAT_08bedab0.stack[DAT_08bedab0.top++]) FileTaskBlock_088c32b8;
    } else {
        DAT_08bedab0.heap_count++;
        task = new (16, 0, 0) FileTaskBlock_088c32b8;
    }
    return task;
}
inline FileTaskRef makeFileTask()
{
    FileTaskRef made;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    FileTask *task = reinterpret_cast<FileTask *>(newFileTask());
    FUN_08ad2810(&DAT_08bef8f4);
    made.p = task;
    FUN_08ad2810(&DAT_08bef8f4);
    return made;
}

inline void setPath(FileTask *task, TextView path) { FUN_089211a8(task, path); }
inline ResourceSlot createResource(const TextView &from)
{
    TextView path = from;
    return FUN_089589a4(path);
}

/* Creates the resource a job names and starts reading its file. */
extern "C" void FUN_08958eb8(const JobRef_08958eb8 &request, ResourceLoader_08958eb8 *self)
{
    JobRef_08958eb8 job(request);
    self->failed = false;
    if (job.p->isWaiting()) {
        self->resource = createResource(job.p->name());
        FileTaskRef task = makeFileTask();
        setPath(task.p, job.p->name());
        task.p->onData = FUN_08958b40;
        task.p->onFinish = FUN_089591f4;
        task.p->callback = FUN_0895910c;
        task.p->context = 0;
        task.p->owner = self;
        FUN_089377f0(&task);
        self->started = true;
    }
}
