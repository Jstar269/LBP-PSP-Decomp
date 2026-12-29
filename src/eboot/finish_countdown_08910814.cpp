/* LBPMATCH module=EBOOT.BIN start=0x08910814 end=0x08910840 symbol=FUN_08910814 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"
#include "lbp/ref_screens_088fe028.h"

/* A state with the virtual table 0x08bb6100; when it is entered (0x08910840) it starts a state of the figure. */
struct Stage_08bb6100 : Base_088fe028 {
    FigureState *started;
};

/* Ends the countdown once the figure's state is done. */
extern "C" void FUN_08910814(Stage_08bb6100 *self)
{
    GameWorld *world = self->machine->world;
    if (self->started && self->started->done)
        FUN_0890cb0c(&world->countdown);
}
