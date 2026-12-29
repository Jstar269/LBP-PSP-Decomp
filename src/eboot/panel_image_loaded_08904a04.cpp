/* LBPMATCH module=EBOOT.BIN start=0x08904a04 end=0x08904b74 symbol=FUN_08904a04 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/image_loader_08904794.h"

/* The job of the pool at 0x08bee614; its functions at +0x2c and +0x34 are called with the word behind each. */
struct Job_08904a04 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    char unk_08[32];
    ResourceSlot image;
    void (*unk_2c)();
    void *unk_30;
    void (*unk_34)();
    void *unk_38;
    int priority;
};

extern "C" {
    Counted<Job_08904a04> FUN_088c1358();
    void FUN_0893862c(const Counted<Job_08904a04> &job);
    void FUN_089045c0();
}

/* The panel's image has been read: hands the bytes to the resource and queues a job for it. */
extern "C" void FUN_08904a04(const FileTaskRef &task, Panel_08906eac *panel)
{
    TextView path = task.p->path;
    void *data = reinterpret_cast<void *>(task.p->unk_2c);
    loadedResource(panel->image)->loaded(path, data, task.p->unk_28, !task.p->error);
    Counted<Job_08904a04> job(FUN_088c1358());
    job.p->image = ResourceSlot(panel->image.ptr);
    job.p->unk_34 = FUN_089045c0;
    job.p->unk_38 = panel;
    job.p->priority = 19;
    FUN_0893862c(job);
}
