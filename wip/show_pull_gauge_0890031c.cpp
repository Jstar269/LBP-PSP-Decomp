/* LBPMATCH module=EBOOT.BIN start=0x0890031c end=0x0890055c symbol=FUN_0890031c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); near miss, NOT exact (113 words differ in place, same size); names and types await human review. */
// Compiles only with the headers in try/include-before-review: the review of 29 December merged those types into the main tree's.
// Retail puts the held arm (speed / 0.87) behind the end and shares the tail of the limit.
// Ruled out: three forms of isHeld, five of limit, five of the choice, in all combinations.
/* Shows how far the gripped object is turned and pulled: sets its turn and the values of the gauge. */
#include "lbp/turn_gauge_088fdd54.h"

struct PullGauge_0890031c {
    int unk_00[16];
    GaugePair pulls[3]; /* +0x40 */
    GaugeValue *far;    /* +0x58 */
    GaugeValue *near;
    GaugeTail tail;     /* +0x60 */
};

extern "C" void FUN_0890031c(PullGauge_0890031c *self)
{
    FUN_08910754();
    FUN_08a50fbc();
    GaugeScene *scene = DAT_08bf7304;
    float speed = scene->speed;
    SceneGrip *grip = &scene->grip;
    SceneTurn *turn = &scene->turn;
    float side = 0.0f;
    float angle = 0.0f;
    if (FUN_088fafc0(grip, &side, &angle)) {
        float amount;
        if (!scene->isHeld(grip->target))
            amount = side;
        else
            amount = limit(speed / 0.87f, -1.0f, 1.0f);
        turn->angle = amount * -90.0f;
        turn->rate = 0.2f;
        float up = FUN_088f9624(turn, angle);
        self->near->value = up;
        float down = FUN_088f9670(turn, angle);
        self->far->value = down;
        float pull = __builtin_fabsf(scene->pull);
        float first = limit(pull * 2.0f, 0.0f, 1.0f);
        self->pulls[0].a->value = first;
        self->pulls[1].a->value = first;
        self->pulls[2].a->value = first;
        scene->pulled = first > 0.35f;
        float second = limit(limit(pull - 0.5f, 0.0f, 0.5f) / 0.47f, 0.0f, 1.0f);
        self->pulls[0].b->value = second;
        self->pulls[1].b->value = second;
        self->pulls[2].b->value = second;
    }
    FUN_088f956c(&self->tail);
}
// near miss from lane ad1227-b16 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 113 words differed in the lane
