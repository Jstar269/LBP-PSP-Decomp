#ifndef LBP_POINTER_LIST_08A3F2F0_H
#define LBP_POINTER_LIST_08A3F2F0_H
/* std::list as libstdc++ (GCC 4.0) instantiates it for pointers, with its nodes on the game heap: the nodes of
   list_assign_088adcb8.h, and the members with the allocator objects the library passes around. */
#include "lbp/list_assign_088adcb8.h"


/* The stateless allocator over the game heap. */
template <class T>
struct ListAllocator_08a3f2f0 {
    ListAllocator_08a3f2f0() {}
    ListAllocator_08a3f2f0(const ListAllocator_08a3f2f0 &) {}
    template <class U> ListAllocator_08a3f2f0(const ListAllocator_08a3f2f0<U> &) {}
    ~ListAllocator_08a3f2f0() {}
    T *allocate(unsigned n) { return static_cast<T *>(FUN_08adbb84(game_heap(), n * sizeof(T))); }
    void deallocate(T *p, unsigned n) { FUN_08adbc24(game_heap(), p, n * sizeof(T)); }
    void construct(T *p, const T &value) { new (p) T(value); }
    void destroy(T *p) { p->~T(); }
};

template <class T>
struct PointerIterator_08a3f2f0 {
    typedef Node_088adcb8<T *> Node;
    ListLink *node;

    PointerIterator_08a3f2f0() : node() {}
    explicit PointerIterator_08a3f2f0(ListLink *at) : node(at) {}
    T *&operator*() const { return static_cast<Node *>(node)->value; }
    PointerIterator_08a3f2f0 &operator++()
    {
        node = node->next;
        return *this;
    }
    bool operator==(const PointerIterator_08a3f2f0 &other) const { return node == other.node; }
    bool operator!=(const PointerIterator_08a3f2f0 &other) const { return node != other.node; }
};

/* std::_List_base: the header and the nodes' memory. */
template <class T>
struct PointerListBase_08a3f2f0 {
    typedef Node_088adcb8<T *> Node;
    typedef ListAllocator_08a3f2f0<Node> NodeAllocator;
    typedef ListAllocator_08a3f2f0<T *> Allocator;
    struct Impl : NodeAllocator {
        ListLink node;
        Impl(const NodeAllocator &a) : NodeAllocator(a) {}
    } impl;

    PointerListBase_08a3f2f0(const Allocator &a) : impl(a) { init(); }
    ~PointerListBase_08a3f2f0() { free_nodes(); }

    Allocator get_allocator() const { return Allocator(static_cast<const NodeAllocator &>(impl)); }
    Node *get_node() { return impl.allocate(1); }
    void put_node(Node *node) { impl.deallocate(node, 1); }
    void init()
    {
        impl.node.next = &impl.node;
        impl.node.prev = &impl.node;
    }
    void free_nodes()
    {
        Node *node = static_cast<Node *>(impl.node.next);
        while (node != &impl.node) {
            Node *done = node;
            node = static_cast<Node *>(node->next);
            impl.destroy(done);
            put_node(done);
        }
    }
};

template <class T>
struct PointerList_08a3f2f0 : PointerListBase_08a3f2f0<T> {
    typedef PointerListBase_08a3f2f0<T> Base;
    typedef Node_088adcb8<T *> Node;
    typedef PointerIterator_08a3f2f0<T> iterator;
    using Base::impl;

    PointerList_08a3f2f0() : Base(typename Base::Allocator()) {}
    ~PointerList_08a3f2f0() {}

    iterator begin() { return iterator(impl.node.next); }
    iterator end() { return iterator(&impl.node); }
    bool empty() const { return impl.node.next == &impl.node; }
    T *&front() { return *begin(); }
    T *&back() { return static_cast<Node *>(impl.node.prev)->value; }
    unsigned size() const
    {
        unsigned count = 0;
        const ListLink *node = impl.node.next, *last = &impl.node;
        while (node != last) {
            node = node->next;
            ++count;
        }
        return count;
    }
    Node *create_node(T *const &value)
    {
        Node *node = this->get_node();
        this->get_allocator().construct(&node->value, value);
        return node;
    }
    void clear()
    {
        Base::free_nodes();
        Base::init();
    }
    void insert(iterator position, T *const &value) { FUN_08b88fac(create_node(value), position.node); }
    void push_back(T *const &value) { insert(end(), value); }
    void erase(iterator position)
    {
        FUN_08b88fc8(position.node);
        Node *node = static_cast<Node *>(position.node);
        this->get_allocator().destroy(&node->value);
        this->put_node(node);
    }
    void remove(T *const &value)
    {
        iterator first = begin(), last = end();
        while (first != last) {
            iterator next = first;
            ++next;
            if (*first == value)
                erase(first);
            first = next;
        }
    }
};

#endif
