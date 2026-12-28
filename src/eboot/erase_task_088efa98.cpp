/* LBPMATCH module=EBOOT.BIN start=0x088efa98 end=0x088efb24 symbol=FUN_088efa98 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/map_erase_key_088107a0.cpp; exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

extern "C" RbNode *FUN_08b89838(RbNode *n);

struct Iter_088efa98 {
    RbNode *node;

    Iter_088efa98(RbNode *n) : node(n) {}
    Iter_088efa98 &operator++()
    {
        node = FUN_08b89838(node);
        return *this;
    }
    bool operator!=(const Iter_088efa98 &o) const { return node != o.node; }
};

struct IterPair_088efa98 {
    Iter_088efa98 first;
    Iter_088efa98 second;

    IterPair_088efa98(const Iter_088efa98 &a, const Iter_088efa98 &b) : first(a), second(b) {}
};

inline unsigned distance_088efa98(Iter_088efa98 first, Iter_088efa98 last)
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
    void FUN_088f862c(void **task_ptr);
    Iter_088efa98 FUN_088e6e1c(RbTree *t, void *const &k);
    Iter_088efa98 FUN_088e7d14(RbTree *t, void *const &k);
    void FUN_088ef50c(RbTree *t, Iter_088efa98 first, Iter_088efa98 last);
}

inline IterPair_088efa98 equal_range_088efa98(RbTree *t, void *const &k)
{
    return IterPair_088efa98(FUN_088e6e1c(t, k), FUN_088e7d14(t, k));
}

inline unsigned erase_key_088efa98(RbTree *t, void *const &k)
{
    IterPair_088efa98 p = equal_range_088efa98(t, k);
    unsigned n = distance_088efa98(p.first, p.second);
    FUN_088ef50c(t, p.first, p.second);
    return n;
}

extern "C" void FUN_088efa98(void **task_ptr)
{
    FUN_088f862c(task_ptr);
    void *key = *task_ptr;
    erase_key_088efa98(&DAT_08beedc4, key);
}
