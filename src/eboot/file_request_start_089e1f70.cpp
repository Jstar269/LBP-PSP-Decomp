/* LBPMATCH module=EBOOT.BIN start=0x089e1f70 end=0x089e2164 symbol=FUN_089e1f70 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/file_unwrap_tasks_089e1f70.h"
#include "lbp/text_concat.h"

extern const char *DAT_08bdb7f4[];   /* the folders, by number */
extern "C" void FUN_08aaa9a0(Text *path);
extern "C" void FUN_088bba30(FileReadTask *task, TextView folder);
extern "C" void FUN_089e2164();

/* Opens the file with room for the wrapping around its contents and queues the read. */
extern "C" void FUN_089e1f70(BufferRequest_089e1f70 *request, const char *path, unsigned size, void *data, int tag,
                             FileRequestCallback callback, void *context, int root)
{
    unsigned long long limit = size + 25;
    request->tag = tag;
    request->callback = callback;
    request->context = context;
    request->size = size;
    request->state = 0;

    TaskRef task;
    FUN_0883c534(&task);
    Text name(path);
    FUN_08aaa9a0(&name);
    FUN_08942958(task.p, TextView(name));
    FileReadTask *read = static_cast<FileReadTask *>(task.p);
    read->size = limit;
    read->data = data;
    read->callback = FUN_089e2164;
    read->owner = request;
    if (root == 0)
        read->flags |= 1;
    else
        FUN_088bba30(read, TextView(DAT_08bdb7f4[root]));
    FUN_0892edf4(DAT_08bedb18, TaskRef(task), 3, 12);
}
