#ifndef LBP_SLOT_POOL_08A034F8_H
#define LBP_SLOT_POOL_08A034F8_H
/* A pool of 2048 fixed slots: the numbers of the slots, the used ones first, and where each slot stands in that order. */
#include "lbp/owning_list.h"

struct Slot_08a034f8 {
    char unk_00[24];
    OwningList<int, GameHeapNodes> keys;
};

template <class T>
struct SlotPool_08a034f8 {
    unsigned short used;
    unsigned short limit; /* FUN_08a02df8 compares the count with it */
    bool destroys; /* free() runs the destructor */
    T *items;
    unsigned short order[2048];
    unsigned short place[2048];

    static void swapSlots(unsigned short &a, unsigned short &b)
    {
        unsigned short t = a;
        a = b;
        b = t;
    }
    int size() const { return used; }
    void free(T *item)
    {
        unsigned short at = place[item - items];
        --used;
        swapSlots(order[at], order[used]);
        place[order[at]] = at;
        place[order[used]] = used;
        if (destroys)
            item->~T();
    }
    void freeAll()
    {
        while (size() > 0)
            free(&items[order[0]]);
    }
};

/* What the collision broker keeps five of: a number and a pool of slots. A shape has its slot number at +228 + 4 * index. */
struct Ranged {
    int index;
    char unk_04[4];
    int *object;
    char unk_0c[4];
    SlotPool_08a034f8<Slot_08a034f8> slots;
};
#endif
