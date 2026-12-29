/* LBPMATCH module=EBOOT.BIN start=0x0894a4ec end=0x0894a554 symbol=FUN_0894a4ec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile completion bytes in worker_thread_0894a4ec.h; names and types await human review. */
#include "lbp/worker_thread_0894a4ec.h"

extern const char DAT_08bb7760[];
extern "C" {
    void *memset(void *, int, unsigned);
    void FUN_0894a488(Lock_0894a488 *lock);
}

extern "C" void FUN_0894a4ec(WorkerThread_0894a4ec *self)
{
    self->vtable = DAT_08bb7760;
    FUN_0894a488(&self->lock);
    self->waiting = 0;
    self->run = 0;
    self->finish = 0;
    self->waits = 0;
    self->stop = 0;
    self->unk_04 = 0;
    memset(&self->wake, 0, sizeof(self->wake));
    memset(self->unk_14, 0, sizeof(self->unk_14));
}
