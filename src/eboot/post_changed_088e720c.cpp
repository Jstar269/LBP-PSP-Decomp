/* LBPMATCH module=EBOOT.BIN start=0x088e720c end=0x088e734c symbol=FUN_088e720c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/selection_items_088d2940.h"

extern "C" {
    bool FUN_088d3560(SelectionItem *);
    void FUN_088d6a70(SelectionItem *);
}

/* Posts the changed records from a position on, at most a number of them; the position is kept. */
extern "C" bool FUN_088e720c(Screen_088ebf44 *self, unsigned start, unsigned most)
{
    unsigned posted = 0;
    ElementUse<StoredItem> &records = DAT_08beed14->stored;
    unsigned short first = DAT_08beed14->group_starts[1].first;
    unsigned short last = first + DAT_08beed14->group_sizes[1] - 1;
    unsigned kept = records.count;
    unsigned shown = last - first + 1;
    unsigned end = shown + kept;
    unsigned short slot = first + (start - kept);
    unsigned i = start;
    while (i < end) {
        SelectionItem *item;
        if (i < kept) {
            item = records.items[i];
        } else {
            SelectionSlot *at = &DAT_08beed14->slots[slot];
            item = at ? at->item : 0;
        }
        i++;
        if (item && FUN_088d3560(item)) {
            FUN_088d6a70(item);
            if (++posted >= most)
                break;
        }
        slot++;
    }
    self->unk_58 = i;
    return posted != 0;
}
