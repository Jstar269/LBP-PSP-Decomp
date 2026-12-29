/* LBPMATCH module=EBOOT.BIN start=0x088a3eb0 end=0x088a3ffc symbol=FUN_088a3eb0 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/net_player_088a3eb0.h"

/* Ends the stream to the other client, in mode 3 only once that client is ready. */
extern "C" void FUN_088a3eb0(NetPlayer *self)
{
    if (self->mode != 1 && self->mode != 3)
        return;
    if (self->mode == 3) {
        if (!self->ready.get(self->client))
            return;
    }
    FUN_088a0640(self->sender);
    self->step = 6;
    self->announced.set(self->step, self->stream, self->client);
    FUN_088a3314(self);
}
