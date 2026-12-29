#ifndef LBP_GAME_LIST_08A5088C_H
#define LBP_GAME_LIST_08A5088C_H
/* The game-heap list of list_assign_088adcb8.h as a member that frees its nodes when its owner is destroyed. */
#include "lbp/game_heap.h"
#include "lbp/list_assign_088adcb8.h"


template <class T>
struct GameList_08a5088c : List_088adcb8<T> {
    typedef Node_088adcb8<T> Node;

    ~GameList_08a5088c()
    {
        Node *node = static_cast<Node *>(this->head.next);
        while (node != &this->head) {
            Node *done = node;
            node = static_cast<Node *>(node->next);
            FUN_08adbc24(game_heap(), done, sizeof(Node));
        }
    }
};
#endif
