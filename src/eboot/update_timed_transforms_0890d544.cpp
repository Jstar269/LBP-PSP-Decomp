/* LBPMATCH module=EBOOT.BIN start=0x0890d544 end=0x0890d730 symbol=FUN_0890d544 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v22, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

#include "lbp/game_world_088fb9d0.h"

struct TimedFrame_0890d544 {
    M4 *transform;
    float remaining;
};

struct FrameUpdate_0890d544 {
    float amount, unk_04;
    V4 offset;
    int unk_20;
    GameWorld *source;
    char pad_28[16];
    TimedFrame_0890d544 first, second;
};

extern const float DAT_08bdb5c4;
extern float DAT_08bef16c;
extern float DAT_08bdb5c8;
extern "C" {
void FUN_08a2734c(M4 *, float);
void FUN_08910574(ModeOwner_088fb9d0 *, int);
void FUN_0890ccfc(FrameUpdate_0890d544 *, float);
void FUN_0890d438(FrameUpdate_0890d544 *, float);
}

extern "C" void FUN_0890d544(FrameUpdate_0890d544 *self, float dt)
{
    if (self->second.transform && self->second.remaining > 0.0f) {
        float left = self->second.remaining - dt;
        self->second.remaining = left > 0.0f ? left : 0.0f;
        *self->second.transform = self->source->matrix.m;
        FUN_08a2734c(self->second.transform, dt);
    }
    if (self->first.transform && self->first.remaining > 0.0f) {
        float left = self->first.remaining - dt;
        self->first.remaining = left > 0.0f ? left : 0.0f;
        *self->first.transform = self->source->matrix.m;
        FUN_08a2734c(self->first.transform, dt);
    }
    if (self->amount <= DAT_08bef16c) {
        ModeOwner_088fb9d0 *states = self->source->owner;
        int state = states->info->kind;
        if (state != 2 && state != 3)
            FUN_08910574(states, 2);
        return;
    }
    if (self->amount > DAT_08bef16c && self->amount < DAT_08bdb5c8) {
        float amount = self->amount + DAT_08bdb5c4 * dt;
        self->amount = amount > DAT_08bdb5c8 ? DAT_08bdb5c8 : amount;
        if (DAT_08bdb5c8 == self->amount) {
            self->amount = DAT_08bdb5c8;
            self->unk_04 = 0.0f;
            // A zero scalar supplies both coordinates of the reset point.
            V4 zero = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
            V4 x = set_x(VFPU(vzero_s)(), zero);
            self->offset = set_y(set_x(VFPU(vzero_q)(), x), zero);
        }
    }
    FUN_0890ccfc(self, dt);
    FUN_0890d438(self, dt);
}
