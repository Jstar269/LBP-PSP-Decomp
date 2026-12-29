/* LBPMATCH module=EBOOT.BIN start=0x0880eb6c end=0x0880ec58 symbol=FUN_0880eb6c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/std_tree.h"

extern "C" void FUN_08a9e0c4(void *p);
extern "C" void _ZdlPv(void *p);

struct Item_0880eb6c {
    void *data;
    unsigned short key;
};

struct ListNode_0880eb6c {
    ListNode_0880eb6c *next;
    ListNode_0880eb6c *prev;
    Item_0880eb6c *item;
};

struct List_0880eb6c {
    ListNode_0880eb6c head;
};

struct MapPair_0880eb6c {
    unsigned short key;
    Item_0880eb6c *item;
};

struct Owner_0880eb6c {
    char unk_00[56];
    RbTree map;
    List_0880eb6c list;
};

extern "C" void *FUN_0880c31c(RbTree *t, const unsigned short *key);
extern "C" TreeInsertion FUN_0880d314(RbTree *t, const MapPair_0880eb6c *pair);

static inline TreeInsertion insert_item_0880eb6c(RbTree *map, unsigned short key, Item_0880eb6c *item)
{
    MapPair_0880eb6c pair;
    pair.key = key;
    pair.item = item;
    TreeInsertion res = FUN_0880d314(map, &pair);
    return TreeInsertion(res.first, res.second);
}

extern "C" void FUN_0880eb6c(Owner_0880eb6c *self)
{
    List_0880eb6c *list = &self->list;
    for (ListNode_0880eb6c *it = list->head.next; it != &list->head; it = it->next) {
        Item_0880eb6c *item = it->item;
        if (FUN_0880c31c(&self->map, &item->key) != &self->map.header) {
            if (item->data)
                FUN_08a9e0c4(item->data);
            _ZdlPv(item);
        } else {
            insert_item_0880eb6c(&self->map, item->key, item);
        }
    }
    ListNode_0880eb6c *node = list->head.next;
    while (node != &list->head) {
        ListNode_0880eb6c *next = node->next;
        FUN_08adbc24(game_heap(), node, sizeof(ListNode_0880eb6c));
        node = next;
    }
    list->head.prev = &list->head;
    list->head.next = &list->head;
}
// NEAR 18 instrs (59/59 words): register swap s1/s2/s4 and stack slot swap between MapPair (8(sp)) and TreeInsertion res (0(sp)); ruled out short/ushort, inline helper taking item/key, gcc410-Os.
// near miss from lane ad1227-m07 (unreviewed)
