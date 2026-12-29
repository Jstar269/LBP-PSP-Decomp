/* LBPMATCH module=EBOOT.BIN start=0x088da5d8 end=0x088da790 symbol=FUN_088da5d8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_items_088d2940.h"
inline LiveItem *liveItem(SelectionManager *self, int index) { return &self->items[index]; }
extern "C" SelectionItem *FUN_088da5d8(SelectionManager *self, const SelectionItem *item)
{
    int place;
    if (!item) {
        place = DAT_08beee0c->unk_74;
    } else {
        switch (item->kind) {
        case 0:
            place = 0;
            break;
        case 1:
            place = 1;
            break;
        case 3:
        case 4:
        case 5:
            return liveItem(self, item->key.unk_04 - 1);
        default:
            place = DAT_08beee0c->unk_74;
            break;
        }
    }
    switch (place) {
    case 0:
        return addUnlisted<StoredItem>(&self->stored);
    case 1:
        return addElement<StoredItem>(&self->stored);
    }
    return 0;
}
// 23 of 110 words: self and pool have each other's register ($a2 and $a3).
// Ruled out: one result variable instead of returns (109 words), if instead of switch (51), the pool read inside the helper.
// near miss from lane ad1229-p22 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 23 words differed in the lane
