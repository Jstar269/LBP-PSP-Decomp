#ifndef LBP_ITEM_STORE_0889DFE0_H
#define LBP_ITEM_STORE_0889DFE0_H
/* The one item store (DAT_08bee32c, constructor 0x0889ebc4, reset 0x0889df18), made on first use: it loads
   the files a level is sent as into memory and writes received ones, one request at a time. */
#include "lbp/std_vector_class_0889d4d4.h"
#include "lbp/text_concat.h"

struct StoreBackend_0889dfe0 {
    StoreBackend_0889dfe0();
    virtual void v0();
    virtual void v1();
    virtual void select(void *item);
    virtual void close();
    int unk_04[3];
};

struct ItemStore_0889dfe0 {
    ~ItemStore_0889dfe0();

    char *memory;                  /* the files that are sent, one behind the other, and a digest of 16 bytes */
    unsigned requestedSize;
    unsigned dataSize;
    unsigned freeMemory;
    unsigned offset;               /* where the next file goes in memory */
    char loaded, sizesKnown, memoryChecked, memoryRefused;
    int index;                     /* the file that is being read or written, or the number of files added */
    int count;
    int busy;
    StdVector<Text> names;
    StdVector<int> kinds;
    StdVectorBase<unsigned> sizes; /* numbers: nothing to destroy */
    StoreBackend_0889dfe0 *backend;
    void *writeBuffer;
    unsigned writeSize;
    char saved;
};

extern "C" {
    int __cxa_guard_acquire(void *);
    void __cxa_guard_release(void *);
    void FUN_08b9ca80(void (*)());               /* atexit */
    void FUN_0889ebc4(ItemStore_0889dfe0 *);     /* constructor */
    void FUN_0889df18(ItemStore_0889dfe0 *);     /* reset */
    void FUN_0889e088();                         /* destroys the store */
    void FUN_088a1164();                         /* the same in another file */
    extern long long DAT_08bee308;               /* the guard of the local static: its first byte is the flag */
    extern ItemStore_0889dfe0 DAT_08bee32c;
}

/* The function that destroys the store at exit is local to a file, so each file that makes the store has its own copy. */
template <void (*Destroy)()>
inline ItemStore_0889dfe0 &itemStoreOf()
{
    if (!*reinterpret_cast<signed char *>(&DAT_08bee308) && __cxa_guard_acquire(&DAT_08bee308)) {
        FUN_0889ebc4(&DAT_08bee32c);
        __cxa_guard_release(&DAT_08bee308);
        FUN_08b9ca80(Destroy);
    }
    return DAT_08bee32c;
}
inline ItemStore_0889dfe0 &itemStore() { return itemStoreOf<FUN_0889e088>(); }
#endif
