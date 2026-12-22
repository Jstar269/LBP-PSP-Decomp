#ifndef LBP_FILE_CALLBACK_OWNER_H
#define LBP_FILE_CALLBACK_OWNER_H

/* File submission callback owner and path formatting helpers. */
#include "lbp/profile_save_task.h"
struct FileCallbackResult {
    char data[40];
    int unk_28, unk_2c, unk_30, error;
    unsigned unk_38;
    unsigned short flags;
};
struct PathTaskOwner {
    virtual void v0();
    virtual void destroy();
    virtual void v2();
    virtual void v3();
    virtual void fail();
    int refs, pending;
    char data[84];
    int index;
};
struct FileCallbackOwner {
    virtual void v0();
    virtual void destroy();
    int refs, pending;
    char data[188];
    int state;
    char gap[8];
    unsigned id;
    char body[476];
    unsigned index;
};
extern char DAT_08baf318[], DAT_08baf320[], *DAT_08bdbdd8[];
extern "C" void FUN_08ba0868(char *, int, const char *, ...);
extern "C" int FUN_089ea5c8(int);
extern "C" void FUN_08882c5c();
extern "C" int FUN_0888256c();
#endif
