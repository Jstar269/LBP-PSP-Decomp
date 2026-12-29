#ifndef LBP_POOLED_IO_0883ADA4_H
#define LBP_POOLED_IO_0883ADA4_H
/* Pooled input jobs and their auxiliary buffer, both held by counted references. */
#include "lbp/object_pool.h"
#include "lbp/profile_save_task.h"
#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(unsigned, void *p) throw() { return p; }
#endif
extern "C" void *FUN_08adb810(unsigned, unsigned, int, int);
inline void *operator new(unsigned size, unsigned alignment, int a, int b)
{
    return FUN_08adb810(size, alignment, a, b);
}

template<class T> inline Counted<T> takePooled(ObjectPool<T> &pool)
{
    Counted<T> result;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    T *item;
    if (pool.top < pool.cap)
        item = new (pool.stack[pool.top++]) T;
    else {
        ++pool.heap_count;
        item = new (16, 0, 0) T;
    }
    FUN_08ad2810(&DAT_08bef8f4);
    result.p = item;
    FUN_08ad2810(&DAT_08bef8f4);
    return result;
}

struct Buffer_0883ada4 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    void *data;
    char pad_0c[24];
    Buffer_0883ada4();
};
struct Job_0883ada4 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    char pad_08[48];
    void (*callback)(const Counted<Job_0883ada4> &, void *);
    void *owner;
    int result, unk_44;
    void *source, *destination;
    unsigned size, capacity;
    char pad_58[8];
    Counted<Buffer_0883ada4> buffer;
    Job_0883ada4();
};
extern "C" void FUN_0883ada4(Job_0883ada4 *, void *, const unsigned &);
#endif
