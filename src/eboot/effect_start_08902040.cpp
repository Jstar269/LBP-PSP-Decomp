/* LBPMATCH module=EBOOT.BIN start=0x08902040 end=0x0890211c symbol=FUN_08902040 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"
#include "lbp/figure_states_088fa4b4.h"

extern "C" {
    void FUN_0891074c(State_0890211c *);
    void FUN_08a2f7f8(float, void *, Ref_088fe028, bool);
    void FUN_08a78154(GameWorld *);
}

/* Plays the state's clip from its beginning. */
extern "C" void FUN_08902040(State_0890211c *self)
{
    FUN_0891074c(self);
    FUN_08a50fbc();
    GameWorld *world = DAT_08bf7304;
    world->hidden = false;
    self->done = false;
    self->leaf.p->setTime(0.0f);
    FUN_08a2f7f8(0.0f, world->camera, self->leaf, false);
    world->countdown.unk_34 = true;
    if (DAT_08be8480 && DAT_08be8480->unk_04)
        FUN_08a78154(world);
}
