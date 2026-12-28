/* LBPMATCH module=EBOOT.BIN start=0x088eb148 end=0x088eb1cc symbol=FUN_088eb148 lang=c++ */
/* Clone of src/eboot/erase_key_088ef63c.cpp (lbpclone.py tag a1224f): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

extern "C" RbNode *FUN_08b89838(RbNode *n);

struct Iter_088eb148 {
    RbNode *node;

    Iter_088eb148(RbNode *n) : node(n) {}
    Iter_088eb148 &operator++()
    {
        node = FUN_08b89838(node);
        return *this;
    }
    bool operator!=(const Iter_088eb148 &o) const { return node != o.node; }
};

struct IterPair_088eb148 {
    Iter_088eb148 first;
    Iter_088eb148 second;

    IterPair_088eb148(const Iter_088eb148 &a, const Iter_088eb148 &b) : first(a), second(b) {}
};

inline unsigned distance_088eb148(Iter_088eb148 first, Iter_088eb148 last)
{
    unsigned n = 0;
    while (first != last) {
        ++first;
        ++n;
    }
    return n;
}

extern RbTree DAT_08beeddc;
extern "C" {
    Iter_088eb148 FUN_088e6de4(RbTree *t, void *const &k);
    Iter_088eb148 FUN_088e7b30(RbTree *t, void *const &k);
    void FUN_088eb018(RbTree *t, Iter_088eb148 first, Iter_088eb148 last);
}

inline IterPair_088eb148 equal_range_088eb148(RbTree *t, void *const &k)
{
    return IterPair_088eb148(FUN_088e6de4(t, k), FUN_088e7b30(t, k));
}

inline unsigned erase_key_088eb148(RbTree *t, void *const &k)
{
    IterPair_088eb148 p = equal_range_088eb148(t, k);
    unsigned n = distance_088eb148(p.first, p.second);
    FUN_088eb018(t, p.first, p.second);
    return n;
}

extern "C" void FUN_088eb148(void **task_ptr)
{
    void *key = *task_ptr;
    erase_key_088eb148(&DAT_08beeddc, key);
}
