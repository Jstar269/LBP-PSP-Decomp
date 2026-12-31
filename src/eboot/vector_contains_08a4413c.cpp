/* LBPMATCH module=EBOOT.BIN start=0x08a4413c end=0x08a44178 symbol=FUN_08a4413c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

struct PointerIterator_08a4413c {
    void *const *at;
    explicit PointerIterator_08a4413c(void *const *p) : at(p) {}
    PointerIterator_08a4413c &operator++() { ++at; return *this; }
    void *const &operator*() const { return *at; }
    void *const *const &base() const { return at; }
};
inline bool operator!=(const PointerIterator_08a4413c &a, const PointerIterator_08a4413c &b) { return a.base() != b.base(); }

struct Pointers_08a4413c : VectorStorage<void *> {
    PointerIterator_08a4413c begin() const { return PointerIterator_08a4413c(start); }
    PointerIterator_08a4413c end() const { return PointerIterator_08a4413c(finish); }
};

extern "C" bool FUN_08a4413c(const Pointers_08a4413c *items, void *item)
{
    for (PointerIterator_08a4413c it = items->begin(); it != items->end(); ++it)
        if (*it == item)
            return true;
    return false;
}
