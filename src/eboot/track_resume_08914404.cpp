/* LBPMATCH module=EBOOT.BIN start=0x08914404 end=0x08914484 symbol=FUN_08914404 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"
#include "lbp/rd4d_obj_a96c.h"
extern "C" Rd4dObjA96c *FUN_0895a96c();
extern "C" void FUN_08accdac(int channel);
extern "C" void FUN_08959580(Rd4dObjA96c *stream);

extern "C" void FUN_08914404(AudioManager *self)
{
    FUN_08accdac(-3);
    if (!FUN_08918a10(self->player) && (self->state == 5 || self->state == 3))
        self->state = 4;
    if (FUN_0895a96c()->unk_51)
        FUN_08959580(FUN_0895a96c());
}
