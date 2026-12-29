/* LBPMATCH module=EBOOT.BIN start=0x0893b058 end=0x0893b0c8 symbol=FUN_0893b058 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pending_completion.h"

extern "C" {
    void FUN_0893407c(CompletionQueue *queue);   /* removes the first entry and drops its reference */
    int FUN_0893ad34(CompletionRegistry *self, PendingRequest **request);
}

static inline bool start_next(CompletionRegistry *self)
{
    if (self->ready[1].next == &self->ready[1])
        return false;
    if (self->pending[2].count + self->pending[1].count >= 32)
        return false;
    return FUN_0893ad34(self, &static_cast<QueuedRequest *>(self->ready[1].next)->request) != 0;
}

/* Starts queued requests of this kind while its two trees hold fewer than 32. */
extern "C" void FUN_0893b058(CompletionRegistry *self)
{
    while (start_next(self))
        FUN_0893407c(&self->ready[1]);
}
