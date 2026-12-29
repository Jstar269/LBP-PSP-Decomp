/* LBPMATCH module=EBOOT.BIN start=0x0899e61c end=0x0899e660 symbol=FUN_0899e61c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/tween_panel_0899e5c0.h"

extern "C" void FUN_0899e61c(TweenPanel *self)
{
    if (self->chosen == -1)
        return;
    self->current = self->items.begin();
    while (self->current != self->items.end() && self->current->id != self->chosen)
        self->current = self->current->next;
}
