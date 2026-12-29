#ifndef LBP_LIST_MERGE_088D851C_H
#define LBP_LIST_MERGE_088D851C_H
/* std::list<T *>::merge with a comparison object, as libstdc++ (GCC 4.0) writes it. */
#include "lbp/rd3b_list.h"
extern "C" void FUN_08b88f70(ListLink *position, ListLink *first, ListLink *last);   /* _List_node_base::transfer */

template <class T>
struct MergeNode : ListLink {
    T *value;
};

template <class T>
struct MergeIterator {
    ListLink *node;

    explicit MergeIterator(ListLink *at) : node(at) {}
    T *&operator*() const { return static_cast<MergeNode<T> *>(node)->value; }
    MergeIterator &operator++() { node = node->next; return *this; }
    bool operator!=(const MergeIterator &other) const { return node != other.node; }
};

template <class T>
struct MergeList {
    ListLink head;

    typedef MergeIterator<T> iterator;
    iterator begin() { return iterator(head.next); }
    iterator end() { return iterator(&head); }
    static void transfer(iterator position, iterator first, iterator last)
    {
        FUN_08b88f70(position.node, first.node, last.node);
    }

    template <class Compare>
    void merge(MergeList &other, Compare compare)
    {
        if (this != &other) {
            iterator first1 = begin();
            iterator last1 = end();
            iterator first2 = other.begin();
            iterator last2 = other.end();
            while (first1 != last1 && first2 != last2) {
                if (compare(*first2, *first1)) {
                    iterator next = first2;
                    transfer(first1, first2, ++next);
                    first2 = next;
                } else {
                    ++first1;
                }
            }
            if (first2 != last2)
                transfer(last1, first2, last2);
        }
    }
};
#endif
