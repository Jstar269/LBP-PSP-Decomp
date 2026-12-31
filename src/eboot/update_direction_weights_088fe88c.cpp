/* LBPMATCH module=EBOOT.BIN start=0x088fe88c end=0x088feaa0 symbol=FUN_088fe88c lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v23, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/turn_gauge_088fdd54.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) int cmp_le(V4 a, V4 b) { int r; __asm__("vcmp.s LE, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

struct Figure_088fe88c : Dat08bf7304 {
    unsigned flags;    /* +0x6490 */
};

struct DirectionWeights_088fe88c {
    char pad_00[44];
    GaugeValue *state, *strength, *sign;
    GaugeTail extra;
    int unk_3c;
    float strengthTarget, strengthValue;
    float signTarget, signValue;
    float stateTarget, stateValue;
};

extern "C" {
    float FUN_088f980c(Animator_088fa4b4 *, V4);
    float FUN_088f94e4(float, float, float);
    float FUN_0890d7a0(Dat08bf7304::DirectionSettings *);
}

extern "C" void FUN_088fe88c(DirectionWeights_088fe88c *self)
{
    FUN_08910754();
    FUN_08a50fbc();
    Figure_088fe88c *figure = static_cast<Figure_088fe88c *>(DAT_08bf7304);
    float vertical = value(lane_y(figure->ops->direction(figure)));
    Dat08bf7304::DirectionSettings &settings = figure->settings;
    bool alternate = settings.alternate;
    Animator_088fa4b4 &animator = figure->animator;
    animator.angle = FUN_088f980c(&animator, figure->directionInput);
    animator.rate = 0.2f;
    float magnitude = __builtin_fabsf(vertical);
    float rate = 0.5f;
    if (figure->unk_6b1) {
        self->strengthTarget = 0.0f;
    } else {
        if ((figure->flags & 4) && magnitude < 0.01f &&
            (cmp_le(move_y(figure->motion), VFPU(vzero_s)()) & 32)) {
            self->strengthTarget = 0.0f;
            rate = 0.2f;
        } else {
            self->signTarget = vertical > 0.0f ? 1.0f : 0.0f;
            self->signValue = FUN_088f94e4(self->signValue, self->signTarget, alternate ? 0.8f : 0.5f);
            self->sign->value = self->signValue;
            float high = 1.0f;
            float ratio = magnitude / FUN_0890d7a0(&settings);
            if (ratio < high)
                high = ratio;
            float low = 0.0f;
            if (low < high)
                low = high;
            self->strengthTarget = low;
            rate = alternate ? 0.8f : 0.5f;
        }
        FUN_088f956c(&self->extra);
    }
    if (figure->unk_641)
        self->stateTarget = 1.0f;
    else
        self->stateTarget = 0.0f;
    self->stateValue = FUN_088f94e4(self->stateValue, self->stateTarget, 0.2f);
    self->state->value = self->stateValue;
    self->strengthValue = FUN_088f94e4(self->strengthValue, self->strengthTarget, rate);
    self->strength->value = self->strengthValue;
}
