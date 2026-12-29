/* LBPMATCH module=EBOOT.BIN start=0x08874c30 end=0x08874cb8 symbol=FUN_08874c30 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/locked_delete_ref.h"

struct TaskResult_08874c30 {
    char unk_00[64];
    int failed;
};

/* The task whose completion callback this is; another thread polls `running`. */
struct Task_08874c30 : LockedDeleteRef {
    int pending;
    bool has_error;
    char unk_0d[8];
    volatile bool running;
};

extern "C" void FUN_0888256c();

extern "C" void FUN_08874c30(TaskResult_08874c30 **result, Task_08874c30 *task)
{
    if ((*result)->failed)
        task->has_error = true;
    task->running = false;
    FUN_08ad3088(&DAT_08bef8f4);
    --task->pending;
    int remaining = --task->refs;
    FUN_08ad2810(&DAT_08bef8f4);
    if (!remaining)
        delete task;
    FUN_0888256c();
}
