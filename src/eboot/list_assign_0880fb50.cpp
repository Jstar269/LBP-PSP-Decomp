/* LBPMATCH module=EBOOT.BIN start=0x0880fb50 end=0x0880fc40 symbol=FUN_0880fb50 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/list_assign_0880fa30.cpp (lbpclone.py tag c25): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"

inline void *operator new(unsigned, void *place) throw() { return place; }
extern "C" {
    extern void *DAT_08be84a0;
    void *FUN_08adbb84(void *, unsigned);
    void FUN_08adbc24(void *, void *, unsigned);
    void FUN_08b88fac(ListLink *, ListLink *);
    void FUN_08b88fc8(ListLink *);
}

struct Node_0880fb50 : ListLink {
    int value;
};

template<class Link, class Node, class Value>
struct Iterator_0880fb50 {
    Link *link;
    explicit Iterator_0880fb50(Link *p) : link(p) {}
    Iterator_0880fb50 &operator++() {
        link = link->next;
        return *this;
    }
    bool operator==(const Iterator_0880fb50 &other) const { return link == other.link; }
    bool operator!=(const Iterator_0880fb50 &other) const { return link != other.link; }
    Value &operator*() const { return static_cast<Node *>(link)->value; }
};

struct List_0880fb50 {
    typedef Iterator_0880fb50<ListLink, Node_0880fb50, int> iterator;
    typedef Iterator_0880fb50<const ListLink, const Node_0880fb50, const int> const_iterator;
    ListLink head;

    iterator begin() { return iterator(head.next); }
    iterator end() { return iterator(&head); }
    const_iterator begin() const { return const_iterator(head.next); }
    const_iterator end() const { return const_iterator(&head); }

    iterator erase(iterator pos) {
        iterator next(pos.link->next);
        FUN_08b88fc8(pos.link);
        FUN_08adbc24(DAT_08be84a0, pos.link, sizeof(Node_0880fb50));
        return next;
    }

    iterator erase(iterator first, iterator last) {
        while (first != last)
            first = erase(first);
        return last;
    }

    Node_0880fb50 *createNode(const int &value) {
        Node_0880fb50 *node = static_cast<Node_0880fb50 *>(
            FUN_08adbb84(DAT_08be84a0, sizeof(Node_0880fb50)));
        new (&node->value) int(value);
        return node;
    }

    void insert(iterator pos, const_iterator first, const_iterator last) {
        for (; first != last; ++first) {
            Node_0880fb50 *node = createNode(*first);
            FUN_08b88fac(node, pos.link);
        }
    }
};

extern "C" List_0880fb50 &FUN_0880fb50(List_0880fb50 *dst, const List_0880fb50 &src)
{
    if (dst != &src) {
        List_0880fb50::iterator out = dst->begin(), outEnd = dst->end();
        List_0880fb50::const_iterator in = src.begin(), inEnd = src.end();
        for (; out != outEnd && in != inEnd; ++out, ++in)
            *out = *in;

        if (in == inEnd)
            dst->erase(out, outEnd);
        else
            dst->insert(outEnd, in, inEnd);
    }
    return *dst;
}
