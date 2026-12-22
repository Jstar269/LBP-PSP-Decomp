/* LBPMATCH module=EBOOT.BIN start=0x08a4df34 end=0x08a4dfd8 symbol=FUN_08a4df34 lang=c++ cc=gcc404xs-O2 */
extern "C" void *DAT_08be84a0;
extern "C" void FUN_08a34620(int);
extern "C" void FUN_08b88fc8(void *node);
extern "C" void FUN_08adbc24(void *heap, void *p, unsigned size);
struct ListNodeBase { ListNodeBase *next; ListNodeBase *prev; };
struct ListNode : ListNodeBase { int value; };
struct Iter {
    ListNodeBase *node;
    Iter() {}
    explicit Iter(ListNodeBase *n) : node(n) {}
    Iter &operator++() { node = node->next; return *this; }
    bool operator==(const Iter &o) const { return node == o.node; }
    bool operator!=(const Iter &o) const { return node != o.node; }
};
struct input_iterator_tag {};
struct bidirectional_iterator_tag : input_iterator_tag {};
static inline int __distance(Iter first, Iter last, input_iterator_tag)
{
    int n = 0;
    while (first != last) {
        ++first;
        ++n;
    }
    return n;
}
static inline int distance(Iter first, Iter last)
{
    return __distance(first, last, bidirectional_iterator_tag());
}
struct EmitterGadget {
    char unk0[0x2e4];
    unsigned max_nodes;
    char unk2e8[0x30c - 0x2e8];
    ListNodeBase list;
    Iter begin() { return Iter(list.next); }
    Iter end() { return Iter(&list); }
    unsigned size() { return distance(begin(), end()); }
};
extern "C" void FUN_08a4df34(EmitterGadget *self, unsigned arg)
{
    self->max_nodes = arg;
    while (self->size() > self->max_nodes) {
        ListNodeBase *head = &self->list;
        ListNode *n = static_cast<ListNode *>(head->next);
        FUN_08a34620(n->value);
        n = static_cast<ListNode *>(head->next);
        FUN_08b88fc8(n);
        FUN_08adbc24(DAT_08be84a0, n, 12);
    }
}
// NEAR 1 word (gcc404xs-O2, 34 compiles): only the loop test of the inlined std::distance differs: ours `bne s1,v1,loop` (head, node), retail `bne v1,s1,loop` (node, head); GCC orders the two registers by pseudo number, so retail's loop variable was created before the head pointer. The skip test before the loop (`beq v0,s1`) already matches.
// What got here: the list size is a libstdc++ 4.0 std::list::size() = std::distance(begin(), end()) with plain iterator classes (the form of src/eboot/list_assign_088d3ef0.cpp), distance -> __distance(first, last, bidirectional tag), the loop body `++first; ++n`. Plain C loops (any form) leave 3 words and a reloaded head; the list nodes are std::list nodes (next, prev, data at +8; the 12-byte nodes are freed through the pool 0x08adbc24, unlinked by 0x08b88fc8).
// The body must read the head through a local pointer declared INSIDE the while body (`ListNodeBase *head = &self->list;`): declared before the loop or not at all it costs 2 or 23 words.
// Ruled out for the last word: operator!= operand swap, !(==), free operator!=, `last` by const reference, n++ / ++n order, for-loop form, begin()/end() as locals in either order, end() evaluated in the loop test (m1/m2: 31 words), pointers instead of iterators.
// decomp-ace 20261210 lane lbp-emitter
// near miss from lane lbp-emitter (unreviewed)
