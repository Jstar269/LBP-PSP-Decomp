/* LBPMATCH module=EBOOT.BIN start=0x088da350 end=0x088da4ec symbol=FUN_088da350 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the pool element goes through the placement operator new, which returns it unchanged; exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
extern "C" StoredItem *FUN_088da350(SelectionManager *self, const SelectionItem *from, int, int kind)
{
    StoredItem *made = 0;
    void *place = 0;
    switch (from->kind) {
    case 2:
        place = addElement<StoredItem>(&self->stored);
        break;
    case 0:
    case 1:
    case 3:
    case 5:
        place = addUnlisted<StoredItem>(&self->stored);
        break;
    }
    if (place)
        made = new (place) StoredItem(*from, kind);
    return made;
}
