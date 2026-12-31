/* A panel with a one-shot timer: progress goes from 0 to 1 over the duration, then the timer switches itself off. */
#ifndef LBP_STEP_TIMER_H
#define LBP_STEP_TIMER_H
#include "lbp/shared_bool.h"

struct Timer {
    float duration;
    float progress;
    SharedBool active;

#ifdef __cplusplus
    Timer();

    void start()
    {
        active = true;
        progress = 0.0f;
    }

    bool isActive() const { return active; }

    /* Moves the clock on; true when it reached the end in this step. */
    bool step(float dt)
    {
        if (active) {
            progress += duration == 0.0f ? 2.0f : dt / duration;
            if (progress >= 1.0f) {
                progress = 1.0f;
                active = false;
                return true;
            }
        }
        return false;
    }

    Timer(float seconds)
    {
        progress = 1.0f;
        active = false;
        duration = seconds;
    }
#endif
};
/* A place on the screen, in whole pixels. */
struct PanelPlace { char pad_00[12]; short x, y, width, height; };
struct Panel {
    const void *vtable;
    int unk_04;
    struct PanelPlace *to, *from;
    float seconds;
    struct Timer timer;
    short dx, dy, dwidth, dheight;    /* to minus from */
};

#endif
