/* LBPMATCH module=EBOOT.BIN start=0x0893a140 end=0x0893a1b0 symbol=FUN_0893a140 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pending_completion.h"

extern "C" {
    void FUN_0893407c(CompletionQueue *queue);   /* removes the first entry and drops its reference */
    int FUN_08939e60(CompletionRegistry *self, PendingRequest **request);
}

static inline bool start_next(CompletionRegistry *self)
{
    if (self->ready[5].next == &self->ready[5])
        return false;
    if (self->pending[6].count + self->pending[7].count >= 4)
        return false;
    return FUN_08939e60(self, &static_cast<QueuedRequest *>(self->ready[5].next)->request) != 0;
}

/* Starts queued requests of this kind while its two trees hold fewer than 4. */
extern "C" void FUN_0893a140(CompletionRegistry *self)
{
    while (start_next(self))
        FUN_0893407c(&self->ready[5]);
}
