/* LBPMATCH module=EBOOT.BIN start=0x089da110 end=0x089da244 symbol=FUN_089da110 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scroll_list_089d3f84.h"

extern "C" void FUN_089d9c68(ScrollList *);
extern "C" void FUN_089dedd8(ScrollList *, float);

extern "C" void FUN_089da110(ScrollList *list, float dt)
{
    bool done = list->scroll.step(dt);
    list->scroll.apply();
    if (done)
        FUN_089d9c68(list);
    if (list->selected != list->items.end() && list->scroll.active) {
        ScrollChild *child = list->selected->child;
        if (child->flags & 4)
            child->update(dt);
    }
    FUN_089dedd8(list, dt);
}
