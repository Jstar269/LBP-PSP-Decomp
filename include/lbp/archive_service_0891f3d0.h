#ifndef LBP_ARCHIVE_SERVICE_0891F3D0_H
#define LBP_ARCHIVE_SERVICE_0891F3D0_H
/* The "dearchiver" service: its place in the chain of services, a map of open entries under a lock and a list of waiting jobs. */
#include "lbp/rd1c_rbtree.h"
#include "lbp/rd3b_list.h"

struct Service_0891f3d0;
struct ServiceJob_0891f3d0 {
    int kind;
    volatile int result; /* read by the thread that waits for the job */
    int unk_08[2];
    Service_0891f3d0 *service;
    union {
        unsigned key;
        Service_0891f3d0 *other;
    } argument;
};
struct ServiceMessage_0891f3d0 {
    char unk_00[36];
    ServiceJob_0891f3d0 *job;
};
struct ServiceMethods_0891f3d0 {
    void *unk_00[5];
    void (*handle)(Service_0891f3d0 *, ServiceMessage_0891f3d0 *);
};
struct Service_0891f3d0 {
    const ServiceMethods_0891f3d0 *methods;
    char unk_04[172];
    Service_0891f3d0 *previous;
    Service_0891f3d0 *next;
    char unk_b8[88];
};
struct ServiceLock_0891f3d0 {
    char data[148];
};
struct EntryMap_0891f3d0 {
    RbTree tree;
};
struct Dearchiver_0891f3d0 : Service_0891f3d0 {
    ServiceLock_0891f3d0 lock;
    EntryMap_0891f3d0 entries;
    ListLink jobs;
};
extern "C" {
    void FUN_08ad3088(void *);
    void FUN_08ad2810(void *);
}
#endif
