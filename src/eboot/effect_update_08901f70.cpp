/* LBPMATCH module=EBOOT.BIN start=0x08901f70 end=0x08902040 symbol=FUN_08901f70 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"
#include "lbp/figure_states_088fa4b4.h"

extern "C" {
    void FUN_08910754(State_0890211c *);
    void FUN_08910574(FigureMachine *, int);
}

/* A state whose clip has run to its end is done, and the machine goes on to another one. */
extern "C" void FUN_08901f70(State_0890211c *self)
{
    FUN_08910754(self);
    FUN_08a50fbc();
    AnimSet_088fb9d0 *anims = &DAT_08bf7304->anims;
    anims->reset();
    if (self->leaf.p && self->leaf.p->time() >= 1.0f) {
        self->done = true;
        if (DAT_08be8480 && DAT_08be8480->unk_04)
            FUN_08910574(&anims->machine, 5);
        else
            FUN_08910574(&anims->machine, 1);
    }
}
