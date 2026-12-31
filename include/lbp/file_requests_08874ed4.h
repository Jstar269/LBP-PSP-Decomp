#ifndef LBP_FILE_REQUESTS_08874ED4_H
#define LBP_FILE_REQUESTS_08874ED4_H
/* The 128-byte requests of the task manager that open, measure and read a file: AsyncTask with the file's key, then the
   part of each kind. The callbacks go on only when `error` is 0. */
#include "lbp/profile_save_task.h"

struct FileRequest : AsyncTask {
    int error;
    bool failed() const { return error != 0; }
    int unk_44;
    TextView key;
    const char *name;
    char unk_54[16];
    unsigned flags;
    void *second_vtable;
};
/* Opens the game's archive (112 bytes, made by 0x088750f4). */
struct ArchiveRequest : FileRequest {
    int unk_6c;
};
/* Its answer is a flag. */
struct FlagRequest : FileRequest {
    int unk_6c;
    const unsigned char *result;
};
struct SizeRequest : FileRequest {
    int unk_6c;
    unsigned long long result;
    unsigned long long *size;   /* where the answer is stored; the constructor points it at `result` */
};
struct ReadRequest : FileRequest {
    void *buffer;
    unsigned long long length, offset;
    unsigned partSize() const { return length; }
};
typedef Counted<FileRequest> FileRequestRef;
typedef Counted<SizeRequest> SizeRequestRef;
typedef Counted<ReadRequest> ReadRequestRef;

/* A file that is read piece by piece; the flags are true while a request of that kind runs. */
struct FileReader_08874ed4 {
    virtual void v0();
    virtual void destroy();
    int refs;
    int pending;
    char failed;
    unsigned position;
    char opened, reading;
    volatile char opening, closing;
    TaskRef request;            /* a ReadRequest once the file is open */

    void hold() {
        FUN_08ad3088(&DAT_08bef8f4);
        ++refs;
        ++pending;
        FUN_08ad2810(&DAT_08bef8f4);
    }
};
extern "C" void FUN_08882c5c();
#endif
