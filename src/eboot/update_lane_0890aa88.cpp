/* LBPMATCH module=EBOOT.BIN start=0x0890aa88 end=0x0890ab94 symbol=FUN_0890aa88 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: follow() returns unsigned although its result is kept in an int (one type for both drops a register copy); exact match verified; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"

static inline unsigned follow(LaneTween *tween)
{
    FUN_08a50fbc();
    GameWorld *world = DAT_08bf7304;
    if (tween->reversed) {
        if ((world->flags & 1) || (world->flags & 2))
            return 0;
        int lane = FUN_089ecf50((world->left + world->right) * 0.5f);
        if (lane == 2)
            lane = 1;
        FUN_08912ebc(tween, lane);
        tween->from = tween->at;
        tween->to = FUN_08912ab0(tween, lane, 1.0f);
        tween->direction = DAT_08bdb5e4;
        tween->reversed = false;
    } else {
        int lane = FUN_0890a62c(world);
        tween->from = tween->at;
        tween->to = FUN_08912ab0(tween, lane, 1.0f);
    }
    return 1;
}

extern "C" int FUN_0890aa88(LaneTween *tween)
{
    int moved = 0;
    if (!tween->locked)
        moved = follow(tween);
    return moved;
}
