/* LBPMATCH module=EBOOT.BIN start=0x0896c4bc end=0x0896c61c symbol=FUN_0896c4bc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v17, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/layout_children_0896c4bc.h"

extern "C" short FUN_0896c4bc(Widget_08965ea0 *panel, ListLink *list, short WidgetBox::*pos,
                               short WidgetBox::*size, int offset, int gap)
{
    int cursor = panel->box.*size - offset;
    short high = -32768, low = 32767;
    for (ListLink *it = list; it != list->next; it = it->prev) {
        Widget_08965ea0 *child = static_cast<Node_088adcb8<Widget_08965ea0 *> *>(it->prev)->value;
        if (child->flags & 4) {
            cursor -= lengthOf(child, size);
            short at = cursor;
            if (child->box.*pos != at) {
                child->box.*pos = at;
                child->changed(Widget_08965ea0::Moved);
                child->refit();
            }
            cursor -= gap;
            includeChild(child, pos, size, low, high);
        }
    }
    if (low == 32767) return 0;
    if (high == -32768) return 0;
    return high - low;
}
