/* LBPMATCH module=EBOOT.BIN start=0x0892145c end=0x08921564 symbol=FUN_0892145c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/FUN_088c2444_088c2444.cpp; redraft by lbp22ta, Codex GPT-6, from supplied diff, unverified; names and types await human review. */
#include "lbp/task_types.h"
extern "C" void FUN_089f1a64(int);
extern "C" void FUN_089f19c0(int);

extern "C" void FUN_0892145c(TbTask *task)
{
    for (int i = 0; i < 3; ++i) {
        if (task->slots[i]) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++task->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            TbTask *arg = task;
            FUN_089f1a64(task->contexts[i]);
            task->callbacks[i](&arg, &task->slots[i], task->arguments[i]);
            task->pending[i] = 0;
            FUN_089f19c0(task->contexts[i]);
            releaseMessage(arg);
        }
    }
}
