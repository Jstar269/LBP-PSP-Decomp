#ifndef LBP_SYSTEM_LIST_089D71AC_H
#define LBP_SYSTEM_LIST_089D71AC_H
/* SPDX-License-Identifier: GPL-3.0-or-later
   std::list as libstdc++ (GCC 4.0) instantiates it, for values without a destructor: insert, erase, splice, clear and the
   list's destructor. Lists whose values own something are in owning_list.h; with the destructor call that its loop makes,
   GCC no longer copies the lists' destructors into that of the icon cache (0x089e4698). */
#include "lbp/map_tree.h"
#include "lbp/rd3b_list.h"

extern "C" {
    void FUN_08b88fac(ListLink *node, ListLink *position);                      /* _List_node_base::hook */
    void FUN_08b88fc8(ListLink *node);                                          /* _List_node_base::unhook */
    void FUN_08b88f70(ListLink *position, ListLink *first, ListLink *last);     /* _List_node_base::transfer */
}

/* Nodes that operator delete frees. */
struct PlainNodes {
    void release(void *node, unsigned) { ::operator delete(node); }
};

/* _List_base: the part that owns the nodes. */
template <class T, class Nodes>
struct PlainListBase {
    struct Node : ListLink {
        T value;
    };

    /* _List_impl: the allocator and the header. */
    struct Impl : Nodes {
        ListLink head;
    };

    Impl impl;

    ~PlainListBase() { erase_nodes(); }

    /* _M_clear: frees every node, but leaves the header as it is. */
    void erase_nodes()
    {
        Node *node = static_cast<Node *>(impl.head.next);
        while (node != &impl.head) {
            Node *done = node;
            node = static_cast<Node *>(node->next);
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

template <class T, class Nodes>
struct LinkedList : PlainListBase<T, Nodes> {
    typedef typename PlainListBase<T, Nodes>::Node Node;
    using PlainListBase<T, Nodes>::impl;

    /* A position in the list. */
    struct Iterator {
        ListLink *link;

        Iterator() {}
        Iterator(ListLink *at) : link(at) {}
        T &operator*() const { return static_cast<Node *>(link)->value; }
        T *operator->() const { return &static_cast<Node *>(link)->value; }
        Iterator &operator++() { link = link->next; return *this; }
        bool operator==(const Iterator &other) const { return link == other.link; }
        bool operator!=(const Iterator &other) const { return link != other.link; }
        Node *node() const { return static_cast<Node *>(link); }
    };

    Iterator begin() { return Iterator(impl.head.next); }
    Iterator end() { return Iterator(&impl.head); }
    bool empty() const { return impl.head.next == &impl.head; }
    T &front() { return *begin(); }

    Iterator insert(Iterator position, const T &value)
    {
        Node *node = static_cast<Node *>(Nodes::allocate(sizeof(Node)));
        new (&node->value) T(value);
        FUN_08b88fac(node, position.link);
        return node;
    }

    Iterator erase(Iterator position)
    {
        ListLink *next = position.link->next;
        FUN_08b88fc8(position.link);
        impl.Nodes::release(position.link, sizeof(Node));
        return next;
    }

    void clear()
    {
        PlainListBase<T, Nodes>::erase_nodes();
        PlainListBase<T, Nodes>::reset();
    }

    void push_back(const T &value) { insert(end(), value); }

    /* Moves one element, or a whole list, in front of position. */
    void splice(Iterator position, LinkedList &, Iterator element)
    {
        Iterator after = element;
        ++after;
        if (position == element || position == after)
            return;
        FUN_08b88f70(position.link, element.link, after.link);
    }

    void splice(Iterator position, LinkedList &other)
    {
        if (!other.empty())
            FUN_08b88f70(position.link, other.begin().link, other.end().link);
    }
};

/* The same with its nodes on the system heap. */
template <class T>
struct SystemList : LinkedList<T, SystemHeapNodes> {};

#endif
