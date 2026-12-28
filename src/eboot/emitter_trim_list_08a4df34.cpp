/* LBPMATCH module=EBOOT.BIN start=0x08a4df34 end=0x08a4dfd8 symbol=FUN_08a4df34 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter, Codex GPT-6, from the prior lane WIP); exact match verified; names and types await human review. */

#include "lbp/rd3b_list.h"

struct EmitterChild;
extern "C" void *DAT_08be84a0;
extern "C" void FUN_08a34620(EmitterChild *);
extern "C" void FUN_08b88fc8(ListLink *node);
extern "C" void FUN_08adbc24(void *heap, void *p, int size);

namespace {
struct ChildNode : ListLink {
    EmitterChild *value;
};

struct input_iterator_tag {};
struct bidirectional_iterator_tag : input_iterator_tag {};

struct ConstIter {
    typedef bidirectional_iterator_tag iterator_category;
    const ListLink *node;
    explicit ConstIter(const ListLink *n) : node(n) {}
    ConstIter &operator++() { node = node->next; return *this; }
    bool operator!=(const ConstIter &o) const { return node != o.node; }
};

template<class Iterator>
static inline int distance(Iterator first, Iterator last, input_iterator_tag)
{
    int n = 0;
    while (first != last) {
        ++first;
        ++n;
    }
    return n;
}

template<class Iterator>
static inline int distance(Iterator first, Iterator last)
{
    return distance(first, last, typename Iterator::iterator_category());
}

struct ChildList {
    ListLink list;
    ConstIter begin() const { return ConstIter(list.next); }
    ConstIter end() const { return ConstIter(&list); }
    unsigned size() const { return distance(begin(), end()); }
    EmitterChild *front() const {
        return static_cast<const ChildNode *>(list.next)->value;
    }
    void pop_front() {
        ChildNode *n = static_cast<ChildNode *>(list.next);
        FUN_08b88fc8(n);
        FUN_08adbc24(DAT_08be84a0, n, sizeof(ChildNode));
    }
};

} // namespace

struct EmitterChildLimit {
    char unk0[0x2e4];
    unsigned max_nodes;
    char unk2e8[0x30c - 0x2e8];
    ChildList children;
};

extern "C" void FUN_08a4df34(EmitterChildLimit *self, unsigned limit)
{
    self->max_nodes = limit;
    while (self->children.size() > self->max_nodes) {
        FUN_08a34620(self->children.front());
        self->children.pop_front();
    }
}
