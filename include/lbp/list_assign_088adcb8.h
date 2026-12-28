#ifndef LBP_LIST_ASSIGN_088ADCB8_H
#define LBP_LIST_ASSIGN_088ADCB8_H
/* A linked list of small values from the game heap, with the range erase and insert its assignment uses. */
#include "lbp/rd3b_list.h"

inline void *operator new(unsigned, void *place) throw() { return place; }
extern "C" {
    extern void *DAT_08be84a0;
    void *FUN_08adbb84(void *, unsigned);
    void FUN_08adbc24(void *, void *, unsigned);
    void FUN_08b88fac(ListLink *, ListLink *);
    void FUN_08b88fc8(ListLink *);
}

template<class T>
struct Node_088adcb8 : ListLink {
    T value;
};

template<class Link, class Node, class Value>
struct Iterator_088adcb8 {
    Link *link;
    explicit Iterator_088adcb8(Link *p) : link(p) {}
    Iterator_088adcb8 &operator++() {
        link = link->next;
        return *this;
    }
    bool operator==(const Iterator_088adcb8 &other) const { return link == other.link; }
    bool operator!=(const Iterator_088adcb8 &other) const { return link != other.link; }
    Value &operator*() const { return static_cast<Node *>(link)->value; }
};

template<class T>
struct List_088adcb8 {
    typedef Iterator_088adcb8<ListLink, Node_088adcb8<T>, T> iterator;
    typedef Iterator_088adcb8<const ListLink, const Node_088adcb8<T>, const T> const_iterator;
    ListLink head;

    iterator begin() { return iterator(head.next); }
    iterator end() { return iterator(&head); }
    const_iterator begin() const { return const_iterator(head.next); }
    const_iterator end() const { return const_iterator(&head); }

    iterator erase(iterator pos) {
        iterator next(pos.link->next);
        FUN_08b88fc8(pos.link);
        FUN_08adbc24(DAT_08be84a0, pos.link, sizeof(Node_088adcb8<T>));
        return next;
    }

    iterator erase(iterator first, iterator last) {
        while (first != last)
            first = erase(first);
        return last;
    }

    Node_088adcb8<T> *createNode(const T &value) {
        Node_088adcb8<T> *node = static_cast<Node_088adcb8<T> *>(
            FUN_08adbb84(DAT_08be84a0, sizeof(Node_088adcb8<T>)));
        new (&node->value) T(value);
        return node;
    }

    void insert(iterator pos, const_iterator first, const_iterator last) {
        for (; first != last; ++first) {
            Node_088adcb8<T> *node = createNode(*first);
            FUN_08b88fac(node, pos.link);
        }
    }
};

#endif
