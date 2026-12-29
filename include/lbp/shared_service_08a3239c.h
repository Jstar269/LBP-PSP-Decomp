#ifndef LBP_SHARED_SERVICE_08A3239C_H
#define LBP_SHARED_SERVICE_08A3239C_H
/* A service that the object of 0x089ecaa8 hands out as a counted pair, and the pair's inline copy and release. */
#include "lbp/sys_heap.h"

extern SysHeap *DAT_08be84ac;
extern int DAT_08bef8f4;                /* the lock of every pair's count */
extern "C" {
int FUN_08ad3088(void *lock);
int FUN_08ad2810(void *lock);
void FUN_08adbc24(SysHeap *heap, void *block, unsigned size);
void FUN_08adb8a4(void *block);
}

struct SharedService {
    virtual void destroy();
};
struct ServicePair {
    SharedService *service;
    int *refs;

    ServicePair(const ServicePair &other) : service(other.service), refs(other.refs)
    {
        int *count = refs;
        if (count) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++*count;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
    void release()
    {
        int *count = refs;
        if (count) {
            FUN_08ad3088(&DAT_08bef8f4);
            int left = --*count;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!left) {
                SharedService *old = service;
                if (old) {
                    old->destroy();
                    FUN_08adb8a4(old);
                }
                SysHeap *heap = DAT_08be84ac;
                int *block = refs;
                FUN_08ad3088(heap->lock);
                FUN_08adbc24(heap, block, 4);
                FUN_08ad2810(heap->lock);
            }
        }
    }
};
struct ServiceProvider {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual ServicePair service();
};
struct ServiceRoot {
    char unk_00[156];
    ServiceProvider provider;
};
extern "C" ServiceRoot *FUN_089ecaa8();
extern "C" void FUN_0880b3c0(ServicePair *pair);    /* the pair's release, out of line */

#endif
