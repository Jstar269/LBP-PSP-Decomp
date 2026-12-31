#ifndef LBP_WORLD_INDEX_08A51DEC_H
#define LBP_WORLD_INDEX_08A51DEC_H
/* The object the accessor 0x08a50fbc returns: maps of the objects by id and by type (constructor 0x08a549cc). */
#include "lbp/rd1c_rbtree.h"
#include "lbp/game_heap.h"

template <class T> struct List_088adcb8;
struct PA_08a35074;                               /* the objects of target_ids.h */

extern "C" {
    void FUN_08adbc24(void *heap, void *block, unsigned size);
    RbNode *FUN_08b898a0(const RbNode *);   /* std::_Rb_tree_increment */
}

/* std::map<unsigned, T *> as libstdc++ (GCC 4.0) instantiates it, with its nodes on the game heap. */
template <class T>
struct IdValue_08a51dec {
    unsigned first;
    T *second;
};
template <class T>
struct IdNode_08a51dec : RbNode {
    IdValue_08a51dec<T> value;
};
template <class T>
struct IdMutableIterator_08a51dec {
    RbNode *node;
    explicit IdMutableIterator_08a51dec(RbNode *at) : node(at) {}
    IdValue_08a51dec<T> *operator->() const { return &static_cast<IdNode_08a51dec<T> *>(node)->value; }
    bool operator!=(const IdMutableIterator_08a51dec &other) const { return node != other.node; }
};
template <class T>
struct IdIterator_08a51dec {
    typedef IdNode_08a51dec<T> Node;
    const RbNode *node;
    IdIterator_08a51dec() : node() {}
    explicit IdIterator_08a51dec(const Node *at) : node(at) {}
    IdIterator_08a51dec(const IdMutableIterator_08a51dec<T> &other) : node(other.node) {}
    const IdValue_08a51dec<T> &operator*() const { return static_cast<const Node *>(node)->value; }
    const IdValue_08a51dec<T> *operator->() const { return &static_cast<const Node *>(node)->value; }
    IdIterator_08a51dec &operator++()
    {
        const RbNode *next = FUN_08b898a0(node);
        node = next;
        return *this;
    }
    bool operator==(const IdIterator_08a51dec &other) const { return node == other.node; }
    bool operator!=(const IdIterator_08a51dec &other) const { return node != other.node; }
};
template <class T>
struct IdAllocator_08a51dec {
    IdAllocator_08a51dec() {}
    IdAllocator_08a51dec(const IdAllocator_08a51dec &) {}
    template <class U> IdAllocator_08a51dec(const IdAllocator_08a51dec<U> &) {}
    ~IdAllocator_08a51dec() {}
    void deallocate(T *p, unsigned n) { FUN_08adbc24(game_heap(), p, n * sizeof(T)); }
    void destroy(T *p) { p->~T(); }
};
template <class T>
struct IdMap_08a51dec : RbTree {
    typedef IdNode_08a51dec<T> Node;
    typedef IdAllocator_08a51dec<Node> NodeAllocator;
    typedef IdMutableIterator_08a51dec<T> iterator;
    typedef IdIterator_08a51dec<T> const_iterator;

    IdMap_08a51dec()
    {
        count = 0;
        header.color = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
    iterator begin() { return iterator(header.left); }
    iterator end() { return iterator(&header); }
    const_iterator begin() const { return const_iterator(static_cast<const Node *>(header.left)); }
    const_iterator end() const { return const_iterator(static_cast<const Node *>(&header)); }
    bool empty() const { return count == 0; }

    void put_node(Node *node) { NodeAllocator().deallocate(node, 1); }
    void destroy_node(Node *node)
    {
        IdAllocator_08a51dec<IdValue_08a51dec<T> >(NodeAllocator()).destroy(&node->value);
        put_node(node);
    }
    /* EraseSubtree is the map's own out-of-line _M_erase. */
    template <void (*EraseSubtree)(RbTree *, RbNode *)>
    void erase_nodes()
    {
        Node *node = static_cast<Node *>(header.parent);
        while (node != 0) {
            EraseSubtree(this, static_cast<Node *>(node->right));
            Node *left = static_cast<Node *>(node->left);
            destroy_node(node);
            node = left;
        }
    }
    template <void (*EraseSubtree)(RbTree *, RbNode *)>
    void clear()
    {
        this->template erase_nodes<EraseSubtree>();
        header.left = static_cast<Node *>(&header);
        header.parent = 0;
        header.right = static_cast<Node *>(&header);
        count = 0;
    }
};

/* What the last two maps own; found by its hash. */
struct Template_08a51dec {
    virtual ~Template_08a51dec();
    int users;
    unsigned char hash[20];
};

#endif
