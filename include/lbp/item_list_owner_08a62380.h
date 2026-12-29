#ifndef LBP_ITEM_LIST_OWNER_08A62380_H
#define LBP_ITEM_LIST_OWNER_08A62380_H
/* The class with vtable 0x08bc6ee8, which owns a list of items and gives two resources of its source back. */
#include "lbp/map_tree.h"
#include "lbp/rd3b_list.h"

struct ListedItem_08a62380;
struct ItemListOwner_08a62380;
struct CurrentItem_08bf5e44 {
    ListedItem_08a62380 *item;
    int unk_04[4];
    int unk_14;
};

struct Obj {
    void **vptr;
    int id;
};

extern "C" {
    extern void *DAT_08bc6ee8[];
    extern CurrentItem_08bf5e44 *DAT_08bf5e44;
    bool FUN_08a1fdbc(ListedItem_08a62380 *key);
    void FUN_08a20de8(ListedItem_08a62380 *item);                      /* the item's destructor */
    bool FUN_089ee4b4(int key);
    void FUN_08a322a4(ItemListOwner_08a62380 *self, int id);
    void FUN_08a5f18c(void *self);                                     /* the base class's destructor */
    void FUN_08b88fc8(ListLink *node);                                 /* unlinks a list node */
}

struct ListedItem_08a62380 {
    Obj *resource;

    ~ListedItem_08a62380() { FUN_08a20de8(this); }
};

/* Two resources under one key, counted without a lock. */
struct ResourcePair_08a62380 {
    int refs;
    int key;
    ObjRef first;
    ObjRef second;

    static void clear(ObjRef &ref)
    {
        Obj *old = ref.object;
        ref.object = 0;
        if (old)
            FUN_088050b8(old);
    }
    ~ResourcePair_08a62380()
    {
        FUN_089ee4b4(key);
        clear(first);
        clear(second);
    }
};

struct ResourcePairRef_08a62380 {
    ResourcePair_08a62380 *pair;

    ResourcePairRef_08a62380(const ResourcePairRef_08a62380 &other) : pair(other.pair)
    {
        if (pair)
            ++pair->refs;
    }
    ~ResourcePairRef_08a62380()
    {
        if (pair && --pair->refs == 0)
            delete pair;
    }
    ResourcePair_08a62380 *operator->() const { return pair; }
};

struct PairHolder_08a62380 {
    int unk_00[22];
    ResourcePairRef_08a62380 pair;
};

inline ObjRef &firstOf(ResourcePairRef_08a62380 pair) { return pair->first; }
inline ObjRef &secondOf(ResourcePairRef_08a62380 pair) { return pair->second; }

struct ItemSource_08a62380 {
    virtual void slot_00();
    virtual void slot_04();
    virtual void slot_08();
    virtual PairHolder_08a62380 *holder();
};

struct ItemNode_08a62380 : ListLink {
    ListedItem_08a62380 *item;
};

struct ItemList_08a62380 {
    ListLink head;

    bool empty() const { return head.next == &head; }
    ListedItem_08a62380 *&front() { return static_cast<ItemNode_08a62380 *>(head.next)->item; }
    void pop_front()
    {
        ListLink *node = head.next;
        FUN_08b88fc8(node);
        FUN_08adbc24(game_heap(), node, sizeof(ItemNode_08a62380));
    }
    ~ItemList_08a62380()
    {
        ListLink *node = head.next;
        while (node != &head) {
            ListLink *next = node->next;
            FUN_08adbc24(game_heap(), node, sizeof(ItemNode_08a62380));
            node = next;
        }
    }
};

struct ItemListOwnerBase_08a5f18c {
    void **vptr;
    int unk_04[97];
    ItemSource_08a62380 *source;
    int unk_18c[42];

    ~ItemListOwnerBase_08a5f18c() { FUN_08a5f18c(this); }
};

struct ItemListOwner_08a62380 : ItemListOwnerBase_08a5f18c {
    ItemList_08a62380 items;

    ~ItemListOwner_08a62380()
    {
        vptr = DAT_08bc6ee8;
        const ResourcePairRef_08a62380 &pair = source->holder()->pair;
        ObjRef &first = firstOf(pair);
        ObjRef &second = secondOf(pair);
        if (first.object)
            FUN_08a322a4(this, first.object->id);
        if (second.object)
            FUN_08a322a4(this, second.object->id);
        while (!items.empty()) {
            FUN_08a1fdbc(items.front());
            ListedItem_08a62380 *item = items.front();
            if (DAT_08bf5e44 && DAT_08bf5e44->item == item)
                DAT_08bf5e44->unk_14 = 0;
            else
                delete item;
            items.pop_front();
        }
    }
};

#endif
