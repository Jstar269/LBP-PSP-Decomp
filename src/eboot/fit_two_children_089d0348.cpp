/* LBPMATCH module=EBOOT.BIN start=0x089d0348 end=0x089d04e4 symbol=FUN_089d0348 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v19, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/layout_item_089d2ee8.h"

struct PairPanel_089d0348 : LayoutItem {
    int unk_18;
    LayoutItem *first, *second;
    const LayoutRect &bounds() const { return rect; }
};

extern "C" void FUN_089d0348(PairPanel_089d0348 *panel)
{
    panel->second->set_rect(panel->bounds());
    panel->first->set_rect(panel->bounds());
}
