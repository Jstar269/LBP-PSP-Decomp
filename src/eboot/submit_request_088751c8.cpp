/* LBPMATCH module=EBOOT.BIN start=0x088751c8 end=0x08875364 symbol=FUN_088751c8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile done flag that the task's callback sets; names and types await human review. */
#include "lbp/stream_request_0886f064.h"

struct Source_088751c8 {
    char unk_00[72];
    TextView key;
};
struct Owner_088751c8 {
    void *vtable;
    int refs;
    int pending;
    int unk_0c;
    int unk_10;
    volatile bool done;   /* set by the task's callback, read by another thread */
    bool unk_15;
    bool busy;
    Source_088751c8 *source;
};
struct Task_088751c8 : AsyncTask {
    char unk_40[36];
    unsigned flags;
    int unk_68;
    int kind;
};
typedef Counted<Task_088751c8> TaskHandle_088751c8;
extern "C" TaskHandle_088751c8 FUN_088750f4();
extern "C" void FUN_08874ba8();

extern "C" void FUN_088751c8(Owner_088751c8 *self)
{
    self->unk_10 = 0;
    TaskHandle_088751c8 task(FUN_088750f4());
    TextView key = self->source->key;
    FUN_08942958(task.p, key);
    self->busy = true;
    task.p->flags |= 1;
    task.p->kind = 26;
    task.p->callback = FUN_08874ba8;
    task.p->owner = self;
    self->done = false;
    retainOwner(self);
    FUN_08882c5c();
    FUN_0892edf4(DAT_08bedb18, Held<AsyncTask>(task), 1, 12);
}
