/* LBPMATCH module=EBOOT.BIN start=0x088dba48 end=0x088dbb58 symbol=FUN_088dba48 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_view_088dd200.h"

/* The page on top of the stack, or none. */
inline Page_088f7950 *currentPage() { return DAT_08beee0c ? DAT_08beee0c->topPage() : 0; }

/* Sets how large the current slot's panel shall become. */
extern "C" void FUN_088dba48(SelectionManager *self, unsigned char large, unsigned char later)
{
    SelectionSlot *slot = self->slot(self->index);
    if (!slot)
        return;
    if (later) {
        self->unk_258 = large;
        return;
    }
    SelectionView *panel = slot->view;
    self->unk_257 = large;
    if (!panel)
        return;
    float size = panel->unk_15c;
    if (large || DAT_08beee0c->unk_4c == SCREEN_STATE_1) {
        int kind = DAT_08beed14->kindAt(currentPage()->target->record);
        if (panel->state != 7 && kind != 2 && kind != 3)
            size += size;
        self->unk_257 = 1;
    }
    panel = slot->view;
    panel->unk_160 = 0;
    panel->unk_154 = size;
    panel->unk_158 = size - panel->unk_150;
}
