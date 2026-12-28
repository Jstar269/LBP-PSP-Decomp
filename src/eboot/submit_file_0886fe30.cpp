/* LBPMATCH module=EBOOT.BIN start=0x0886fe30 end=0x0886ff80 symbol=FUN_0886fe30 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/file_task_callbacks.h"

extern "C" void FUN_0886ff80(), FUN_0886f5c4(), FUN_0886f630();

extern "C" void FUN_0886fe30(FileOperation *self)
{
    char path[128];
    const char *base = self->path;
    unsigned index = FUN_089ea5c8(2);
    FUN_08ba0868(path, sizeof(path), DAT_08baf320, base, DAT_08bdbdd8[index]);
    FileTaskRef handle;
    FUN_0883b1bc(&handle);
    FileTask *task = handle.p;
    PathKey key;
    key.tag = FUN_08a9b8a4(&key, path);
    key.path = path;
    FUN_089211a8(task, &key);
    FileTask *request = handle.p;
    request->callback = FUN_0886ff80;
    request->onData = FUN_0886f5c4;
    request->onFinish = FUN_0886f630;
    request->owner = self;
    request->context = self;
    FUN_08ad3088(&DAT_08bef8f4);
    ++self->refs;
    ++self->pending;
    FUN_08ad2810(&DAT_08bef8f4);
    FUN_08882c5c();
    FUN_089377f0(&handle);
}
