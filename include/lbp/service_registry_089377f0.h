#ifndef LBP_SERVICE_REGISTRY_089377F0_H
#define LBP_SERVICE_REGISTRY_089377F0_H
/* The registry of services and of the queued jobs, used under its own lock. */
#include "lbp/rd3b_list.h"
#include "lbp/rd1c_rbtree.h"
struct TbRegistry {
    char unk_00[4];
    RbTree members;
    char small[72];
    unsigned lock;
    char unk_68[160];
    ListLink jobs;           /* +0x108: references to queued jobs */
    char unk_110[16], large[1];
};
extern TbRegistry *DAT_08bedb14;
#endif
