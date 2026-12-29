/* LBPMATCH module=EBOOT.BIN start=0x0883ada4 end=0x0883afc8 symbol=FUN_0883ada4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/pooled_io_0883ada4.h"

extern ObjectPool<Buffer_0883ada4> DAT_08be8400;
extern "C" void FUN_08af7058(void *, unsigned, void *);

static inline void replace(Counted<Buffer_0883ada4> &slot, const Counted<Buffer_0883ada4> &value)
{
    Counted<Buffer_0883ada4> copy(value);
    Buffer_0883ada4 *old = slot.p;
    slot.p = copy.p;
    copy.p = old;
}

extern "C" void FUN_0883ada4(Job_0883ada4 *job, void *source, const unsigned &size)
{
    job->source = source;
    job->size = size;
    if (source) {
        Counted<Buffer_0883ada4> &slot = job->buffer;
        replace(slot, takePooled(DAT_08be8400));
        FUN_08af7058(job->source, job->size, slot.p->data);
    } else {
        Counted<Buffer_0883ada4> old;
        old.p = job->buffer.p;
        job->buffer.p = 0;
    }
}
