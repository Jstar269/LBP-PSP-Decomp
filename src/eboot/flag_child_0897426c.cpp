/* LBPMATCH module=EBOOT.BIN start=0x0897426c end=0x08974298 symbol=FUN_0897426c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); revised in ad1229-prd2/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/panel_link_08974380.h"
extern "C" void FUN_0897426c(PanelLink_08974380 *self)
{
    if (self->panel) {
        self->panel->flags |= 0x200;
        self->panel->slot9();
    }
}
