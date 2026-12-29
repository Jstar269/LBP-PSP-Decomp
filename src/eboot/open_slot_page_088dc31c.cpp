/* LBPMATCH module=EBOOT.BIN start=0x088dc31c end=0x088dc4b4 symbol=FUN_088dc31c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: goto in the search for the outermost page (while, for and recursive forms are 2 to 10 words longer or 12 words off); exact match verified; names and types await human review. */
#include "lbp/selection_pages_088db88c.h"

/* The slot of a page or, for a page inside another one, of the outermost page. */
inline SelectionSlot *slotOfPage(SelectionManager *manager, PageTarget_088f7950 *target)
{
again:
    if (!target)
        return 0;
    if (target->to != 0xffff) {
        target = targetAt(manager, target->to);
        goto again;
    }
    return &manager->slots[target->unk_0e];
}

/* Opens the page of the slot after the one of the nearest page that has a slot. */
extern "C" void FUN_088dc31c(SelectionManager *self)
{
    int list;
    switch (currentEntry(self)->kind) {
    case 2:
        list = 2;
        break;
    case 3:
        return;
    case 4:
        list = 3;
        break;
    default:
        list = 0;
        break;
    }
    SelectionSlot *current = slotOfPage(self, DAT_08beee0c->shown()->target);
    SelectionSlot *next = FUN_088d8388(self, list, current, 1, 0);
    unsigned short number;
    if (next)
        number = next->unk_00;
    else if (current)
        number = current->unk_00;
    else
        return;
    if (number != 0xffff && number != DAT_08beee0c->shown()->slot)
        FUN_088f7950(DAT_08beee0c->shown(), 0, number);
}
