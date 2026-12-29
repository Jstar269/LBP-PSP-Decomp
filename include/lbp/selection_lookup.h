#ifndef LBP_SELECTION_LOOKUP_H
#define LBP_SELECTION_LOOKUP_H
/* Resolve a selection handle through its low 16-bit slot index. */
#include "lbp/current_selection.h"
inline SelectionSlot *selectionSlot(SelectionManager *manager, int handle)
{
    return handle == 0xffff ? 0 : &manager->slots[handle & 0xffff];
}
inline SelectionItem *selectedItem(SelectionManager *manager)
{
    SelectionSlot *slot = selectionSlot(manager, manager->index);
    return slot ? slot->item : 0;
}
#endif
