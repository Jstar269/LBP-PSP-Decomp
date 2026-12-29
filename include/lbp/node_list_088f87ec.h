#ifndef LBP_NODE_LIST_088F87EC_H
#define LBP_NODE_LIST_088F87EC_H
/* A circular list whose header is a bare link; Node is the link with its value, taken from the game heap. */
#include "lbp/rd3b_list.h"
#include "lbp/std_tree.h"

template <class Node>
struct NodeList : ListLink {
    bool empty() const { return next == this; }
    Node *begin() { return static_cast<Node *>(next); }
    Node *end() { return static_cast<Node *>(static_cast<ListLink *>(this)); }
    static Node *after(Node *node) { return static_cast<Node *>(node->next); }
    void freeNodes()
    {
        Node *node = begin();
        while (node != static_cast<ListLink *>(this)) {
            Node *old = node;
            node = after(node);
            FUN_08adbc24(game_heap(), old, sizeof(Node));
        }
    }
    void clear()
    {
        freeNodes();
        next = this;
        prev = this;
    }
};
#endif
