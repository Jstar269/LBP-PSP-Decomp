#ifndef LBP_CONTENT_REQUESTS_08851894_H
#define LBP_CONTENT_REQUESTS_08851894_H
/* The owner of the content requests: which keys are wanted, by which requests, and the job that looks them up. */
#include "lbp/content_key_08850374.h"
#include "lbp/request_base_08854d60.h"
#include "lbp/tree_insert_result.h"

struct ContentJob_08851894 {
    char pad_00[224];
    RbTree found; /* +224: a value under each content key */
};

struct ContentRequests_08851894;
extern "C" {
    void FUN_0886a184(ContentJob_08851894 *job);
    void FUN_08853018(RbTree *tree);
    void FUN_08854934(RbTree *tree);
    void FUN_088544b4(RbTree *tree);
    bool FUN_0884b41c(ContentRequests_08851894 *self);   /* the same step of the class it derives from */
}

struct ContentRequests_08851894 : Base_088794c4 {
    virtual bool s2();
    virtual bool t4()
    {
        FUN_0886a184(job);
        FUN_08853018(&wanted);
        FUN_08854934(&requesters);
        FUN_088544b4(&cache);
        FUN_088544b4(&listed);
        return FUN_0884b41c(this);
    }
    char pad_c8[460];
    ContentJob_08851894 *job; /* +660 */
    RbTree wanted;            /* +664: content keys */
    char sync[8];             /* +688 */
    RbTree listed;            /* +696 */
    char pad_2d0[20];
    RbTree requesters;        /* +740: a set of requests under each content key */
    RbTree cache;             /* +764 */
};

extern "C" {
    void FUN_0888f6c8(void *sync);   /* lock */
    void FUN_0888f6d0(void *sync);   /* unlock */
}
#endif
