#ifndef LBP_SELECTION_ITEMS_088D2940_H
#define LBP_SELECTION_ITEMS_088D2940_H
/* The items of the selection manager (DAT_08beed14): the live and the stored form, and the pools that the stored items and
 * the profiles come from. */
#include "lbp/selection_manager.h"
#include "lbp/element_pool.h"
#include "lbp/object_pool.h"

struct LiveItemData {
    ItemName names[10];
    unsigned short title[33];
};
struct StoredItemData {
    ItemName names[10];
    unsigned short title[65];
    unsigned short text[208];
};

extern "C" void FUN_088d5108(struct LiveItem *self, const struct LiveItem &from);
struct LiveItem : SelectionItem {
    LiveItem(const LiveItem &from) { FUN_088d5108(this, from); }
    LiveItemData data;
};
extern "C" void FUN_088d6da8(struct StoredItem *self, const SelectionItem &from, int kind);
extern "C" void FUN_088d71b4(struct StoredItem *self, SelectionKey key, const void *source, void *ranks);
struct StoredItem : SelectionItem {
    StoredItem(const SelectionItem &from, int kind) { FUN_088d6da8(this, from, kind); }
    StoredItem(SelectionKey key, const void *source, void *ranks) { FUN_088d71b4(this, key, source, ranks); }
    StoredItemData data;
};

/* The live data is read through the type of the stored data: names and title are at the same offsets in both, and the game
 * makes the same address on both ways. */
inline StoredItemData *SelectionItem::itemData()
{
    if (hasLiveData())
        return reinterpret_cast<StoredItemData *>(&static_cast<LiveItem *>(this)->data);
    return &static_cast<StoredItem *>(this)->data;
}

inline unsigned SelectionItem::size() const { return hasLiveData() ? sizeof(LiveItem) : sizeof(StoredItem); }
inline void SelectionItem::setTexts()
{
    texts[0].text = itemData()->title;
    texts[1].text = itemData()->text;
}

/* The bit a switch stands for, or none (matching idiom of the flag setters). */
inline unsigned bitIf(bool on, unsigned bit)
{
    unsigned bits = 0;
    if (on)
        bits = bit;
    return bits;
}

#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(__SIZE_TYPE__, void *place) throw() { return place; }
#endif
inline void *operator new(__SIZE_TYPE__ size, int alignment, int heap, int flags) { return FUN_08adb810(size, alignment, heap, flags); }

/* The memory of a free element of the pool, or of one from the heap when it has none. Both ways ask operator new: a plain read
 * of the free element gives other registers (0x088d80a4, 0x088d9260, 0x088da350). */
template <class T>
inline void *takeFromPool(ObjectPool<T> *pool)
{
    void *block;
    if (pool->top < pool->cap) {
        block = operator new(sizeof(T), pool->stack[pool->top++]);
    } else {
        pool->heap_count++;
        block = operator new(sizeof(T), 16, 0, 0);
    }
    return block;
}
/* Room for a new element; 0 when the array of those in use is full. */
template <class T, class Use>
inline T *addElement(Use *use)
{
    T *element = static_cast<T *>(takeFromPool<T>(use->pool));
    if (use->active < use->capacity) {
        use->active++;
        use->items[use->count++] = element;
        return element;
    }
    return 0;
}
/* The same for an element that the array does not list. */
template <class T, class Use>
inline T *addUnlisted(Use *use)
{
    T *element = static_cast<T *>(takeFromPool<T>(use->pool));
    return use->grow() ? element : 0;
}

#endif
