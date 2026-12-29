/* LBPMATCH module=EBOOT.BIN start=0x088de5dc end=0x088de758 symbol=FUN_088de5dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_selection.h"

struct Pair_088de5dc {
    int unk_00, unk_04;
};

extern void *DAT_08beed8c;
extern bool DAT_08beee5d;
extern "C" {
    void FUN_088dd3fc(SelectionManager *manager, unsigned short slot, unsigned char);
    void FUN_088e3bac(void *net, Pair_088de5dc pair);
    void FUN_088f7950(SelectionPage *page, int move, unsigned short slot);
    void FUN_088ea50c(SelectionEditor *pages, SelectionSlot *slot, int);
}

/* Loads all slots again and opens the first one that is in use. */
extern "C" void FUN_088de5dc(SelectionManager *self, Pair_088de5dc pair)
{
    unsigned short i = self->first_slot;
    unsigned short last = i + self->slot_count - 1;
    self->unk_08 = 3;
    for (; i <= last; i++)
        FUN_088dd3fc(self, i, 0);
    FUN_088e3bac(DAT_08beed8c, pair);
    unsigned short first = self->first_slot;
    unsigned short end = first + self->slot_count - 1;
    unsigned short opened = first;
    for (unsigned short j = first; j <= end; j++) {
        SelectionSlot *slot = &self->slots[j];
        if (slot && !slot->isFree()) {
            opened = slot->index;
            break;
        }
    }
    DAT_08beee5d = true;
    FUN_088f7950(currentPage(), 5, opened);
    FUN_088ea50c(DAT_08beee0c, DAT_08beed14->slot(DAT_08beed14->index), 3);
}
// Near miss: 2 of 95 words differ, at +0x18: retail loads first_slot (lhu) before slot_count (lw) for the first loop, ours the other way.
// The second loop has retail's order with the same expression.
// Ruled out: 30 forms of the first loop (i and last in the loop head, a separate first, accessors, operand orders, the store of 3 before or
// between, last as int or unsigned, one i for both loops); a separate first costs an extra copy.
// near miss from lane ad1227-m08 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 2 words differed in the lane
