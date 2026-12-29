/* LBPMATCH module=EBOOT.BIN start=0x088fdf6c end=0x088fe028 symbol=FUN_088fdf6c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dat_08bf7304.h"
#include "lbp/global_08a50fbc.h"
#include "lbp/ref_screens_088fe028.h"

extern "C" {
    void FUN_0891074c(Screen_088fe028 *state);
    void FUN_088f9504(Ref_088fe028 *refs, unsigned count);
    void FUN_08a2f7f8(float time, void *owner, Ref_088fe028 node, int);
}

/* Starts the state "kStateGrabIdle"; after "kStatePush" (11) and "kStatePull" (12) with a time of 0.2. */
extern "C" void FUN_088fdf6c(Screen_088fe028 *state)
{
    FUN_0891074c(state);
    FUN_08a50fbc();
    Dat08bf7304 *world = DAT_08bf7304;
    FUN_088f9504(state->unk_1c, 8);
    float time = 0.0f;
    if (world->animator.machine.previous == 11 || world->animator.machine.previous == 12)
        time = 0.2f;
    FUN_08a2f7f8(time, world->unk_24c, state->unk_58.first, 0);
}
