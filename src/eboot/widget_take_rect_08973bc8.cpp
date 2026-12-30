/* LBPMATCH module=EBOOT.BIN start=0x08973bc8 end=0x08973cac symbol=FUN_08973bc8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); revised in ad1229-prd2/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/widget_08973bc8.h"
#include "lbp/buffer_panel.h"

extern "C" void FUN_08973bc8(BufferPanelOwned *self, int changes)
{
    if (changes & (BaseWidget::Moved | BaseWidget::Resized)) {
        BaseWidget *child = self->child;
        const WidgetRect &r = self->rect;
        int c = child->changesTo(r);
        if (c) {
            child->rect = r;
            child->slot11(c);
            child->updateVisual();
        }
    }
}
