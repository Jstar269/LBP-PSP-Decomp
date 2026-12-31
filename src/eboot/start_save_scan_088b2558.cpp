/* LBPMATCH module=EBOOT.BIN start=0x088b2558 end=0x088b274c symbol=FUN_088b2558 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; MATCH-PENDING matching idiom: a local for the task, read before the path is built; exact match verified; names and types await human review. */
#include "lbp/file_requests_08874ed4.h"
#include "lbp/save_scan_088b2558.h"
#include "lbp/text_concat.h"
#include "lbp/profile_save_task.h"

extern "C" void FUN_088b2484(TaskRef *out);
extern "C" void *FUN_089ecaa8();
extern "C" const char *FUN_089eaa70(void *app);
extern "C" void FUN_088b2010();
extern "C" void FUN_088b274c();
extern const char DAT_08bb31d8[];    /* "/PSP/GAME/" */

/* First lists the game's folder; when that and the files it found are done, shows the next screen. */
extern "C" void FUN_088b2558(SaveScan *self)
{
    switch (self->state) {
    case 0: {
        TaskRef task;
        FUN_088b2484(&task);
        FileRequest *created = static_cast<FileRequest *>(task.p);
        {
            Text path(TextView(DAT_08bb31d8) + TextView(FUN_089eaa70(FUN_089ecaa8())));
            TextView view = path;
            created->setPath(view);
        }
        task.p->callback = FUN_088b274c;
        static_cast<FileRequest *>(task.p)->flags |= 1;
        task.p->owner = self;
        FUN_0892edf4(DAT_08bedb18, TaskRef(task), 10, 0);
        self->state = 1;
        break;
    }
    case 2:
        if (self->pending == 0)
            FUN_088b2010();
        break;
    }
}
