#ifndef LBP_GAME_LIST_08A45408_H
#define LBP_GAME_LIST_08A45408_H
/* Clearing and appending for the game-heap list of list_assign_088adcb8.h. */
#include "lbp/list_assign_088adcb8.h"

template <class T>
static inline void clearList(List_088adcb8<T> &list)
{
    typedef Node_088adcb8<T> Node;
    Node *node = static_cast<Node *>(list.head.next);
    while (node != static_cast<Node *>(&list.head)) {
        Node *dead = node;
        node = static_cast<Node *>(node->next);
        FUN_08adbc24(game_heap(), dead, sizeof(Node));
    }
    list.head.next = &list.head;
    list.head.prev = &list.head;
}

template <class T>
static inline void pushBack(List_088adcb8<T> &list, const T &value)
{
    FUN_08b88fac(list.createNode(value), list.end().link);
}
#endif
