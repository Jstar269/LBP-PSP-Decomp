/* LBPMATCH module=EBOOT.BIN start=0x08881018 end=0x08881564 symbol=FUN_08881018 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/queued_requests_088802ac.h"
#include "lbp/request_nodes.h"

extern "C" void FUN_0884bd24(PostedRef *, const char *);
extern "C" bool FUN_0884bbd8(PostedRef *, const RequestHandle &);
extern "C" ListLink *FUN_088807f0(RbTree *, const int *);

extern "C" bool FUN_08881018(void *messages, int kind, const ScreenMessage_088f421c *message, bool batch)
{
    RequestQueue_08881018 *self = static_cast<RequestQueue_08881018 *>(messages);
    if (self->busy)
        return false;
    if (batch) {
        RequestHandle &job = self->batches[kind].slot.task;
        if (!job.p) {
            self->batches[kind].slot.state = 3;
            self->batches[kind].slot.unk_24 = 0;
            self->batches[kind].slot.owner = self;
            self->batches[kind].slot.unk_2c = false;
            self->batches[kind].slot.unk_2d = false;
            PostedRef *task = FUN_08a9e838(468);
            FUN_0884bd24(task, "batcher");
            job = RequestHandle(task);
            self->batches[kind].ready = true;
        }
        RequestSlot_08881018 slot;
        slot.data = *message;
        slot.state = 0;
        slot.unk_24 = 0;
        slot.owner = self;
        slot.unk_2c = false;
        slot.unk_2d = false;
        slot.task = RequestHandle(self->factories[kind](&slot));
        RequestHandle target = self->batches[kind].slot.task;
        FUN_0884bbd8(target.p, slot.task);
    } else {
        if (!self->slots[kind].task.p) {
            if (self->factories[kind]) {
                RequestSlot_08881018 &slot = self->slots[kind];
                slot.state = 0;
                slot.unk_24 = 0;
                slot.owner = self;
                slot.data = *message;
                slot.unk_2c = false;
                slot.unk_2d = false;
                slot.task = RequestHandle(self->factories[kind](&slot));
            } else {
                ListLink *end = FUN_088807f0(&self->groups, &kind);
                Entry_088802ac *entry = allocateRequestNode<Entry_088802ac>();
                new (&entry->data) ScreenMessage_088f421c(*message);
                FUN_08b88fac(entry, end);
            }
        }
        self->idle = false;
    }
    return true;
}
