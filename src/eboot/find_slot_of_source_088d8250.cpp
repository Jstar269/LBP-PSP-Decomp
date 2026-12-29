/* LBPMATCH module=EBOOT.BIN start=0x088d8250 end=0x088d82e0 symbol=FUN_088d8250 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: `index`, a copy of the counter that is declared outside the loop. */
#include "lbp/current_selection.h"
inline PageTarget_088f7950 *sourceOf(SelectionManager *self, int index)
{
    SelectionSlot *slot = &self->slots[index];
    return slot ? &self->targets[slot->unk_00 & 0xffff] : 0;
}
extern "C" int FUN_088d8250(SelectionManager *self, int group, unsigned id)
{
    unsigned short first = self->group_starts[group].first;
    unsigned short last = first + self->group_sizes[group] - 1;
    int index;
    for (unsigned short i = first; i <= last; i++) {
        index = i;
        PageTarget_088f7950 *source = sourceOf(self, index);
        if (source && source->unk_16 == id)
            return index;
    }
    return 0xffff;
}
