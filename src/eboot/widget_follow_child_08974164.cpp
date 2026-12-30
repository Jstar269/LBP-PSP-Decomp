/* LBPMATCH module=EBOOT.BIN start=0x08974164 end=0x0897425c symbol=FUN_08974164 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); revised in ad1229-prd2/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/widget_08973bc8.h"
#include "lbp/buffer_panel.h"

extern "C" void FUN_08974164(BufferPanelOwned *self, int changes)
{
    if (changes & (BaseWidget::Moved | BaseWidget::Resized))
        self->follow(self->child->rect);
}
