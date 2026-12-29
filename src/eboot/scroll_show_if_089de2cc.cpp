/* LBPMATCH module=EBOOT.BIN start=0x089de2cc end=0x089de3fc symbol=FUN_089de2cc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scroll_list_089d3f84.h"

extern "C" void FUN_089de2cc(ScrollList *list, bool (*wanted)(ScrollChild *, void *), void *context)
{
    bool changed = false;
    ScrollIterator end = list->items.end();
    ScrollIterator it = list->items.begin();
    for (; it != end; ++it) {
        bool hidden = it->child->hidden();
        bool show = wanted(it->child, context);
        if (hidden != !show) {
            it->child->hide(!show);
            if (it == list->cursor)
                changed = true;
            else if (it == list->selected) {
                list->unk_30 = 0;
                list->selected = end;
                list->target->slot10();
            }
        }
    }
    if (changed || list->cursor == it)
        list->refresh();
}
