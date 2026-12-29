/* LBPMATCH module=EBOOT.BIN start=0x08a0694c end=0x08a06a5c symbol=FUN_08a0694c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
#include "lbp/rd3b_list.h"

inline void *operator new(unsigned, void *place) throw() { return place; }
extern "C" {
    extern void *DAT_08be84a0;
    void *FUN_08adbb84(void *, unsigned);
    void FUN_08adbc24(void *, void *, unsigned);
    void FUN_08b88fac(ListLink *, ListLink *);
    void FUN_08b88fc8(ListLink *);
}

struct Node_08a0694c : ListLink {
    int value;
};

template<class Link, class Node, class Value>
struct Iterator_08a0694c {
    Link *link;
    explicit Iterator_08a0694c(Link *p) : link(p) {}
    Iterator_08a0694c &operator++() {
        link = link->next;
        return *this;
    }
    bool operator==(const Iterator_08a0694c &other) const { return link == other.link; }
    bool operator!=(const Iterator_08a0694c &other) const { return link != other.link; }
    Value &operator*() const { return static_cast<Node *>(link)->value; }
};

struct List_08a0694c {
    typedef Iterator_08a0694c<ListLink, Node_08a0694c, int> iterator;
    typedef Iterator_08a0694c<const ListLink, const Node_08a0694c, const int> const_iterator;
    ListLink head;

    iterator begin() { return iterator(head.next); }
    iterator end() { return iterator(&head); }
    const_iterator begin() const { return const_iterator(head.next); }
    const_iterator end() const { return const_iterator(&head); }

    iterator erase(iterator pos) {
        iterator next(pos.link->next);
        FUN_08b88fc8(pos.link);
        FUN_08adbc24(DAT_08be84a0, pos.link, sizeof(Node_08a0694c));
        return next;
    }

    iterator erase(iterator first, iterator last) {
        while (first != last)
            first = erase(first);
        return last;
    }

    Node_08a0694c *createNode(const int &value) {
        Node_08a0694c *node = static_cast<Node_08a0694c *>(
            FUN_08adbb84(DAT_08be84a0, sizeof(Node_08a0694c)));
        new (&node->value) int(value);
        return node;
    }

    void insert(iterator pos, const_iterator first, const_iterator last) {
        for (; first != last; ++first) {
            Node_08a0694c *node = createNode(*first);
            FUN_08b88fac(node, pos.link);
        }
    }
};

extern "C" List_08a0694c &FUN_08a0694c(List_08a0694c *dst, const List_08a0694c &src)
{
    if (dst != &src) {
        List_08a0694c::iterator out = dst->begin(), outEnd = dst->end();
        List_08a0694c::const_iterator in = src.begin(), inEnd = src.end();
        for (; out != outEnd && in != inEnd; ++out, ++in)
            *out = *in;

        if (in == inEnd)
            dst->erase(out, outEnd);
        else
            dst->insert(outEnd, in, inEnd);
    }
    return *dst;
}
// near miss: 67/68 words, 57 differ. What differs: the tests at the ends of the two walks: retail branches to a shared tail.
// Ruled out: operator= written like list_assign_0880fb50.
// near miss from lane ad1227-m11 (unreviewed)
