/* LBPMATCH module=EBOOT.BIN start=0x088f1e6c end=0x088f1f9c symbol=FUN_088f1e6c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/erase_task_088efa98.cpp; exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

extern "C" RbNode *FUN_08b89838(RbNode *n);

struct Iter_088f1e6c {
    RbNode *node;

    Iter_088f1e6c(RbNode *n) : node(n) {}
    Iter_088f1e6c &operator++()
    {
        node = FUN_08b89838(node);
        return *this;
    }
    bool operator!=(const Iter_088f1e6c &o) const { return node != o.node; }
};

struct IterPair_088f1e6c {
    Iter_088f1e6c first;
    Iter_088f1e6c second;

    IterPair_088f1e6c(const Iter_088f1e6c &a, const Iter_088f1e6c &b) : first(a), second(b) {}
};

inline unsigned distance_088f1e6c(Iter_088f1e6c first, Iter_088f1e6c last)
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

    Iter_088f1e6c FUN_088e6e1c(RbTree *t, void *const &k);
    Iter_088f1e6c FUN_088e7d14(RbTree *t, void *const &k);
    void FUN_088ef50c(RbTree *t, Iter_088f1e6c first, Iter_088f1e6c last);
}

inline IterPair_088f1e6c equal_range_088f1e6c(RbTree *t, void *const &k)
{
    return IterPair_088f1e6c(FUN_088e6e1c(t, k), FUN_088e7d14(t, k));
}

inline unsigned erase_key_088f1e6c(RbTree *t, void *const &k)
{
    IterPair_088f1e6c p = equal_range_088f1e6c(t, k);
    unsigned n = distance_088f1e6c(p.first, p.second);
    FUN_088ef50c(t, p.first, p.second);
    return n;
}

struct Item_088f1e6c { char data[40]; int state; char gap[80]; unsigned short id; };
struct Task_088f1e6c { char data[44]; Item_088f1e6c *item; unsigned unk_30; int error; };
#include "lbp/current_selection.h"
extern "C" void FUN_088d58d4(Item_088f1e6c *);
extern "C" int FUN_088db88c(SelectionManager *, int, Item_088f1e6c *);
extern "C" void FUN_088d9d44(SelectionManager *, Item_088f1e6c *);
extern "C" int FUN_088dc8e8(SelectionManager *, unsigned, int, int);
extern "C" void FUN_088f1bc0(void *, Item_088f1e6c *);
extern "C" void FUN_088d2670(void *);
extern "C" void FUN_088f1e6c(Task_088f1e6c **task)
{
    if (DAT_08beee0c) {
        if (!(*task)->error) {
            Item_088f1e6c *item = (*task)->item;
            FUN_088d58d4(item);
            if (!item->state) {
                if (!FUN_088db88c(DAT_08beed14, 1, item))
                    FUN_088d9d44(DAT_08beed14, item);
                else if (!FUN_088dc8e8(DAT_08beed14, item->id, 3, 1))
                    FUN_088f1bc0(DAT_08beee0c, item);
            }
        } else FUN_088d2670(DAT_08beed14->stats);
    }
    void *key = *task;
    erase_key_088f1e6c(&DAT_08beedc4, key);
}
