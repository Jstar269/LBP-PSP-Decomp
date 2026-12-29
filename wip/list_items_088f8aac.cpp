/* LBPMATCH module=EBOOT.BIN start=0x088f8aac end=0x088f8d78 symbol=FUN_088f8aac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/list_088f8748.h"
#include "lbp/current_selection.h"

extern "C" {
    int FUN_088d34e4(const UiItem_088f1718 *item);
    int FUN_088d3470(const UiItem_088f1718 *item);
    void FUN_088d1e30(SelectionStats *stats, int a);
}

inline void goto_done(ItemLists_088f8748 *lists, UiItem_088f1718 *item, unsigned &found) { lists->done.push_back(item); ++found; }
/* Lists the marked items of the open slots, then up to thirty more from where the last call stopped. */
extern "C" void FUN_088f8aac(ItemLists_088f8748 *lists)
{
    unsigned found = 0;
    unsigned short first = DAT_08beed14->first;
    unsigned short last = first + DAT_08beed14->count - 1;
    unsigned count = last - first + 1;
    for (unsigned short i = first; i <= last; ++i) {
        SelectionSlot *slot = &DAT_08beed14->slots[i];
        if (!slot)
            continue;
        UiItem_088f1718 *item = static_cast<UiItem_088f1718 *>(slot->item);
        if (item && FUN_088d34e4(item) && FUN_088d3470(item) && item->isMarked() && item->hasId()) {
            lists->done.push_back(item);
            ++found;
        }
    }
    SelectionExtras *extras = &DAT_08beed14->extras;
    unsigned start = DAT_08beed14->stats->cursor;
    unsigned total = count + extras->count;
    unsigned i = start < total ? start : 0;
    while (found < 30) {
        UiItem_088f1718 *item = 0;
        if (i < count) {
            SelectionSlot *slot = &DAT_08beed14->slots[(first + i) & 0xffff];
            if (slot)
                item = static_cast<UiItem_088f1718 *>(slot->item);
        } else {
            item = static_cast<UiItem_088f1718 *>(extras->items[i - count]);
        }
        if (item && FUN_088d34e4(item) && (!FUN_088d3470(item) || (!item->isMarked() && item->hasId()))) {
            if (!item->hasId()) lists->pending.push_back(item); else goto_done(lists, item, found);
        }
        ++i;
        if (!(i < total))
            i = 0;
        if (i == start)
            break;
    }
    SelectionStats *stats = DAT_08beed14->stats;
    if (stats->cursor != i) { stats->cursor = i; stats->changed = 1; }
    FUN_088d1e30(DAT_08beed14->stats, 0);
}
// Differs (1 word): retail has bnezl to the arm of the done list, here bnez with the same instruction in the slot.
// Ruled out: many forms of the id test and of the arms.
// Uses the lane's first headers, kept in try/not-accepted/include/lbp; the accepted types are SelectionItem, Screen_088ebf44, Panel_08906eac.
// near miss from lane ad1229-p27 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
