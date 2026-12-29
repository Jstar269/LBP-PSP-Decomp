/* LBPMATCH module=EBOOT.BIN start=0x088cc1e0 end=0x088cc368 symbol=FUN_088cc1e0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the task taken into a local before the path is measured; exact match verified; names and types await human review. */
#include "lbp/file_requests_08874ed4.h"

struct Owner_088cc1e0 { int unk_00[5]; int state; int unk_18; unsigned index; };

extern const char *DAT_08bdb31c[];
extern "C" TaskRef FUN_088750f4();
extern "C" void FUN_088cc464();

/* Queues the first task of the owner; 0x088cc464 goes on with the next one. */
extern "C" void FUN_088cc1e0(Owner_088cc1e0 *self)
{
    const char *path = DAT_08bdb31c[self->index];
    if (path) {
        TaskRef task = FUN_088750f4();
        FUN_08942958(task.p, TextView(path));
        ArchiveRequest *queued = static_cast<ArchiveRequest *>(task.p);
        queued->unk_6c = 1;
        queued->callback = FUN_088cc464;
        queued->owner = self;
        FUN_0892edf4(DAT_08bedb18, TaskRef(queued), 12, 0);
        self->state = 1;
    } else {
        self->state = 3;
    }
}
