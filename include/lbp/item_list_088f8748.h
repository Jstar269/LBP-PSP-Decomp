#ifndef LBP_ITEM_LIST_088F8748_H
#define LBP_ITEM_LIST_088F8748_H
/* The std::list of items on the game heap, as the pages of the item lists (SearchPage.items) and the screen's transfer
   queue hold it. A page lists items, or profiles for the kinds that hasProfiles() names. */
#include "lbp/list_assign_088adcb8.h"
#include "lbp/selection_manager.h"

typedef Node_088adcb8<SelectionItem *> ItemNode;

inline bool isEmpty(const ListLink &items) { return items.next == &items; }

/* std::list::insert, in front of a node. */
inline void insertItem(ListLink *at, SelectionItem *const &item)
{
    ItemNode *node = static_cast<ItemNode *>(FUN_08adbb84(game_heap(), sizeof(ItemNode)));
    new (&node->value) SelectionItem *(item);
    FUN_08b88fac(node, at);
}

/* std::list::push_back. */
inline void appendItem(ListLink *items, SelectionItem *const &item) { insertItem(items, item); }

/* std::list::back, of a list of T. */
template <class T>
inline T *lastItem(const ListLink *items) { return static_cast<Node_088adcb8<T *> *>(items->prev)->value; }

/* std::list::pop_back. */
inline void dropLastItem(ListLink *items)
{
    ListLink *last = items->prev;
    FUN_08b88fc8(last);
    FUN_08adbc24(game_heap(), last, sizeof(ItemNode));
}

/* std::list::clear. */
inline void clearItems(ListLink *list)
{
    ListLink *link = list->next;
    while (link != list) {
        ListLink *node = link;
        link = link->next;
        FUN_08adbc24(game_heap(), node, sizeof(ItemNode));
    }
    list->next = list;
    list->prev = list;
}
#endif
