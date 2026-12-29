#ifndef LBP_TIMED_REQUEST_0892C57C_H
#define LBP_TIMED_REQUEST_0892C57C_H
/* Messages whose item is posted to one of several queues with a deadline. */
extern "C" void *memset(void *, int, unsigned);
#include "lbp/ref_map_08927dcc.h"

struct TimedItem_0892c57c : LockedRef {
    char unk_08[0x48];
    unsigned unk_50;
    char unk_54[0x10];
    unsigned flags;
    char unk_68[8];
    unsigned unk_70;
    char unk_74[4];
    unsigned unk_78;
};
struct TimedItemRef_0892c57c {
    TimedItem_0892c57c *item;
    TimedItemRef_0892c57c(TimedItem_0892c57c *p) : item(p) { retainMessage(item); }
    ~TimedItemRef_0892c57c() { releaseMessage(item); }
};
struct TimedRequest_0892c57c {
    long long deadline;
    unsigned char unk_08;
    int (*callback)(int, int, unsigned char);
    int unk_10;
    int unk_14;
    unsigned argument;   /* an integer, although an item goes in: the order of the stores needs it in all five users */
    int unk_1c;
    void *unk_20;
    int unk_24;
};
extern "C" bool FUN_08927dcc(TimedSender_0892c57c *, const TimedMessageRef_0892c57c &, int);
extern "C" long long sceKernelGetSystemTimeWide(void);
extern "C" long long FUN_08ab7538(long long);
extern "C" int FUN_0892ce98(int, int, unsigned char);
extern char DAT_08bdb7d8;

#endif
