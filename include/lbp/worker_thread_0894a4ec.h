#ifndef LBP_WORKER_THREAD_0894A4EC_H
#define LBP_WORKER_THREAD_0894A4EC_H
/* A worker thread: its lock and wake event, and the functions it runs in a loop and at its end. */
#include "lbp/lock_0894a488.h"
struct WorkerEvent_0894a4ec {
    int unk_00[3];
};
struct WorkerThread_0894a4ec {
    const void *vtable;
    int unk_04;
    WorkerEvent_0894a4ec wake;
    char unk_14[408];
    Lock_0894a488 lock;       /* +0x1ac */
    void (*run)();                  /* +0x240 */
    void (*finish)();               /* +0x244 */
    unsigned char waits;            /* +0x248: waits for the event before each run */
    volatile unsigned char waiting; /* +0x249 */
    volatile unsigned char stop;    /* +0x24a */
};
#endif
