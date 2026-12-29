/* LBPMATCH module=EBOOT.BIN start=0x0893bb00 end=0x0893bb70 symbol=FUN_0893bb00 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pending_completion.h"

extern "C" {
    void FUN_0893407c(CompletionQueue *queue);   /* removes the first entry and drops its reference */
    int FUN_0893b878(CompletionRegistry *self, PendingRequest **request);
}

static inline bool start_next(CompletionRegistry *self)
{
    if (self->ready[6].next == &self->ready[6])
        return false;
    if (self->pending[7].count + self->pending[6].count >= 4)
        return false;
    return FUN_0893b878(self, &static_cast<QueuedRequest *>(self->ready[6].next)->request) != 0;
}

/* Starts queued requests of this kind while its two trees hold fewer than 4. */
extern "C" void FUN_0893bb00(CompletionRegistry *self)
{
    while (start_next(self))
        FUN_0893407c(&self->ready[6]);
}
