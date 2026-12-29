/* LBPMATCH module=EBOOT.BIN start=0x088fdd54 end=0x088fdf6c symbol=FUN_088fdd54 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Shows how far the gripped object is turned: sets its turn and the values of the gauge. */
#include "lbp/turn_gauge_088fdd54.h"

struct TurnGauge_088fdd54 {
    int unk_00[15];
    GaugeValue *ends[4]; /* +0x3c: two for each side */
    GaugeValue *side;   /* +0x4c */
    GaugeValue *amount;
    GaugeValue *shown;
    GaugeTail tail;     /* +0x58 */

    GaugeValue *&end(unsigned i) { return ends[i]; }
};

extern "C" void FUN_088fdd54(TurnGauge_088fdd54 *self)
{
    FUN_08910754();
    FUN_08a50fbc();
    Dat08bf7304 *scene = DAT_08bf7304;
    SceneGrip *grip = &scene->grip;
    Animator_088fa4b4 *animator = &scene->animator;
    float side = 0.0f;
    float angle = 0.0f;
    if (FUN_088fafc0(grip, &side, &angle)) {
        bool held = scene->isHeld(grip->target);
        if (held) {
            animator->angle = 0.0f;
            animator->rate = 0.1f;
        } else {
            animator->angle = side * -90.0f;
            animator->rate = 0.1f;
        }
        float shownSide = side;
        if (shownSide < 0.0f)
            shownSide = 0.0f;
        self->side->value = shownSide;
        unsigned at = static_cast<unsigned>(shownSide) * 2;
        float down = FUN_088f9670(animator, angle);
        self->end(at)->value = down;
        float up = FUN_088f9624(animator, angle);
        self->end(at + 1)->value = up;
        float shown;
        float amount;
        if (held) {
            amount = 1.0f;
            shown = 1.0f;
        } else {
            shown = angle > 120.0f ? 1.0f : 0.0f;
            if (angle < 90.0f)
                amount = angle / -90.0f + 1.0f;
            else if (angle > 120.0f)
                amount = (angle - 120.0f) / 60.0f;
            else
                amount = 0.0f;
        }
        self->shown->value = shown;
        self->amount->value = amount;
    }
    FUN_088f956c(&self->tail);
}
