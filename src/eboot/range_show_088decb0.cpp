/* LBPMATCH module=EBOOT.BIN start=0x088decb0 end=0x088def64 symbol=FUN_088decb0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Shows or hides the panels of one range of slots, with the indicators that belong to their items. */
#include "lbp/selection_view_088dd200.h"

inline void hidePanel(SelectionView *panel, bool hidden)
{
    if (hidden)
        panel->v30();
    else
        panel->v31();
}

extern "C" void FUN_088decb0(SelectionManager *self, int range, bool on)
{
    unsigned short first = self->group_starts[range].first;
    unsigned short last = first + self->group_sizes[range] - 1;
    for (unsigned short i = first; i <= last; i++) {
        SelectionSlot *slot = &self->slots[i];
        if (slot && slot->view) {
            bool hidden = !on;
            hidePanel(slot->view, hidden);
            if (slot->item && slot->item->hasLiveData()) {
                SelectionView *panel = slot->view;
                SelectionView *owner = firstTarget(DAT_08beed14);
                if (panel->mark_a != -1)
                    owner->marks->assign(panel->mark_a, hidden);
                if (panel->mark_b != -1)
                    owner->marks->assign(panel->mark_b, hidden);
                if (slot->view->next)
                    hidePanel(slot->view->next, hidden);
            }
        }
    }
}
