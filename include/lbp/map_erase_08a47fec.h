#ifndef LBP_MAP_ERASE_08A47FEC_H
#define LBP_MAP_ERASE_08A47FEC_H
/* std::map's clear and range erase as libstdc++ (GCC 4.0) instantiates them, with the nodes on the game heap and the
   allocator objects the library passes around. EraseSubtree is the tree's own out-of-line _M_erase. */
#include "lbp/std_tree.h"

template <class T>
struct GameAllocator_08a47fec {
    GameAllocator_08a47fec() {}
    GameAllocator_08a47fec(const GameAllocator_08a47fec &) {}
    template <class U> GameAllocator_08a47fec(const GameAllocator_08a47fec<U> &) {}
    ~GameAllocator_08a47fec() {}
    void deallocate(T *p, unsigned n) { FUN_08adbc24(game_heap(), p, n * sizeof(T)); }
    void destroy(T *p) { p->~T(); }
};

template <class Value, void (*EraseSubtree)(RbTree *, RbNode *)>
struct Map_08a47fec : RbTree {
    typedef TreeNode<Value> Node;
    typedef GameAllocator_08a47fec<Node> NodeAllocator;

    TreeIterator begin() { return TreeIterator(static_cast<Node *>(header.left)); }
    TreeIterator end() { return TreeIterator(static_cast<Node *>(&header)); }

    void put_node(Node *node) { NodeAllocator().deallocate(node, 1); }
    void destroy_node(Node *node)
    {
        GameAllocator_08a47fec<Value>(NodeAllocator()).destroy(&node->key);
        put_node(node);
    }
    void erase_subtree(Node *node)
    {
        while (node != 0) {
            EraseSubtree(this, static_cast<Node *>(node->right));
            Node *left = static_cast<Node *>(node->left);
            destroy_node(node);
            node = left;
        }
    }
    void clear()
    {
        erase_subtree(static_cast<Node *>(header.parent));
        header.left = static_cast<Node *>(&header);
        header.parent = 0;
        header.right = static_cast<Node *>(&header);
        count = 0;
    }
    void erase(TreeIterator position)
    {
        Node *node = static_cast<Node *>(FUN_08b89b70(position.node, &header));
        destroy_node(node);
        --count;
    }
    void erase(TreeIterator first, TreeIterator last)
    {
        if (first == begin() && last == end())
            clear();
        else
            while (first != last) {
                TreeIterator position(first);
                ++first;
                erase(position);
            }
    }
};

/* What the maps with a number for a key hold. */
struct Value_08a47fec { unsigned key; void *mapped; };

#endif
