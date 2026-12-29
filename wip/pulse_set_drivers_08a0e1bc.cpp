/* LBPMATCH module=EBOOT.BIN start=0x08a0e1bc end=0x08a0e4cc symbol=FUN_08a0e1bc lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/joint_pulse_08a0d7c0.h"

extern "C" void FUN_08a0e1bc(JointPulse *pulse, void *driver6, void *driver7, void *driver9, void *driver10, void *driver8, float strength, float place)
{
    if (!pulse->hasOwnTime)
        FUN_08a10f1c();
    bool was = pulse->driven_9 | pulse->driven_10;
    pulse->driven_6 = driver6 != 0;
    pulse->driven_7 = driver7 != 0;
    pulse->driven_9 = driver9 != 0;
    pulse->driven_10 = driver10 != 0;
    pulse->driven_8 = driver8 != 0;
    pulse->strength = strength;
    pulse->dirty |= 1;
    bool is = driver9 || driver10;
    if (pulse->direction == 0) {
        if (pulse->driven_9 || pulse->driven_10)
            pulse->shape = PULSE_LINE;
        else
            pulse->shape = PULSE_WAVE;
    } else {
        pulse->shape = PULSE_FLIP;
    }
    if (was) {
        if (!is) {
            float pause;
            float start;
            pulse->times(pause, start);
            pulse->ownTime -= pulse->timeShift;
            pulse->ownTime = wrapTime(pulse->ownTime, pulse->onTime + pause);
            pulse->timeShift = 0.0f;
        }
    } else if (is) {
        float time = pulseTime(pulse);
        bool backwards = pulse->backwards();
        float pause;
        float start;
        pulse->times(pause, start);
        PulseCurve curve;
        curve.shape = pulse->shape;
        pulse->timeShift = FUN_08a0df7c(&curve, backwards, place, time, pulse->onTime, pause, start);
        pulse->ownTime += pulse->timeShift;
        pulse->ownTime = wrapTime(pulse->ownTime, pulse->onTime);
    }
}
// This form (shape set in if/else arms, pause from times()): 185/196 words, 147 differ. The form with the shape chosen by ?: had 187/196.
// near miss from lane ad1227-b22 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 147 words differed in the lane
