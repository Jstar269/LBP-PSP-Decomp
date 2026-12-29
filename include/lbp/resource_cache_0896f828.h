#ifndef LBP_RESOURCE_CACHE_0896F828_H
#define LBP_RESOURCE_CACHE_0896F828_H
/* The resource cache behind DAT_08bf0380 (ref_unique_089e15dc.cpp gives resources back to it): a number and three lists. */
#include "lbp/rd3b_list.h"
struct ResourceCache_0896f828 {
    unsigned unk_00;          /* compared with a resource's key by FUN_089e15dc */
    struct ListLink unk_04, unk_0c, unk_14;
};
#ifdef __cplusplus
extern "C"
#else
extern
#endif
struct ResourceCache_0896f828 *DAT_08bf0380;
#endif
