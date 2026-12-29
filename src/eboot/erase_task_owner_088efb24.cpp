/* LBPMATCH module=EBOOT.BIN start=0x088efb24 end=0x088efbe8 symbol=FUN_088efb24 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

struct IterPair_088efb24 {
    TreeIterator first;
    TreeIterator second;

    IterPair_088efb24(const TreeIterator &a, const TreeIterator &b) : first(a), second(b) {}
};

inline unsigned distance_088efb24(TreeIterator first, TreeIterator last)
{
    unsigned n = 0;
    while (first != last) {
        ++first;
        ++n;
    }
    return n;
}

struct Task_088efb24 {
    char unk_00[44];
    void *buffer;
};

extern RbTree DAT_08beedc4;
extern "C" {
    TreeIterator FUN_088e6e1c(RbTree *t, Task_088efb24 *const &k);
    TreeIterator FUN_088e7d14(RbTree *t, Task_088efb24 *const &k);
    void FUN_088ef50c(RbTree *t, TreeIterator first, TreeIterator last);
    void FUN_08a9df6c(void *block);
    void FUN_08a9e0c4(void *block);
}

inline IterPair_088efb24 equal_range_088efb24(RbTree *t, Task_088efb24 *const &k)
{
    return IterPair_088efb24(FUN_088e6e1c(t, k), FUN_088e7d14(t, k));
}

inline unsigned erase_key_088efb24(RbTree *t, Task_088efb24 *const &k)
{
    IterPair_088efb24 p = equal_range_088efb24(t, k);
    unsigned n = distance_088efb24(p.first, p.second);
    FUN_088ef50c(t, p.first, p.second);
    return n;
}

/* Forgets a finished task and frees its buffer and the caller's block. */
extern "C" void FUN_088efb24(Task_088efb24 **task, void *block)
{
    Task_088efb24 *key = *task;
    erase_key_088efb24(&DAT_08beedc4, key);
    if ((*task)->buffer)
        FUN_08a9df6c((*task)->buffer);
    if (block)
        FUN_08a9e0c4(block);
}
