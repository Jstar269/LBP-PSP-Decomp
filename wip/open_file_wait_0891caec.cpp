/* LBPMATCH module=EBOOT.BIN start=0x0891caec end=0x0891cc30 symbol=FUN_0891caec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/storage_manager_08926940.h"

extern const long long DAT_08bb6b88;
extern const unsigned char DAT_08bb6b91;
extern int DAT_08bef654;
extern char DAT_08bef65c[];
extern bool DAT_08bdb5ed;
extern "C" {
    int FUN_0891c9c0(int, int, unsigned char);
    void *FUN_08ab2a68(TimedQueue_0892c57c *, const TimedRequest_0892c57c *, const char *path, bool, int *file);
    int FUN_08ad3098(unsigned us);
}

static inline long long deadlineIn(long long seconds)
{
    return sceKernelGetSystemTimeWide() + FUN_08ab7538(seconds * 1000000);
}

extern "C" int FUN_0891caec(const char *path, int *file)
{
    int opened = 0;
    TimedRequest_0892c57c request;
    request.deadline = deadlineIn(DAT_08bb6b88);
    request.unk_08 = DAT_08bb6b91;
    request.callback = FUN_0891c9c0;
    request.unk_10 = 0;
    request.unk_14 = 0;
    request.argument = 0;
    request.unk_1c = reinterpret_cast<int>(DAT_08bef65c);
    FUN_08ab2a68(DAT_08bedb18->queues[0], &request, path, true, &opened);
    DAT_08bef654 = 2;
    bool done;
    do {
        done = DAT_08bdb5ed && DAT_08bef654 == 3;
        if (!done)
            FUN_08ad3098(1000);
    } while (!done);
    *file = opened;
    return DAT_08bef654 == 4 ? -2 : 0;
}
// The address of DAT_08bef65c is formed five instructions too early, and the wait loop has another shape: retail tests
// at the top and sleeps at the bottom with the high half of DAT_08bef654 in a0. Ruled out: while, for (;;) with break, an
// inline test function in three forms, other orders of the request fields.
// near miss from lane ad1227-m16 (unreviewed)
