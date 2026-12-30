/* LBPMATCH module=EBOOT.BIN start=0x08974298 end=0x089742dc symbol=FUN_08974298 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/panel_link_08974380.h"

extern "C" void FUN_08974298(PanelLink_08974380 *owner)
{
    BufferPanelOwned *panel = owner->panel;
    if (panel) {
        panel->slot10();
        panel->flags &= ~0x200;
    }
}
