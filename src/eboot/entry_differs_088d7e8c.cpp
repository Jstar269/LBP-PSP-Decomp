/* LBPMATCH module=EBOOT.BIN start=0x088d7e8c end=0x088d7f9c symbol=FUN_088d7e8c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"

extern "C" bool FUN_088d7e8c(SelectionManager *self, const PageTarget_088f7950 *a, const PageTarget_088f7950 *b)
{
    if (b->unk_0c == a->unk_0c && a->unk_0e != b->unk_0e) {
        switch (self->entries[b->record].kind) {
        case 1: {
            SelectionSlot *s = self->slot_at(b->unk_0e);
            if (!s)
                return false;
            return s->unk_04 || (s->item && !(s->item->flags & 8));
        }
        case 2: {
            SelectionSlot *s = self->slot_at(b->unk_0e);
            return s && (s->item || s->unk_04);
        }
        case 4:
            return b->unk_16 != 3;
        default:
            return true;
        }
    }
    return false;
}
