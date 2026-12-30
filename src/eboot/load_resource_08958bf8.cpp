/* LBPMATCH module=EBOOT.BIN start=0x08958bf8 end=0x08958eb8 symbol=FUN_08958bf8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/movie_load_08958bf8.h"
#include "lbp/text_concat.h"
#include "lbp/object_pool.h"
#include "lbp/profile_save_task.h"

extern "C" void *FUN_08adb810(unsigned, int, int, int);
struct Job_08958bf8 : AsyncTask {
    char pad_40[56];

    Job_08958bf8();
    static void *operator new(unsigned size) { return FUN_08adb810(size, 16, 0, 0); }
    static void *operator new(unsigned, void *slot) throw() { return slot; }
};

static inline void setCallback(AsyncTask &job, void (*fn)(), MovieLoad_08958bf8 *owner)
{
    job.callback = fn;
    job.owner = owner;
}

struct LoadService_08958bf8 {
    virtual ~LoadService_08958bf8();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void submit(void (*callback)(), MovieLoad_08958bf8 *owner, int, int);
};

extern ObjectPool<Job_08958bf8> DAT_08bede28;

extern "C" {
    void FUN_08aaa9a0(Text *text);
    int FUN_08aaab78(const TextView &view);
    void FUN_0895874c();
    void FUN_08958eb8();
}

extern "C" void FUN_08958bf8(MovieLoad_08958bf8 *self, const char *path)
{
    Text normalized(path);
    FUN_08aaa9a0(&normalized);
    if (FUN_08aaab78(TextView(normalized))) {
        self->resource = ResourceSlot(FUN_08aaab30(DAT_08be84a8, path));
        LoadService_08958bf8 *service = static_cast<LoadService_08958bf8 *>(self->resource.ptr->payload);
        self->unk_0c = 1;
        service->submit(FUN_0895874c, self, 0, 1);
    } else {
        FUN_08ad3088(&DAT_08bef8f4);
        FUN_08ad3088(&DAT_08bef8f4);
        Job_08958bf8 *job;
        if (DAT_08bede28.top < DAT_08bede28.cap) {
            Job_08958bf8 *slot = DAT_08bede28.stack[DAT_08bede28.top++];
            job = new (slot) Job_08958bf8;
        } else {
            ++DAT_08bede28.heap_count;
            job = new Job_08958bf8;
        }
        FUN_08ad2810(&DAT_08bef8f4);
        FUN_08ad2810(&DAT_08bef8f4);
        TaskRef ref;
        ref.p = job;
        FUN_08942958(ref.p, TextView(normalized));
        setCallback(*job, FUN_08958eb8, self);
        FUN_0892edf4(DAT_08bedb18, TaskRef(ref), 7, 12);
        self->unk_0d = 1;
    }
    self->path = path;
}
