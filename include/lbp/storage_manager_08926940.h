#ifndef LBP_STORAGE_MANAGER_08926940_H
#define LBP_STORAGE_MANAGER_08926940_H
/* The storage manager (DAT_08bedb18): its request queues, its lock, two flag bytes and what is known of the free space. */
#include "lbp/rd3b_list.h"
#include "lbp/timed_request_0892c57c.h"

struct StorageManager : TimedSender_0892c57c {
    ListLink finished;              /* +0x94: messages that wait for the worker */
    char unk_9c[48];
    int lock;
    char unk_d0[149];
    unsigned char flags[2];
    char unk_167;
    unsigned free_kb;
    unsigned cluster_kb;
    bool measured;
};
extern StorageManager *DAT_08bedb18;
extern "C" int FUN_0892cf3c(StorageManager *);
#endif
