/* LBPMATCH module=EBOOT.BIN start=0x088dc200 end=0x088dc31c symbol=FUN_088dc200 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_pages_088db88c.h"

/* Opens the page of the next slot in the list of the current category. */
extern "C" void FUN_088dc200(SelectionManager *self)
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
    SelectionSlot *current = self->slot(self->index);
    SelectionSlot *next = FUN_088d8388(self, list, current, 1, 0);
    if (next && next->unk_00 != current->unk_00)
        FUN_088f7950(DAT_08beee0c->shown(), 2, next->unk_00);
}
