/* LBPMATCH module=EBOOT.BIN start=0x08a0dc8c end=0x08a0df7c symbol=FUN_08a0dc8c lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/joint_pulse_08a0d7c0.h"

inline float wavePlace(float time, float half, float halfPause)
{
    if (time < half)
        return (1.0f - FUN_08b83fcc(time / half * 3.14159274f)) * 0.5f;
    time -= half;
    if (time < halfPause)
        return 1.0f;
    time -= halfPause;
    if (time < half)
    {
        float up = FUN_08b83fcc(time / half * 3.14159274f) + 1.0f;
        return up * 0.5f;
    }
    return 0.0f;
}

extern "C" float FUN_08a0dc8c(float place, float time, float onTime, float offTime)
{
    float half = onTime * 0.5f;
    float halfPause = offTime * 0.5f;
    float now = wavePlace(time, half, halfPause);
    float way = place - now;
    if (__builtin_fabsf(way) < 0.02f)
        return 0.0f;
    if (time < half) {
        if (way >= 0.0f)
            return half * (FUN_08b84408((place - 0.5f) * -2.0f) - FUN_08b84408((now - 0.5f) * -2.0f));
    } else {
        time -= half;
    }
    if (time < halfPause)
        return halfPause - time + half * FUN_08b84408((place - 0.5f) * 2.0f);
    time -= halfPause;
    if (time < half) {
        if (way <= 0.0f)
            return half * (FUN_08b84408((place - 0.5f) * 2.0f) - FUN_08b84408((now - 0.5f) * 2.0f));
        float before = FUN_08b84408((now - 0.5f) * 2.0f);
        float after = FUN_08b84408((place - 0.5f) * -2.0f);
        return half * after + (halfPause + half * (1.0f - before));
    }
    time -= half;
    if (time < halfPause)
        return halfPause - time + half * FUN_08b84408((place - 0.5f) * -2.0f);
    return 0.0f;
}
// 186/188 words, 5 instructions differ: retail computes (cos + 1) * 0.5, ours cos * 0.5 + 0.5 (fast-math distributes it); the rest is shifted
// by those two words. A local for the sum does not help. Nine more forms are ready in try/wv.cpp, never compiled.
// near miss from lane ad1227-b22 (unreviewed)
