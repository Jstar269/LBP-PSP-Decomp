/* LBPMATCH module=EBOOT.BIN start=0x088a3ffc end=0x088a4124 symbol=FUN_088a3ffc lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/net_player_088a3eb0.h"

/* Announces that a stream has been received, in mode 4 only once the sender has finished. */
extern "C" void FUN_088a3ffc(NetPlayer *self)
{
    if (self->mode == 2 || self->mode == 4) {
        if (self->mode == 4 && !FUN_088a06cc(self->sender))
            return;
        self->step = 6;
        self->announced.set(self->step, self->stream, self->client);
        if (self->mode == 4)
            self->timeout = self->now + 2000;
        FUN_088a3314(self);
    }
}
