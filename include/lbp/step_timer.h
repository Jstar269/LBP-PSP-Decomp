/* A panel with a one-shot timer: progress goes from 0 to 1 over the duration, then the timer switches itself off. */
#ifndef LBP_STEP_TIMER_H
#define LBP_STEP_TIMER_H

struct Timer { float duration; float progress; unsigned char active; };
struct Panel { char pad[20]; struct Timer timer; };

#endif
