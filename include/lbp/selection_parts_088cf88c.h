#ifndef LBP_SELECTION_PARTS_088CF88C_H
#define LBP_SELECTION_PARTS_088CF88C_H
/* The pools of the selection manager (selection_manager.h). */
#ifdef __cplusplus
#include "lbp/object_pool.h"

#include "lbp/rd3b_list.h"
struct SlotResource;
extern "C" void FUN_088050b8(void *);
struct SelectionResource {
    SlotResource *ptr;
    ~SelectionResource() { if (ptr) FUN_088050b8(ptr); }
    void clear()
    {
        SlotResource *old = ptr;
        ptr = 0;
        if (old)
            FUN_088050b8(old);
    }
};
struct SelectionRefList {
    ListLink head;
    ~SelectionRefList();
};

struct StoredItem;          /* lbp/selection_items_088d2940.h */

extern "C" void *FUN_08adb810(unsigned size, int alignment, int, int);
extern "C" void FUN_08adb8a4(void *);
extern "C" void FUN_088d6d08(StoredItem *);
inline StoredItem *construct(void *at)
{
    StoredItem *made = static_cast<StoredItem *>(at);
    if (made)
        FUN_088d6d08(made);
    return made;
}

/* The objects taken from a pool, up to a limit, and the list of those in use. */
template <class T>
struct ElementUse {
    ~ElementUse();
    ObjectPool<T> *pool;
    T **items;
    unsigned capacity;
    unsigned count;
    unsigned active;

    /* Counts one more; false when the limit is reached. */
    bool grow()
    {
        if (active < capacity) {
            active++;
            return true;
        }
        return false;
    }
    static T *take(ObjectPool<T> *from)
    {
        if (from->top < from->cap)
            return from->stack[from->top++];
        from->heap_count++;
        return static_cast<T *>(FUN_08adb810(sizeof(T), 16, 0, 0));
    }
    T *create()
    {
        T *made = construct(take(pool));
        T *entered = 0;
        if (active < capacity) {
            ++active;
            entered = made;
        }
        return entered;
    }
    static void release(ObjectPool<T> *to, T *item)
    {
        if (item >= to->base && item < to->base + static_cast<unsigned>(to->cap)) {
            to->put(item);
        } else if (item) {
            to->heap_count--;
            FUN_08adb8a4(item);
        }
    }
    void remove(T *item)
    {
        for (unsigned i = 0; i < count; i++) {
            if (items[i] == item) {
                items[i] = items[--count];
                break;
            }
        }
        if (--active != 0xffffffffu)
            release(pool, item);
    }
};
#endif
#endif
