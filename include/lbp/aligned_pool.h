#ifndef LBP_ALIGNED_POOL_H
#define LBP_ALIGNED_POOL_H
/* A pool of aligned elements in one block: the elements, then a table of pointers to them. The memory comes from a pair
   of plain functions. Resize is instantiated for each element type in src/eboot/aligned_pool_resize_*.cpp. */
extern "C" void FUN_0894a258(void *pool);   /* does nothing */

template <class T>
struct AlignedPool {
    typedef void *(*Allocate)(unsigned size, int alignment, const char *label, int line);
    typedef void (*Release)(void *block);

    char *base;
    T **slots;
    int capacity;
    int alignment;
    int used;
    Allocate allocate;
    Release release;

    AlignedPool(Allocate take, Release give) { clear(take, give); }
    AlignedPool(int count, int align, Allocate take, Release give)
    {
        clear(take, give);
        Resize(count, align);
    }

    void clear(Allocate take, Release give)
    {
        FUN_0894a258(this);
        allocate = take;
        release = give;
        capacity = 0;
        alignment = 0;
        used = 0;
        base = 0;
        slots = 0;
    }
    void Resize(int count, int align);
};

#endif
