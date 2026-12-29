/* LBPMATCH module=EBOOT.BIN start=0x0896c9e8 end=0x0896ca18 symbol=FUN_0896c9e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/layout_panel_0896cba8.h"

extern "C" void FUN_0896c9e8(LayoutPanel_0896cba8 *self)
{
    if (self->selected)
        self->selected->send_press();
    else
        FUN_0896c8dc(self);
}
