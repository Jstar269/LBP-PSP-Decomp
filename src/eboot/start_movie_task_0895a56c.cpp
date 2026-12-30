/* LBPMATCH module=EBOOT.BIN start=0x0895a56c end=0x0895a718 symbol=FUN_0895a56c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/root_0894a260.h"
#include "lbp/object_pool.h"

extern "C" {
    int FUN_08ad3088(void *lock);
    int FUN_08ad2810(void *lock);
    void *FUN_08adb810(unsigned int size, int align, int a2, int a3);
    void FUN_08927310(void *mgr, void *ref, int a2);
    void FUN_0895968c(unsigned);
}

extern unsigned DAT_08bef8f4;

// The task constructor also initializes a polymorphic callback at offset 8.
struct Completion_0895a56c : RootB_0894a260 {
    void (*fn)(unsigned);
    int unk_08;
};

struct TaskObj_0895a56c : RootB_0894a260 {
    virtual void destroy();
    int refs;
    Completion_0895a56c callback;
    TaskObj_0895a56c();
    static void *operator new(unsigned size) { return FUN_08adb810(size, 16, 0, 0); }
    static void *operator new(unsigned, void *slot) throw() { return slot; }
};

static inline void releaseTask(TaskObj_0895a56c *task)
{
    if (task) {
        FUN_08ad3088(&DAT_08bef8f4);
        int remaining = --task->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (!remaining)
            task->destroy();
    }
}

static inline void setTask(TaskObj_0895a56c *&slot, TaskObj_0895a56c *task)
{
    if (task) {
        FUN_08ad3088(&DAT_08bef8f4);
        ++task->refs;
        FUN_08ad2810(&DAT_08bef8f4);
    }
    TaskObj_0895a56c *old = slot;
    slot = task;
    releaseTask(old);
}

extern unsigned DAT_08bdb808;
extern ObjectPool<TaskObj_0895a56c> DAT_08beee10;
extern TaskObj_0895a56c *DAT_08befac8;
extern void *DAT_08bedb18;
extern unsigned char DAT_08befaf0;

extern "C" void FUN_0895a56c(void)
{
    DAT_08bdb808 = 50;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    TaskObj_0895a56c *obj;
    if (DAT_08beee10.top < DAT_08beee10.cap) {
        TaskObj_0895a56c *slot = DAT_08beee10.stack[DAT_08beee10.top++];
        obj = new (slot) TaskObj_0895a56c;
    } else {
        ++DAT_08beee10.heap_count;
        obj = new TaskObj_0895a56c;
    }
    FUN_08ad2810(&DAT_08bef8f4);
    FUN_08ad2810(&DAT_08bef8f4);
    setTask(DAT_08befac8, obj);
    releaseTask(obj);
    DAT_08befac8->callback.fn = FUN_0895968c;
    FUN_08927310(DAT_08bedb18, &DAT_08befac8, 0);
    DAT_08befaf0 = 1;
}
