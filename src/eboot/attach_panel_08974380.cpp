/* LBPMATCH module=EBOOT.BIN start=0x08974380 end=0x089743e8 symbol=FUN_08974380 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/panel_link_08974380.h"

extern "C" void FUN_08974380(PanelLink_08974380 *owner, void *arg)
{
    BufferPanelOwned *panel = new BufferPanelOwned(arg);
    int value = panel->unk_24;
    owner->panel = panel;
    panel->parent = owner;
    owner->unk_18 = panel->unk_20;
    if (value)
        owner->unk_10 = value;
}
