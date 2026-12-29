/* LBPMATCH module=EBOOT.BIN start=0x08a0df7c end=0x08a0e1bc symbol=FUN_08a0df7c lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/joint_pulse_08a0d7c0.h"

extern "C" float FUN_08a0df7c(const PulseCurve *curve, bool reversed, float place, float time, float onTime, float offTime, float phase)
{
    if (place < 0.0f || place > 1.0f)
        return 0.0f;
    float at = wrapTime(time + phase, onTime + offTime);
    if (reversed)
        place = 1.0f - place;
    switch (curve->shape) {
    case PULSE_WAVE:
        return FUN_08a0dc8c(place, at, onTime, offTime);
    case PULSE_FLIP: {
        float now = at < onTime ? at / onTime : 1.0f;
        float way = place - now;
        if (__builtin_fabsf(way) < 0.02f)
            return 0.0f;
        if (at < onTime) {
            if (way >= 0.0f)
                return onTime * way;
            float next = way + 1.0f;
            return offTime + onTime * next;
        }
        return offTime - (at - onTime) + place * onTime;
    }
    case PULSE_LINE: {
        float half = onTime * 0.5f;
        float now = at < half ? at / half : (onTime - at) / half;
        float way = place - now;
        if (__builtin_fabsf(way) < 0.02f)
            return 0.0f;
        if (at < half) {
            if (way >= 0.0f)
                return half * way;
            return onTime - half * (place + now);
        }
        if (way <= 0.0f)
            return way * -half;
        return half * (place + now);
    }
    }
    return 0.0f;
}
// 143/144 words, 38 differ, 3 instructions: retail computes (way + 1) * onTime, ours way * onTime + onTime; the rest are saved registers in
// another order. Six forms of the sum did not help; seven more are ready in try/df.cpp, never compiled.
// near miss from lane ad1227-b22 (unreviewed)
