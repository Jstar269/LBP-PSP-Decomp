#ifndef LBP_FILE_TASK_CALLBACKS_H
#define LBP_FILE_TASK_CALLBACKS_H
/* The operation that owns a file task, and the functions its submitters call. */
#include "lbp/profile_save_task.h"
struct FileOperation {
    void *vtable;
    int refs, pending;
    char unk_0c[120];
    const char *path;
};
extern const char *DAT_08bdbdd8[];
extern char DAT_08baf320[];
extern "C" unsigned FUN_089ea5c8(int);
extern "C" void FUN_08ba0868(char *, int, const char *, ...);
extern "C" void FUN_08882c5c();
extern "C" void FUN_089377f0(FileTaskRef *);
#endif
