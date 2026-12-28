/* LBPMATCH module=EBOOT.BIN start=0x088647b0 end=0x088648dc symbol=FUN_088647b0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/post_message_089487a8.cpp; redraft by lbp22ta, Codex GPT-6, from supplied diff, unverified; names and types await human review. */
#include "lbp/task_owner.h"
extern "C" void FUN_0887a2d0(TaskResult **, void *, void *);
extern "C" int FUN_08878d74(TaskOwner *);

extern "C" int FUN_088647b0(TaskOwner *self)
{
    TaskResult *result;
    FUN_0887a2d0(&result, DAT_08bedc2c, self->args);
    int status = 0;
    bool ready = false;
    if (result) {
        RequestHandle &task = self->task;
        assignMessage(task.p, result->task);
        ready = task.p != 0;
    }
    if (!ready) {
        status = FUN_08878d74(self);
    }
    releaseMessage(result);
    return status;
}
