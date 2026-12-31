#ifndef LBP_FILE_CALLBACK_OWNER_H
#define LBP_FILE_CALLBACK_OWNER_H

/* File submission callback owner and path formatting helpers. */
#include "lbp/profile_save_task.h"
#include "lbp/text_stream_0885b0f4.h"
struct LoadId_088b1f78 {
    int unk_00, unk_04;
};
struct FileCallbackResult {
    char data[16];
    LoadId_088b1f78 id;
    char unk_18[16];
    int unk_28, unk_2c, unk_30, error;
    unsigned unk_38;
    unsigned short flags;
};
/* The 32-byte digest object of the pool at 0x08be8418. */
struct PathDigest {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    int digest[6];

    PathDigest();
};

struct PathVector {
    float v[4];

    void set(float x, float y, float z, float w)
    {
        v[0] = x;
        v[1] = y;
        v[2] = z;
        v[3] = w;
    }
    void set(const PathVector &from) { set(from.v[0], from.v[1], from.v[2], from.v[3]); }
};

struct PathTaskOwner {
    virtual void v0();
    virtual void destroy();
    virtual void v2();
    virtual void v3();
    virtual void fail();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    int refs, pending;
    int unk_0c;
    char data[32];
    int unk_30, unk_34, unk_38, unk_3c;
    PathDigest *digest;
    char unk_44[8];
    TextStream *text;
    PathVector unk_50;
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
