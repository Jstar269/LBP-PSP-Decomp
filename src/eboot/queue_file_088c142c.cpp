/* LBPMATCH module=EBOOT.BIN start=0x088c142c end=0x088c1634 symbol=FUN_088c142c lang=c++ cc=gcc404xs-Os rodata=0x08bb39cc */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/text_concat.h"

struct Queue_088c142c;
typedef void (*Callback_088c142c)();
struct Job_088c142c : LockedRef {
    int unk_08, unk_0c;
    Text path;
    int unk_28;
    Callback_088c142c on_done;
    Queue_088c142c *done_owner;
    Callback_088c142c on_fail;
    Queue_088c142c *fail_owner;
    int priority;
    int unk_40;
};
struct Queue_088c142c {
    char unk_00[108];
    Job_088c142c *jobs[8];
    int count;
};

extern "C" {
    void FUN_088c1358(Job_088c142c **);
    void FUN_088c0b70();
    void FUN_088c3868();
    void FUN_088c0ccc();
    void FUN_088c0af4();
    void FUN_088c0be4();
    void FUN_088c0c58();
    void FUN_088c0acc();
}

/* Adds a job for a file; its kind picks the function that gets the data. */
extern "C" void FUN_088c142c(Queue_088c142c *self, const char *path, int priority, int kind, int unk_40)
{
    int index = self->count++;
    Job_088c142c *&slot = self->jobs[index];
    Job_088c142c *created;
    FUN_088c1358(&created);
    assignMessage(slot, created);
    releaseMessage(created);
    Callback_088c142c on_done;
    Callback_088c142c on_fail;
    switch (kind) {
    case 2:
        on_done = FUN_088c3868;
        on_fail = FUN_088c0acc;
        break;
    case 1:
        on_done = FUN_088c0b70;
        on_fail = FUN_088c0acc;
        break;
    case 3:
        on_done = FUN_088c0ccc;
        on_fail = FUN_088c0af4;
        break;
    case 4:
        on_done = FUN_088c0be4;
        on_fail = FUN_088c0acc;
        break;
    case 5:
        on_done = FUN_088c0c58;
        on_fail = FUN_088c0acc;
        break;
    default:
        on_done = FUN_088c0ccc;
        on_fail = FUN_088c0acc;
        break;
    }
    FUN_08a9c5b0(&slot->path, Text(path));
    slot->done_owner = self;
    slot->on_done = on_done;
    slot->on_fail = on_fail;
    slot->fail_owner = self;
    slot->priority = priority;
    slot->unk_40 = unk_40;
}
