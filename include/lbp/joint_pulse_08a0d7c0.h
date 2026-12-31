#ifndef LBP_JOINT_PULSE_08A0D7C0_H
#define LBP_JOINT_PULSE_08A0D7C0_H
/* The motor that moves a joint in pulses: a time on, a time off, and the shape of the movement between them. */
#include "lbp/phys_world_08a12b64.h"
enum PulseShape { PULSE_WAVE, PULSE_FLIP, PULSE_LINE };

struct PulseCurve {
    int shape;
};

/* The first 44 bytes of a pulse, as a caller hands them to the constructor 0x08a0d1c4. */
struct JointSettings {
    union { int unk_00; float limit; };
    float onTime;             /* +0x04 */
    float offTime;            /* +0x08 */
    float phase;              /* +0x0c */
    int direction;            /* +0x10: 0 follows reversed, 2 is backwards */
    int reversed;             /* +0x14 */
    int shape;                /* +0x18 */
    float timeOffset;         /* +0x1c */
    float ownTime;            /* +0x20: used instead of the clock with hasOwnTime */
    float unk_24;
    unsigned savedFlags;      /* +0x28 */
};

struct JointPulseFlags {
    unsigned unk_0 : 1;
    unsigned unk_1 : 1;
    unsigned unk_2 : 1;
    unsigned unk_3 : 1;
    unsigned unk_4 : 1;
    bool hasOwnTime : 1;
    bool driven_6 : 1;
    bool driven_7 : 1;
    bool driven_8 : 1;
    bool driven_9 : 1;
    bool driven_10 : 1;
    unsigned unk_11 : 21;
};

struct JointPulse : JointSettings {
    union { int unk_2c[2]; struct { float minimum, maximum; }; };
    float unk_34, unk_38;
    float strength;           /* +0x3c */
    float timeShift;          /* +0x40 */
    JointPulseFlags flags;    /* +0x44 */
    float unk_48;
    float speed;              /* +0x4c */
    float unk_50;
    float unk_54;
    float unk_58;
    JointPulseFlags dirty;    /* +0x5c: bit 0: the flags changed since they were saved */

    bool backwards() const
    {
        if (direction == 0)
            return reversed != 0;
        return direction == 2;
    }
    bool isDriven() const { return flags.driven_6 | flags.driven_7 | flags.driven_8 | flags.driven_9 | flags.driven_10; }
    /* A pulse that something drives has no pause and starts at once. */
    float pause() const { return flags.hasOwnTime && isDriven() ? 0.0f : offTime; }
    void times(float &pause, float &start) const
    {
        if (!flags.hasOwnTime || !isDriven()) {
            pause = offTime;
            start = phase;
        } else {
            pause = 0.0f;
            start = 0.0f;
        }
    }
};

extern "C" {
    PhysWorld_08a12b64 *FUN_08a10f1c();
    float floorf(float x);
    float FUN_08b842a8(float x);   /* sinf */
    float FUN_08b83fcc(float x);   /* cosf */
    float FUN_08b84408(float x);
    float FUN_08a0dc8c(float place, float time, float onTime, float offTime);
    float FUN_08a0df7c(const PulseCurve *curve, bool reversed, float place, float time, float onTime, float offTime, float phase);
}

/* The part of time inside one period. */
inline float wrapTime(float time, float period)
{
    if (period == 0.0f)
        return 0.0f;
    return time - period * floorf(time / period);
}

inline float pulseTime(const JointPulse *pulse)
{
    if (pulse->flags.hasOwnTime)
        return pulse->ownTime;
    return FUN_08a10f1c()->clock_seconds + pulse->timeOffset;
}

/* Speed of a movement at a time inside its period. */
inline float shapeSpeed(int shape, float at, float onTime, float pause, float period)
{
    switch (shape) {
    case PULSE_FLIP:
        if (period - 0.0333333351f < at)
            return -30.0f;
        if (at < onTime)
            return 1.0f / onTime;
        return 0.0f;
    case PULSE_WAVE: {
        float half = onTime * 0.5f;
        float halfPause = pause * 0.5f;
        if (at < half)
            return FUN_08b842a8(at / half * 3.14159274f) * 3.14159274f / onTime;
        at -= half;
        if (at < halfPause)
            return 0.0f;
        at -= halfPause;
        if (at < half)
            return FUN_08b842a8(at / half * 3.14159274f) * -3.14159274f / onTime;
        return 0.0f;
    }
    case PULSE_LINE: {
        float half = onTime * 0.5f;
        if (at < half)
            return 1.0f / half;
        return -1.0f / half;
    }
    }
    return 0.0f;
}

inline float pulseSpeed(const JointPulse *pulse, float time)
{
    bool backwards = pulse->backwards();
    float pause;
    float start;
    pulse->times(pause, start);
    float onTime = pulse->onTime;
    float period = pause + onTime;
    int shape = pulse->shape;
    float speed = shapeSpeed(shape, wrapTime(start + time, period), onTime, pause, period);
    if (backwards)
        speed = -speed;
    return speed;
}
#endif
