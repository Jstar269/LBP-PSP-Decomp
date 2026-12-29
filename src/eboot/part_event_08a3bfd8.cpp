/* LBPMATCH module=EBOOT.BIN start=0x08a3bfd8 end=0x08a3c058 symbol=FUN_08a3bfd8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/part_events_08a3bfd8.h"

/* Slot 3 of the class. */
extern "C" void FUN_08a3bfd8(EventPart_08a3bfd8 *self, int event)
{
    if (event != 1 && event != 4) {
        self->on = true;
        self->unk_24d = true;
        if (self->pending) {
            FUN_08a5c2f4(FUN_08a3b778(2), self);
            self->pending = false;
        }
    } else {
        self->on = false;
    }
}
