/* LBPMATCH module=EBOOT.BIN start=0x088cb174 end=0x088cb378 symbol=FUN_088cb174 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Takes the first finished request; a full one ends the queue's round, any other goes back to wait. */
#include "lbp/event_queue_owner.h"

extern "C" {
    void FUN_088c8f48(EventQueueOwner *self);
    void FUN_088c8398(QueuedEventList *list, const QueuedEventRef &event);
    void FUN_088c6710(EventQueueOwner *self, unsigned limit);
}

extern "C" void FUN_088cb174(EventQueueOwner *self)
{
    QueuedEventRef event(self->list_84.next->val);
    self->list_84.pop_front();
    FinishedRequest::Result &result = static_cast<FinishedRequest *>(event.ptr)->result;
    self->unk_d0 = result.unk_10;
    FUN_088c8f48(self);
    unsigned size = result.unk_18;
    unsigned limit = result.unk_24 + self->unk_b0;
    if (self->index == 0)
        limit = self->unk_d0 > 32767 ? 7040 : 6656;
    if (size >= limit) {
        self->state_60 += 3;
    } else {
        self->state_60 += 2;
        FUN_088c8398(&self->list_7c, QueuedEventRef(event));
        self->flags_8c &= ~0xfeU;
        FUN_088c6710(self, limit);
    }
}
