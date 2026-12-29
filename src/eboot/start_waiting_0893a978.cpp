/* LBPMATCH module=EBOOT.BIN start=0x0893a978 end=0x0893a9e8 symbol=FUN_0893a978 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pending_completion.h"

extern "C" {
    void FUN_0893407c(CompletionQueue *queue);   /* removes the first entry and drops its reference */
    int FUN_0893a660(CompletionRegistry *self, PendingRequest **request);
}

static inline bool start_next(CompletionRegistry *self)
{
    if (self->ready[0].next == &self->ready[0])
        return false;
    if (self->pending[1].count + self->pending[2].count >= 32)
        return false;
    return FUN_0893a660(self, &static_cast<QueuedRequest *>(self->ready[0].next)->request) != 0;
}

/* Starts queued requests of this kind while its two trees hold fewer than 32. */
extern "C" void FUN_0893a978(CompletionRegistry *self)
{
    while (start_next(self))
        FUN_0893407c(&self->ready[0]);
}
