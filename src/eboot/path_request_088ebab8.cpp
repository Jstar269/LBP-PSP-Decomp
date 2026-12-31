/* LBPMATCH module=EBOOT.BIN start=0x088ebab8 end=0x088ebd20 symbol=FUN_088ebab8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Queues a task for a path. */
#include "lbp/text_concat.h"
#include "lbp/request_tasks_088eb5bc.h"
#include "lbp/current_selection.h"

extern "C" {
    void FUN_088eb148();
    void FUN_08aaa9a0(Text *path);
}

extern "C" void FUN_088ebab8(Screen_088ebf44 *self, TextView from, bool keep_state)
{
    if (!keep_state)
        self->unk_4c = SCREEN_STATE_3;
    Text path(from);
    FUN_08aaa9a0(&path);
    TaskRef task;
    FUN_088ea950(&task);
    if (task.p) {
        FUN_08942958(task.p, TextView(path));
        task.p->callback = FUN_088eb148;
        task.p->owner = 0;
        FUN_0892edf4(DAT_08bedb18, TaskRef(task), 11, 0);
        DAT_08beeddc.insert(taskEntry(task.p, task));
    }
}
