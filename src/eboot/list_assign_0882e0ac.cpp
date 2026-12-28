/* LBPMATCH module=EBOOT.BIN start=0x0882e0ac end=0x0882e1b8 symbol=FUN_0882e0ac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/rd4d_intpair.h"

inline void *operator new(unsigned, void *place) throw() { return place; }
extern "C" {
    extern void *DAT_08be84a0;
    void *FUN_08adbb84(void *, unsigned);
    void FUN_08adbc24(void *, void *, unsigned);
    void FUN_08b88fac(ListLink *, ListLink *);
    void FUN_08b88fc8(ListLink *);
}


struct Node_0882e0ac : ListLink {
    Rd4dIntPair value;
};

template<class Link, class Node, class Value>
struct Iterator_0882e0ac {
    Link *link;
    explicit Iterator_0882e0ac(Link *p) : link(p) {}
    Iterator_0882e0ac &operator++() {
        link = link->next;
        return *this;
    }
    bool operator==(const Iterator_0882e0ac &other) const { return link == other.link; }
    bool operator!=(const Iterator_0882e0ac &other) const { return link != other.link; }
    Value &operator*() const { return static_cast<Node *>(link)->value; }
};

struct List_0882e0ac {
    typedef Iterator_0882e0ac<ListLink, Node_0882e0ac, Rd4dIntPair> iterator;
    typedef Iterator_0882e0ac<const ListLink, const Node_0882e0ac, const Rd4dIntPair> const_iterator;
    ListLink head;

    iterator begin() { return iterator(head.next); }
    iterator end() { return iterator(&head); }
    const_iterator begin() const { return const_iterator(head.next); }
    const_iterator end() const { return const_iterator(&head); }

    iterator erase(iterator pos) {
        iterator next(pos.link->next);
        FUN_08b88fc8(pos.link);
        FUN_08adbc24(DAT_08be84a0, pos.link, sizeof(Node_0882e0ac));
        return next;
    }

    iterator erase(iterator first, iterator last) {
        while (first != last)
            first = erase(first);
        return last;
    }

    Node_0882e0ac *createNode(const Rd4dIntPair &value) {
        Node_0882e0ac *node = static_cast<Node_0882e0ac *>(
            FUN_08adbb84(DAT_08be84a0, sizeof(Node_0882e0ac)));
        new (&node->value) Rd4dIntPair(value);
        return node;
    }

    void insert(iterator pos, const_iterator first, const_iterator last) {
        for (; first != last; ++first) {
            Node_0882e0ac *node = createNode(*first);
            FUN_08b88fac(node, pos.link);
        }
    }
};

extern "C" List_0882e0ac &FUN_0882e0ac(List_0882e0ac *dst, const List_0882e0ac &src)
{
    if (dst != &src) {
        List_0882e0ac::iterator out = dst->begin(), outEnd = dst->end();
        List_0882e0ac::const_iterator in = src.begin(), inEnd = src.end();
        for (; out != outEnd && in != inEnd; ++out, ++in)
            *out = *in;

        if (in == inEnd)
            dst->erase(out, outEnd);
        else
            dst->insert(outEnd, in, inEnd);
    }
    return *dst;
}
