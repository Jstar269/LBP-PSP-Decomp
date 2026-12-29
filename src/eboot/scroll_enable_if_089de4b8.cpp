/* LBPMATCH module=EBOOT.BIN start=0x089de4b8 end=0x089de5c8 symbol=FUN_089de4b8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scroll_list_089d3f84.h"

extern "C" void FUN_0896b048(ScrollChild *, bool);

extern "C" void FUN_089de4b8(ScrollList *list, bool (*wanted)(ScrollChild *, void *), void *context)
{
    bool changed = false;
    ScrollIterator end = list->items.end();
    ScrollIterator it = list->items.begin();
    for (; it != end; ++it) {
        bool enable = wanted(it->child, context);
        if (enable != it->child->selectable()) {
            FUN_0896b048(it->child, enable);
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
