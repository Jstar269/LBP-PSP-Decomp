/* LBPMATCH module=EBOOT.BIN start=0x0896d2b8 end=0x0896d410 symbol=FUN_0896d2b8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v17, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/layout_children_0896c4bc.h"

extern "C" short FUN_0896d2b8(Widget_08965ea0 *panel, ListLink *list, short WidgetBox::*pos,
                               short WidgetBox::*size)
{
    short high = -32768, low = 32767;
    for (ListLink *it = list->next; it != list; it = it->next) {
        Widget_08965ea0 *child = static_cast<Node_088adcb8<Widget_08965ea0 *> *>(it)->value;
        if (child->flags & 4) {
            short at = (panel->box.*size - lengthOf(child, size)) / 2;
            if (child->box.*pos != at) {
                child->box.*pos = at;
                child->changed(Widget_08965ea0::Moved);
                child->refit();
            }
            includeChild(child, pos, size, low, high);
        }
    }
    if (low == 32767) return 0;
    if (high == -32768) return 0;
    return high - low;
}
