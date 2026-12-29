/* LBPMATCH module=EBOOT.BIN start=0x089e1e5c end=0x089e1f70 symbol=FUN_089e1e5c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/icon_cache_089e2d94.h"

extern "C" int FUN_08b9e714(const void *, const void *, unsigned);   /* memcmp */

struct Digest_089e1e5c { int unk_00[2]; const void *bytes; };
struct ReadTask_089e1e5c : LockedRef {
    char unk_08[56];
    int error, unk_44;
    char *data;
    int size;
    Digest_089e1e5c *digest;

    bool failed() const { return error != 0; }
    bool differs(int total) const { return FUN_08b9e714(data + total - 16, digest->bytes, 16) != 0; }
};

/* A counted reference to a task; the reads' own members are reached through a cast. */
struct TaskRef_089e1e5c {
    LockedRef *task;
    TaskRef_089e1e5c(const TaskRef_089e1e5c &other) : task(other.task) { retainMessage(task); }
    ~TaskRef_089e1e5c() { releaseMessage(task); }
    ReadTask_089e1e5c *operator->() const { return static_cast<ReadTask_089e1e5c *>(task); }
};

/* A file is good when the 16 bytes behind it are its digest. */
extern "C" void FUN_089e1e5c(const TaskRef_089e1e5c *handle, IconRead *read)
{
    TaskRef_089e1e5c task(*handle);
    int size = task->size + 16;
    if (task->failed() || task->differs(size)) {
        read->status = 1;
        read->done(task->data, read, read->context);
    } else {
        read->status = 0;
        read->done(task->data, read, read->context);
    }
}
// NEAR: retail tests the task pointer for null again at the release, ours drops that test and the registers shift.
// Ruled out: four forms of the counted reference, and the profiles gcc402x-Os, gcc402t-Os, gcc410-Os, gcc404xs-O2.
// near miss from lane ad1227-m18 (unreviewed)
