/* LBPMATCH module=EBOOT.BIN start=0x089128c8 end=0x08912a18 symbol=FUN_089128c8 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v16, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }

#include "lbp/game_world_088fb9d0.h"

struct LaneWorld_089128c8 : GameWorld {
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual int v73();
};

// This state transfers a whole word at +0x38. Other tweens use just its first byte.
union LaneState_089128c8 {
    LaneTween tween;
    struct {
        char pad_00[0x38];
        int pending;
    } transfer;
};

extern "C" float FUN_08a77f20(GameWorld *, unsigned);
extern "C" void FUN_08912370(LaneTween *, int);
extern "C" void FUN_08912dd4(LaneTween *, float);

extern "C" void FUN_089128c8(LaneState_089128c8 *state, float dt)
{
    LaneTween *tween = &state->tween;
    FUN_08a50fbc();
    LaneWorld_089128c8 *world = static_cast<LaneWorld_089128c8 *>(DAT_08bf7304);
    if (!world->unk_6100) {
        float z = value(move_z(world->v37()->matrix.position()));
        if ((world->left < z || z < world->right) && !world->unk_400.unk_241 &&
            !world->unk_380.unk_00 && !world->v73()) {
            int lane = FUN_089ecf50((world->left + world->right) * 0.5f);
            if (lane != FUN_0890a62c(world) && lane != 2) {
                tween->weight = FUN_08a77f20(world, lane);
                FUN_08912370(tween, lane);
            }
        }
        if (tween->lane != 5) {
            FUN_08912370(tween, tween->lane);
            tween->lane = 5;
            if (state->transfer.pending) {
                world->unk_6100 = state->transfer.pending;
                state->transfer.pending = 0;
            }
        }
    }
    FUN_08912dd4(tween, dt);
}
