/* LBPMATCH module=EBOOT.BIN start=0x088dd8fc end=0x088dd980 symbol=FUN_088dd8fc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_pages_088db88c.h"
extern "C" void FUN_088dd3fc(SelectionManager *manager, unsigned short slot, unsigned char flag);

/* Calls FUN_088dd3fc for every slot of one group. */
extern "C" void FUN_088dd8fc(SelectionManager *self, int group, unsigned char flag)
{
    unsigned short first = self->group_starts[group].first;
    unsigned short last = first + self->group_sizes[group] - 1;
    for (unsigned short slot = first; slot <= last; slot++)
        FUN_088dd3fc(self, slot, flag);
}
