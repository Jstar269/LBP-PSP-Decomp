/* LBPMATCH module=EBOOT.BIN start=0x089d30f4 end=0x089d33a4 symbol=FUN_089d30f4 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v28, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/widget_08973bc8.h"
#include "lbp/scroll_caption_089cd4c8.h"

static inline void start(ScrollAnim &scroll, short first, short target)
{
    scroll.active = true;
    scroll.to = target;
    scroll.from = first;
    scroll.progress = 0.0f;
    scroll.value = first;
}

static inline int width(const BaseWidget *widget) { return widget->rect.w; }

static inline void beginScroll(ScrollAnim &scroll, short distance)
{
    scroll.duration = distance * 0.06f;
    short target = 0;
    if (!scroll.to)
        target = -distance;
    start(scroll, scroll.value, target);
}

extern "C" void FUN_089d30f4(ScrollCaption *self, float dt)
{
    if (self->label->rect.w > self->rect.w) {
        Timer &pause = self->pause;
        if (pause.step(dt)) {
            beginScroll(self->scroll, width(self->label) - width(self) + 1);
        }
        ScrollAnim &scroll = self->scroll;
        bool done = scroll.step(dt);
        scroll.apply();
        if (done) {
            float delay = scroll.to ? 1.0f : 3.0f;
            pause.active = true;
            pause.duration = delay;
            pause.progress = 0.0f;
        }
        self->moveLabel(scroll.value);
    } else {
        self->moveLabel(0);
    }
}
