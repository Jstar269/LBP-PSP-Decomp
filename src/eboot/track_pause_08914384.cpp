/* LBPMATCH module=EBOOT.BIN start=0x08914384 end=0x08914404 symbol=FUN_08914384 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"
#include "lbp/rd4d_obj_a96c.h"
extern "C" Rd4dObjA96c *FUN_0895a96c();
extern "C" void FUN_08acc89c(int channel);
extern "C" void FUN_089595fc(Rd4dObjA96c *stream);

extern "C" void FUN_08914384(AudioManager *self)
{
    FUN_08acc89c(-3);
    if (!FUN_08918a10(self->player) && (self->state == 1 || self->state == 4))
        self->state = 3;
    if (FUN_0895a96c()->unk_50)
        FUN_089595fc(FUN_0895a96c());
}
