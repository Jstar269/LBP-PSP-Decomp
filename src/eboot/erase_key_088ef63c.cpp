/* LBPMATCH module=EBOOT.BIN start=0x088ef63c end=0x088ef6c0 symbol=FUN_088ef63c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

extern "C" RbNode *FUN_08b89838(RbNode *n);

struct Iter_088ef63c {
    RbNode *node;

    Iter_088ef63c(RbNode *n) : node(n) {}
    Iter_088ef63c &operator++()
    {
        node = FUN_08b89838(node);
        return *this;
    }
    bool operator!=(const Iter_088ef63c &o) const { return node != o.node; }
};

struct IterPair_088ef63c {
    Iter_088ef63c first;
    Iter_088ef63c second;

    IterPair_088ef63c(const Iter_088ef63c &a, const Iter_088ef63c &b) : first(a), second(b) {}
};

inline unsigned distance_088ef63c(Iter_088ef63c first, Iter_088ef63c last)
{
    unsigned n = 0;
    while (first != last) {
        ++first;
        ++n;
    }
    return n;
}

extern RbTree DAT_08beedc4;
extern "C" {
    Iter_088ef63c FUN_088e6e1c(RbTree *t, void *const &k);
    Iter_088ef63c FUN_088e7d14(RbTree *t, void *const &k);
    void FUN_088ef50c(RbTree *t, Iter_088ef63c first, Iter_088ef63c last);
}

inline IterPair_088ef63c equal_range_088ef63c(RbTree *t, void *const &k)
{
    return IterPair_088ef63c(FUN_088e6e1c(t, k), FUN_088e7d14(t, k));
}

inline unsigned erase_key_088ef63c(RbTree *t, void *const &k)
{
    IterPair_088ef63c p = equal_range_088ef63c(t, k);
    unsigned n = distance_088ef63c(p.first, p.second);
    FUN_088ef50c(t, p.first, p.second);
    return n;
}

extern "C" void FUN_088ef63c(void **task_ptr)
{
    void *key = *task_ptr;
    erase_key_088ef63c(&DAT_08beedc4, key);
}
