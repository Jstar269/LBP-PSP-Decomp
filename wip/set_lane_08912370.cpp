/* LBPMATCH module=EBOOT.BIN start=0x08912370 end=0x08912464 symbol=FUN_08912370 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"

extern float DAT_08bdc45c;
extern "C" int FUN_088f9794(AnimSet_088fb9d0 *);
extern "C" void FUN_088fb344(int);

extern "C" void FUN_08912370(LaneTween *tween, int lane)
{
    FUN_08a50fbc();
    GameWorld *world = DAT_08bf7304;
    int current = FUN_0890a62c(world);
    if (current == lane)
        return;
    tween->direction = current < lane ? DAT_08bdb5e4 : DAT_08bdb5e8;
    FUN_08912ebc(tween, lane);
    tween->to = FUN_08912ab0(tween, lane, 1.0f);
    AnimSet_088fb9d0 &anims = world->anims;
    if (tween->kind == 5) {
        float limit = DAT_08bdc45c;
        float weight = tween->weight;
        if (world->owner->info->kind == 1 || !(limit >= weight))
            return;
    }
    FUN_088fb344(FUN_088f9794(&anims));
}
// Retail has the limit in f0 and the weight in f1 (here exchanged) and forms the address of the animations before the
// branch. Ruled out: const and non-const DAT_08bdc45c (non-const plus a local puts the load in the right block), template
// comparison by reference, inline test functions, limit >= weight.
// near miss from lane ad1227-m16 (unreviewed)
