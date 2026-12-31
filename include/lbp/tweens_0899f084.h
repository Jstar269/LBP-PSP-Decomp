/* Timed value changes of a panel, and the picture items whose scale they drive. */
#ifndef LBP_TWEENS_0899F084_H
#define LBP_TWEENS_0899F084_H

#include "lbp/step_timer.h"

struct ShortTween : Timer {
    short from;
    short to;
    short value;
    float (*curve)(float progress);

    bool update(float dt)
    {
        bool done = step(dt);
        float share = curve(progress);
        value = from + (short)((to - from) * share + 0.5f);
        return done;
    }
};

struct FloatTween : Timer {
    float from;
    float to;
    float value;
    float (*curve)(float progress);

    float current() const { return value; }

    bool update(float dt)
    {
        bool done = step(dt);
        float share = curve(progress);
        value = from + (to - from) * share;
        return done;
    }
};

struct ItemRect {
    short x;
    short y;
    short width;
    short height;
};

/* A scaling matrix about one point of a rectangle (4: its centre). */
struct ScaleAbout;
extern "C" void FUN_089e1a14(ScaleAbout *self, float x, float y, int anchor, const ItemRect *rect);
extern "C" void FUN_089e1b90(ScaleAbout *self, float x, float y, int anchor, const ItemRect *rect);

struct ScaleAbout {
    float unk_00[20];

    ScaleAbout(float x, float y, int anchor, const ItemRect *rect) { FUN_089e1b90(this, x, y, anchor, rect); }
};

struct ScaledItem {
    int unk_00[3];
    ItemRect rect;
    ScaleAbout *scale;

    void setScale(float value)
    {
        if (scale)
            FUN_089e1a14(scale, value, value, 4, &rect);
        else
            scale = new ScaleAbout(value, value, 4, &rect);
    }

    void clearScale()
    {
        delete scale;
        scale = 0;
    }
};

#endif
