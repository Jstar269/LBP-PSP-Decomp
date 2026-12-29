/* LBPMATCH module=EBOOT.BIN start=0x0889d0dc end=0x0889d194 symbol=FUN_0889d0dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/listener_table_0889d0dc.h"

inline bool hasKey(ListenerTable_0889d0dc *self, unsigned key)
{
    for (int i = 0; i < self->count; i++) {
        if (key == self->items[i]->unk_04)
            return true;
    }
    return false;
}

extern "C" void FUN_0889d0dc(ListenerTable_0889d0dc *self, Listener_0889d0dc *item)
{
    if (hasKey(self, item->unk_04))
        return;
    self->items[self->count] = item;
    self->count++;
    bool swapped;
    do {
        swapped = false;
        for (int i = 0; i < self->count - 1; i++) {
            if (self->items[i + 1]->unk_04 < self->items[i]->unk_04) {
                Listener_0889d0dc *earlier = self->items[i];
                self->items[i] = self->items[i + 1];
                self->items[i + 1] = earlier;
                swapped = true;
            }
        }
    } while (swapped);
}
