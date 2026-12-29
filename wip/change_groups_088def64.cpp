/* LBPMATCH module=EBOOT.BIN start=0x088def64 end=0x088df29c symbol=FUN_088def64 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/selection_pages_088db88c.h"

extern "C" {
    void FUN_088decb0(SelectionManager *self, int a, int b);
    void FUN_088dd200(SelectionManager *self, unsigned short index);
}

inline bool ownKind(const Entry_088d7e8c *entry) { return entry->kind >= 2 && entry->kind <= 4; }

inline bool outside(const PageTarget_088f7950 *page, const Entry_088d7e8c *entry) { return page->unk_00 == 1 || ownKind(entry); }
inline bool other(const PageTarget_088f7950 *page, const Entry_088d7e8c *entry, int kind) { return page->unk_00 == 1 || entry->kind != kind; }
inline bool same(const PageTarget_088f7950 *page, const Entry_088d7e8c *entry, int kind) { return page->unk_00 != 1 && entry->kind == kind; }
inline bool leaves(const PageTarget_088f7950 *from, const Entry_088d7e8c *from_entry, const Entry_088d7e8c *to_entry)
{
    if (ownKind(to_entry))
        return false;
    if (from->unk_00 == 1)
        return true;
    return ownKind(from_entry);
}
inline bool enters(const PageTarget_088f7950 *from, const Entry_088d7e8c *from_entry, const Entry_088d7e8c *to_entry, int kind)
{
    return to_entry->kind == kind && other(from, from_entry, kind);
}
inline bool stays(SelectionManager *self, const Entry_088d7e8c *entry) { return !ownKind(entry) && self->unk_08 == 1; }

/* Sets what each group has to do next when the screen goes from one page to another. */
extern "C" void FUN_088def64(SelectionManager *self, unsigned short from, unsigned short to)
{
    PageTarget_088f7950 *next = &self->targets[to];
    PageTarget_088f7950 *old = &self->targets[from];
    Entry_088d7e8c *next_entry = &self->entries[next->record];
    Entry_088d7e8c *old_entry = &self->entries[old->record];

    if (leaves(old, old_entry, next_entry) && self->unk_08 != 1) {
        if (next->unk_0e != 0xffff) {
            FUN_088decb0(self, 0, 0);
            SelectionSlot *slot = &self->slots[next->unk_0e];
            if (slot->unk_04)
                self->unk_0c[0] = 2;
            else if (slot->item)
                self->unk_0c[0] = 0;
        }
    } else if (leaves(next, next_entry, old_entry)) {
        if (self->unk_08 != 1)
            FUN_088decb0(self, 0, 1);
        else
            self->unk_0c[0] = 2;
    } else if (stays(self, next_entry)) {
        bool root = next->unk_06 == 0xffff;
        bool old_root = old->unk_06 == 0xffff;
        if (old_root != root || old->unk_00 == 1)
            if (root)
                self->unk_0c[0] = 1;
            else
                self->unk_0c[0] = 2;
    }

    if (enters(old, old_entry, next_entry, 2)) {
        if (next->unk_0e != 0xffff) {
            SelectionSlot *slot = &self->slots[next->unk_0e];
            if (slot->unk_04)
                self->unk_0c[2] = 2;
            else if (slot->item)
                self->unk_0c[2] = 0;
        }
    } else if (enters(next, next_entry, old_entry, 2)) {
        self->unk_0c[2] = -1;
        unsigned short first = self->group_starts[2].first;
        unsigned short last = first + self->group_sizes[2] - 1;
        for (unsigned short i = first; i <= last; i++)
            FUN_088dd200(self, i);
    }

    if (enters(old, old_entry, next_entry, 3))
        self->unk_0c[1] = 0;
}
// near miss: 200 of 206 words; 154 differ in place. The meaning is complete; retail moves the second half of each condition behind the end of the function and keeps the kind of the new entry in a register.
// Ruled out: the conditions as inline predicates in five forms each, the range test as or-chain and switch, -O2.
// near miss from lane ad1229-p28 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 154 words differed in the lane
