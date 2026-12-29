#ifndef LBP_SELECTION_PAGES_088DB88C_H
#define LBP_SELECTION_PAGES_088DB88C_H
/* What the functions from 0x088db88c on share: the entry and the targets of the pages, and the step from page to page. */
#include "lbp/current_selection.h"

/* The entry that the page shown belongs to. */
inline Entry_088d7e8c *currentEntry(SelectionManager *manager)
{
    int record = DAT_08beee0c->shown()->target->record;
    return &manager->entries[record];
}

inline PageTarget_088f7950 *targetAt(SelectionManager *manager, int number) { return &manager->targets[number & 0xffff]; }

extern "C" SelectionSlot *FUN_088d8388(SelectionManager *manager, int list, SelectionSlot *from, int step, int wrap);
extern "C" void FUN_088f7950(Page_088f7950 *page, int move, unsigned short slot);
#endif
