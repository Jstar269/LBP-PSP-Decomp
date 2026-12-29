#ifndef LBP_FILE_TASK_CALLBACKS_H
#define LBP_FILE_TASK_CALLBACKS_H
/* The operation that owns a file task, and the functions its submitters call. */
#include "lbp/counted_owner_08859088.h"

/* A part of a file operation; a finished read calls its vtable slot 1 and drops the pointer. */
struct FileOperationPart {
    virtual void v0();
    virtual void destroy();
};
struct FileOperation {
    virtual void v0();
    virtual void destroy();
    virtual void v2();
    virtual void v3();
    virtual void fail();
    int refs, pending;
    char unk_0c[40];
    TextStream *stream;
    char unk_38[76];
    const char *path;
    FileOperationPart *unk_88;
    char unk_8c[12];
    int mode;
    bool enabled;
};
extern "C" void FUN_089377f0(FileTaskRef *);
#endif
