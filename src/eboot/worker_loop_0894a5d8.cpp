/* LBPMATCH module=EBOOT.BIN start=0x0894a5d8 end=0x0894a680 symbol=FUN_0894a5d8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile completion bytes in worker_thread_0894a4ec.h; names and types await human review. */
#include "lbp/worker_thread_0894a4ec.h"

extern "C" {
    void FUN_08ad3088(void *lock);
    void FUN_08ad2810(void *lock);
    void FUN_08ad20a4(WorkerEvent_0894a4ec *event, Lock_0894a488 *lock);   /* waits */
    void FUN_08ad17dc(int status);                                              /* ends the thread */
}

extern "C" int FUN_0894a5d8(WorkerThread_0894a4ec *self)
{
    while (!self->stop) {
        FUN_08ad3088(&self->lock);
        if (self->waits) {
            self->waiting = 1;
            FUN_08ad20a4(&self->wake, &self->lock);
            self->waiting = 0;
        }
        FUN_08ad2810(&self->lock);
        if (!self->stop)
            self->run();
    }
    if (self->finish)
        self->finish();
    FUN_08ad17dc(0);
    return 0;
}
