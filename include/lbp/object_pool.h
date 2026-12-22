#ifndef LBP_OBJECT_POOL_H
#define LBP_OBJECT_POOL_H
/* The fixed-size object pool (a base array plus a stack of free slots, with a count of objects that overflowed to the heap), its handle and its lock. */

struct PoolMutex {
    int unk_00;
};

#ifdef __cplusplus
template <class T>
struct ObjectPool {
    T *base;
    T **stack;
    int cap;
    int top;
    int heap_count;

    bool owns(T *p) { return p >= base && p < base + (unsigned)cap; }
    void put(T *p) { top--; stack[top] = p; }
};

template <class T>
struct PoolHandle {
    T *p;
    PoolHandle() {}
    PoolHandle(const PoolHandle &);
};
#endif

#endif
