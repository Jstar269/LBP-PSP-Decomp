#ifndef LBP_POOL_TAKE_08A2F644_H
#define LBP_POOL_TAKE_08A2F644_H
/* Taking a counted 28-byte object from its pool; an empty pool falls back to the heap. */
#include "lbp/object_pool.h"

extern "C" void *FUN_08adb810(unsigned size, unsigned align, int, int);

#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(unsigned, void *place) throw() { return place; }
#endif
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

/* The counted object; the two pools hold classes that differ here only in their virtual table. */
template <void **VTABLE>
struct PooledObject_08a2f644 {
    void **vtable;
    int refs;
    int unk_08, unk_0c, unk_10;
    bool unk_14;
    ObjectPool<PooledObject_08a2f644> *pool;

    PooledObject_08a2f644() : refs(1), unk_08(0), unk_0c(0), unk_10(0), unk_14(true), pool(0) { vtable = VTABLE; }
};

template <class T>
static inline T *takeObject(ObjectPool<T> *pool)
{
    T *object;
    if (pool->top < pool->cap) {
        object = new (pool->stack[pool->top++]) T;
    } else {
        ++pool->heap_count;
        object = new (16, 0, 0) T;
    }
    object->pool = pool;
    return object;
}
#endif
