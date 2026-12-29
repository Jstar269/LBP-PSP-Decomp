#ifndef LBP_POOLED_ITEMS_088D8F98_H
#define LBP_POOLED_ITEMS_088D8F98_H
/* An owner of items that come from an object pool of its own (0x088d8f98, 0x088d9ef0). */
#include "lbp/object_pool.h"

extern "C" {
    void FUN_08adb8a4(void *block);
    void FUN_08a9e0c4(void *array);   /* operator delete[] */
}

template <class T>
inline void deletePool(ObjectPool<T> *pool)
{
    if (pool) {
        if (pool->base)
            FUN_08adb8a4(pool->base);
        delete pool;
    }
}

template <class T>
struct PooledItems_088d8f98 {
    ObjectPool<T> *pool;
    T **items;
    unsigned capacity;
    unsigned count;
    int live;

    void release(T *item)
    {
        item->reset();
        item->~T();
        if (live-- != 0) {
            if (pool->owns(item)) {
                pool->put(item);
            } else if (item) {
                pool->heap_count--;
                FUN_08adb8a4(item);
            }
        }
    }
    void destroy()
    {
        for (unsigned i = 0; i < count; i++)
            release(items[i]);
        if (items)
            FUN_08a9e0c4(items);
        deletePool(pool);
    }
};
#endif
