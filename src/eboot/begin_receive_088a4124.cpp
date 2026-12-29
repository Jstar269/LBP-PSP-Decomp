/* LBPMATCH module=EBOOT.BIN start=0x088a4124 end=0x088a4220 symbol=FUN_088a4124 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/net_player_088a3eb0.h"

/* Announces that this client is ready to receive. */
extern "C" void FUN_088a4124(NetPlayer *self)
{
    if (self->mode == 2) {
        if (self->step == 2)
            self->sender = &self->ownSender;
        self->step = 5;
        self->announced.set(self->step, self->stream, self->client);
        FUN_088a3314(self);
    }
}
