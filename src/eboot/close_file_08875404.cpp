/* LBPMATCH module=EBOOT.BIN start=0x08875404 end=0x08875590 symbol=FUN_08875404 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: volatile flag `closing` (its store stays out of the delay slot). */
#include "lbp/file_requests_08874ed4.h"

extern "C" void FUN_088746c4();
extern "C" void FUN_08875020(TaskRef *);

/* Posts the request that closes the file. */
extern "C" void FUN_08875404(FileReader_08874ed4 *self)
{
    TaskRef task;
    FUN_08875020(&task);
    TextView key = static_cast<FileRequest *>(self->request.p)->key;
    FUN_08942958(task.p, key);
    FileRequest *request = static_cast<FileRequest *>(task.p);
    request->flags |= 1;
    request->callback = FUN_088746c4;
    request->owner = self;
    self->closing = true;
    self->hold();
    FUN_08882c5c();
    FUN_0892edf4(DAT_08bedb18, TaskRef(task), 2, 12);
}
