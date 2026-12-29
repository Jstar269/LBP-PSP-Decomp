/* LBPMATCH module=EBOOT.BIN start=0x088f862c end=0x088f8748 symbol=FUN_088f862c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/resource_slot.h"

struct Progress_088f862c {
    int done, total;
    Progress_088f862c(const Progress_088f862c &other) : done(other.done), total(other.total) {}
};
struct Task_088f862c {
    char unk_00[16];
    Progress_088f862c progress;
    char unk_18[16];
    int unk_28;
    int unk_2c;
    char unk_30[4];
    int error;
};
struct Listener_088f862c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void finished(Progress_088f862c progress, const int &size, int, bool complete);
};
struct Transfer_088f862c {
    char unk_00[104];
    Listener_088f862c *listener;
};
extern "C" void FUN_088f801c(TransferQueue_088f862c *);

extern "C" void FUN_088f862c(Task_088f862c **ref, Transfer_088f862c *transfer)
{
    TransferQueue_088f862c *queue = &DAT_08beee0c->transfers;
    bool idle = queue->waiting <= 0;
    if (transfer && transfer->listener) {
        Task_088f862c *task = *ref;
        int size = task->unk_2c;
        bool complete = task->error == 0 && !idle;
        if (complete) {
            transfer->listener->finished(task->progress, size, task->unk_28, true);
        } else {
            transfer->listener->finished(task->progress, size, task->unk_28, false);
            Listener_088f862c *listener = transfer->listener;
            transfer->listener = 0;
            if (listener)
                FUN_088050b8(listener);
        }
    }
    if (!idle && --queue->waiting <= 0)
        FUN_088f801c(queue);
}
