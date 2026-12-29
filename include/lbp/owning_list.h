#ifndef LBP_OWNING_LIST_H
#define LBP_OWNING_LIST_H
/* std::list as libstdc++ (GCC 4.0) instantiates it, as far as clear() and the destructor go, and the game's own list type,
   which derives from it. Value is what a node holds; Nodes names the heap that owns the nodes, as in map_tree.h. */
#include "lbp/map_tree.h"
#include "lbp/rd3b_list.h"

/* _List_base. */
template <class Value, class Nodes>
struct ListBase {
    struct Node : ListLink {
        Value value;
    };

    /* _List_impl: the allocator and the header. */
    struct Impl : Nodes {
        ListLink head;
    };

    Impl impl;

    ~ListBase() { erase_nodes(); }

    Nodes get_allocator() const { return static_cast<const Nodes &>(impl); }

    /* _M_clear: destroys and frees every node, but leaves the header as it is. */
    void erase_nodes()
    {
        Node *node = static_cast<Node *>(impl.head.next);
        while (node != &impl.head) {
            Node *done = node;
            node = static_cast<Node *>(node->next);
            get_allocator().destroy(&done->value);
            impl.Nodes::release(done, sizeof(Node));
        }
    }

    /* _M_init: the empty list. */
    void reset()
    {
        impl.head.next = &impl.head;
        impl.head.prev = &impl.head;
    }
};

/* std::list. */
template <class Value, class Nodes>
struct StdList : ListBase<Value, Nodes> {
    void clear()
    {
        ListBase<Value, Nodes>::erase_nodes();
        ListBase<Value, Nodes>::reset();
    }
};

/* The game's list type: derived from std::list, like its map type (OwningMap in map_tree.h). */
template <class Value, class Nodes>
struct OwningList : StdList<Value, Nodes> {};

#endif
