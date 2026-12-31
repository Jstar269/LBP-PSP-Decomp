/* LBPMATCH module=EBOOT.BIN start=0x08912ebc end=0x08913078 symbol=change_lane lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v20, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

#include "lbp/game_world_088fb9d0.h"

extern "C" void FUN_08a03f9c(CollisionSpace *, SceneBody *);
extern "C" void FUN_08a03a94(CollisionSpace *, SceneBody *);

static inline unsigned occupiedSpaces(SceneBody *body)
{
    return body->shapes.size() ? body->shapes.front()->spaces : 0;
}

extern "C" int change_lane(LaneTween *tween, int lane)
{
    FUN_08a50fbc();
    GameWorld *world = DAT_08bf7304;
    int previous = FUN_0890a62c(world);
    tween->next_lane = lane;
    unsigned oldSpaces = occupiedSpaces(world->v23());
    if (oldSpaces & (1 << previous)) {
        CollisionSpace *space = collisions()->spaces[previous];
        FUN_08a03f9c(space, world->v23());
    }

    V4 position = world->matrix.position();
    position = set_z(position, scalar(FUN_089ece58(lane)));
    world->v14(position, 1);

    unsigned spaces = occupiedSpaces(world->v23());
    if (!(spaces & (1 << lane))) {
        CollisionSpace *space = collisions()->spaces[lane];
        tween->unk_30 = 0;
        FUN_08a03a94(space, world->v23());
        if (tween->on_complete) {
            tween->on_complete();
            tween->on_complete = 0;
        }
    }
    return 1;
}
