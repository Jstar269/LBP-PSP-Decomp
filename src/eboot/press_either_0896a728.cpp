/* LBPMATCH module=EBOOT.BIN start=0x0896a728 end=0x0896a778 symbol=FUN_0896a728 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/layout_panel_0896cba8.h"

struct WidgetPair_0896a728 : Widget_0896b21c {
    Widget_0896b21c *first, *second;
};

extern "C" void FUN_0896a728(WidgetPair_0896a728 *self)
{
    if (self->first->flags & Widget_0896b21c::Shown)
        self->first->send_press();
    else
        self->second->send_press();
}
