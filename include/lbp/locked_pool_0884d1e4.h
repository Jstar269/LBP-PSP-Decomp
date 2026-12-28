#ifndef LBP_LOCKED_POOL_0884D1E4_H
#define LBP_LOCKED_POOL_0884D1E4_H
/* Release of a counted message to its fixed-size pool (or the heap) under the reference lock. */
#include "lbp/object_pool.h"
#include "lbp/locked_message_ref.h"

extern "C" void FUN_08adb8a4(void *);

struct PooledRef {
    virtual void destroy();
};

template <int Size>
struct PooledObject : PooledRef {
    char unk_04[Size - 4];
};

template <class T>
inline void releasePooled(ObjectPool<T> &pool, T *object)
{
    FUN_08ad3088(&DAT_08bef8f4);
    if (pool.owns(object)) {
        pool.put(object);
        object->destroy();
    } else if (object) {
        pool.heap_count--;
        object->destroy();
        FUN_08adb8a4(object);
    }
    FUN_08ad2810(&DAT_08bef8f4);
}

#endif
