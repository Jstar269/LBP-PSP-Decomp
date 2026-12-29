/* LBPMATCH module=EBOOT.BIN start=0x0896c61c end=0x0896c688 symbol=FUN_0896c61c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/layout_panel_0896cba8.h"

/* The length that the widgets of one axis cover, along x and w or along y and h. */
extern "C" short FUN_0896c61c(LayoutPanel_0896cba8 *, LayoutAxis *axis, short WidgetRect::*start, short WidgetRect::*length)
{
    short high = -32768;
    short low = 32767;
    for (ListLink *it = axis->widgets.next; it != &axis->widgets; it = it->next) {
        WidgetRect *rect = &static_cast<WidgetNode *>(it)->widget->rect;
        int from = rect->*start;
        low = low < from ? low : from;
        int to = (short)(from + rect->*length);
        high = high > to ? high : to;
    }
    if (low == 32767) return 0;
    if (high == -32768) return 0;
    return high - low;
}
