/* LBPMATCH module=EBOOT.BIN start=0x08873040 end=0x08873328 symbol=FUN_08873040 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/request_nodes.h"

extern "C" void FUN_08b88fc8(ListLink *);

struct InnerNode_08873040 : ListLink {
    int unk_08;
    RequestHandle item;
};
struct InnerList_08873040;
extern "C" {
void FUN_08859c80(RequestHandle *, const RequestHandle &);
void FUN_08872bb8(InnerList_08873040 *, const InnerList_08873040 &);
void FUN_08872cf4(InnerList_08873040 *, const InnerList_08873040 &);
}
struct InnerList_08873040 : ListLink {
    InnerList_08873040(const InnerList_08873040 &other) { FUN_08872cf4(this, other); }
    ~InnerList_08873040()
    {
        InnerNode_08873040 *end = static_cast<InnerNode_08873040 *>(static_cast<ListLink *>(this));
        InnerNode_08873040 *at = static_cast<InnerNode_08873040 *>(next);
        while (at != end) {
            InnerNode_08873040 *following = static_cast<InnerNode_08873040 *>(at->next);
            releaseMessage(at->item.p);
            freeTreeNode(at, sizeof(InnerNode_08873040));
            at = following;
        }
    }
};
struct Pair_08873040 { int unk_00, unk_04; };
struct Quad_08873040 { int unk_00, unk_04, unk_08, unk_0c, unk_10; };
struct Entry_08873040 {
    int key;
    RequestHandle item;
    InnerList_08873040 inner;
    Pair_08873040 unk_10;
    Quad_08873040 unk_18;

    Entry_08873040(const Entry_08873040 &other)
        : key(other.key), item(other.item), inner(other.inner), unk_10(other.unk_10), unk_18(other.unk_18) {}
    Entry_08873040 &operator=(const Entry_08873040 &other)
    {
        key = other.key;
        FUN_08859c80(&item, other.item);
        FUN_08872bb8(&inner, other.inner);
        unk_10 = other.unk_10;
        unk_18 = other.unk_18;
        return *this;
    }
};
struct Node_08873040 : ListLink {
    Entry_08873040 value;
};

template <class Link, class Node, class Value>
struct Iterator_08873040 {
    Link *link;
    explicit Iterator_08873040(Link *p) : link(p) {}
    Iterator_08873040 &operator++()
    {
        link = link->next;
        return *this;
    }
    bool operator==(const Iterator_08873040 &other) const { return link == other.link; }
    bool operator!=(const Iterator_08873040 &other) const { return link != other.link; }
    Value &operator*() const { return static_cast<Node *>(link)->value; }
};

struct List_08873040 {
    typedef Iterator_08873040<ListLink, Node_08873040, Entry_08873040> iterator;
    typedef Iterator_08873040<const ListLink, const Node_08873040, const Entry_08873040> const_iterator;
    ListLink head;

    iterator begin() { return iterator(head.next); }
    iterator end() { return iterator(&head); }
    const_iterator begin() const { return const_iterator(head.next); }
    const_iterator end() const { return const_iterator(&head); }

    iterator erase(iterator pos)
    {
        iterator next(pos.link->next);
        FUN_08b88fc8(pos.link);
        Node_08873040 *node = static_cast<Node_08873040 *>(pos.link);
        node->value.~Entry_08873040();
        freeTreeNode(node, sizeof(Node_08873040));
        return next;
    }
    iterator erase(iterator first, iterator last)
    {
        while (first != last)
            first = erase(first);
        return last;
    }
    void insert(iterator pos, const_iterator first, const_iterator last)
    {
        for (; first != last; ++first) {
            const Entry_08873040 &value = *first;
            Node_08873040 *node = allocateRequestNode<Node_08873040>();
            new (&node->value) Entry_08873040(value);
            FUN_08b88fac(node, pos.link);
        }
    }
};

extern "C" List_08873040 &FUN_08873040(List_08873040 *to, const List_08873040 &from)
{
    if (to != &from) {
        List_08873040::iterator out = to->begin(), outEnd = to->end();
        List_08873040::const_iterator in = from.begin(), inEnd = from.end();
        for (; out != outEnd && in != inEnd; ++out, ++in)
            *out = *in;
        if (in == inEnd)
            to->erase(out, outEnd);
        else
            to->insert(outEnd, in, inEnd);
    }
    return *to;
}
// near miss, NOT exact: 186 of 186 words, 16 differ, all in the member copies of the element assignment (+0x74..+0xc8).
// Retail loads +40, +24..+36, stores them, then copies the pair at +16; ours loads the last five words and the pair together before it stores.
// Tried: one 20-byte struct, 16+4, pair/quad of int, float, long long, double or char, every order of the three copies, member-wise setters. Two 16-byte and 4-byte copies in the order +40, +24, +16 fix the first part but move the +40 load in the copy constructor.
// near miss from lane ad1227-b13 (unreviewed)
