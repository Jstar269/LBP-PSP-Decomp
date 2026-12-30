/* LBPMATCH module=EBOOT.BIN start=0x0896ca18 end=0x0896ca90 symbol=FUN_0896ca18 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */

#include "lbp/layout_panel_0896cba8.h"

extern "C" bool FUN_0896ca18(LayoutPanel_0896cba8 *item, InputEvent_08974660 *event)
{
    if (item->flags & WidgetBase_08bab5b8::Shown) {
        if (!item->selected)
            FUN_0896c8dc(item);
        if (item->selected)
            return item->selected->handle(event);
    }
    return true;
}
