/* LBPMATCH module=EBOOT.BIN start=0x08827e84 end=0x08827fa8 symbol=FUN_08827e84 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/rd3b_list.h"

inline void *operator new(unsigned, void *place) throw() { return place; }
extern "C" {
    extern void *DAT_08be84a0;
    void *FUN_08adbb84(void *, unsigned);
    void FUN_08adbc24(void *, void *, unsigned);
    void FUN_08b88fac(ListLink *, ListLink *);
    void FUN_08b88fc8(ListLink *);
}

struct Place_08827e84 {
    V4 v;
};
struct Entry_08827e84 {
    Place_08827e84 pos;
    int id;

    Entry_08827e84(const Entry_08827e84 &o)
    {
        id = o.id;
        pos = o.pos;
    }
    Entry_08827e84 &operator=(const Entry_08827e84 &o)
    {
        id = o.id;
        pos.v = o.pos.v;
        return *this;
    }
};
struct Node_08827e84 : ListLink {
    Entry_08827e84 value;
};

template<class Link, class Node, class Value>
struct Iterator_08827e84 {
    Link *link;
    explicit Iterator_08827e84(Link *p) : link(p) {}
    Iterator_08827e84 &operator++() {
        link = link->next;
        return *this;
    }
    bool operator==(const Iterator_08827e84 &other) const { return link == other.link; }
    bool operator!=(const Iterator_08827e84 &other) const { return link != other.link; }
    Value &operator*() const { return static_cast<Node *>(link)->value; }
};

struct List_08827e84 {
    typedef Iterator_08827e84<ListLink, Node_08827e84, Entry_08827e84> iterator;
    typedef Iterator_08827e84<const ListLink, const Node_08827e84, const Entry_08827e84> const_iterator;
    ListLink head;

    iterator begin() { return iterator(head.next); }
    iterator end() { return iterator(&head); }
    const_iterator begin() const { return const_iterator(head.next); }
    const_iterator end() const { return const_iterator(&head); }

    iterator erase(iterator pos) {
        iterator next(pos.link->next);
        FUN_08b88fc8(pos.link);
        FUN_08adbc24(DAT_08be84a0, pos.link, sizeof(Node_08827e84));
        return next;
    }

    iterator erase(iterator first, iterator last) {
        while (first != last)
            first = erase(first);
        return last;
    }

    Node_08827e84 *createNode(const Entry_08827e84 &value) {
        Node_08827e84 *node = static_cast<Node_08827e84 *>(FUN_08adbb84(DAT_08be84a0, sizeof(Node_08827e84)));
        new (&node->value) Entry_08827e84(value);
        return node;
    }

    void insert(iterator pos, const_iterator first, const_iterator last) {
        for (; first != last; ++first) {
            Node_08827e84 *node = createNode(*first);
            FUN_08b88fac(node, pos.link);
        }
    }
};

extern "C" List_08827e84 &FUN_08827e84(List_08827e84 *dst, const List_08827e84 &src)
{
    if (dst != &src) {
        List_08827e84::iterator out = dst->begin(), outEnd = dst->end();
        List_08827e84::const_iterator in = src.begin(), inEnd = src.end();
        for (; out != outEnd && in != inEnd; ++out, ++in)
            *out = *in;

        if (in == inEnd)
            dst->erase(out, outEnd);
        else
            dst->insert(outEnd, in, inEnd);
    }
    return *dst;
}
// Differs: only the load order in the copy constructor; retail loads id first, then the vector words.
// Tried: 8 constructor forms, id by value.
// near miss from lane ad1229-v14 (unreviewed)
