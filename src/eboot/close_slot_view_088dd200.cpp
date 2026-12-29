/* LBPMATCH module=EBOOT.BIN start=0x088dd200 end=0x088dd3fc symbol=FUN_088dd200 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_view_088dd200.h"

/* Closes the view of a slot; one that is already leaving takes its place. */
extern "C" void FUN_088dd200(SelectionManager *self, unsigned short index)
{
    SelectionSlot *slot = self->slot_at(index);
    if (slot && slot->view) {
        SelectionView *next = slot->view->next;
        if (next) {
            if (next->state == 7)
                next->v30();
            else {
                next->close(0.0f);
                next->next = 0;
                next = 0;
            }
        }
        hideViewMarks(slot->view);
        slot->view->next = 0;
        slot->view->close(0.0f);
        slot->view = next;
    }
}
