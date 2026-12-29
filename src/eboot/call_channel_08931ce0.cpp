/* LBPMATCH module=EBOOT.BIN start=0x08931ce0 end=0x08931db0 symbol=FUN_08931ce0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Antigravity, Gemini 4 Helium); MATCH-PENDING matching idiom: FUN_08ad2810 is declared with a result; exact match verified; names and types await human review. */
#include "lbp/indexed_callbacks_08931ce0.h"

extern "C" void FUN_08931ce0(Channels_08931ce0 *self, int channel)
{
    ChannelsRef_08931ce0 ref(self);
    FUN_089f1a64(self->id[channel]);
    self->callback[channel](&ref, &self->result[channel], self->context[channel]);
    self->pending[channel] = 0;
    FUN_089f19c0(self->id[channel]);
}
