/* LBPMATCH module=EBOOT.BIN start=0x08a3c058 end=0x08a3c0fc symbol=FUN_08a3c058 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/part_events_08a3bfd8.h"

/* Slot 2 of the class. */
extern "C" void FUN_08a3c058(EventPart_08a3bfd8 *self, int event)
{
    switch (event) {
    case 1:
    case 4:
        self->on = false;
        break;
    case 0:
    case 6: {
        KindPart_08a3b778 *owner = FUN_08a3b778(2);
        if (self->pending)
            FUN_08a5c2f4(owner, self);
        self->on = true;
        self->pending = false;
        break;
    }
    }
}
