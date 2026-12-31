#ifndef LBP_SCROLL_CAPTION_089CD4C8_H
#define LBP_SCROLL_CAPTION_089CD4C8_H
/* Caption panel with a timed horizontal scroll and a pause at either end. */
#include "lbp/widget_base_08973bc8.h"
#include "lbp/scroll_list_089d3f84.h"
#include "lbp/step_timer.h"

struct LabelText;
struct LabelStyle;

struct ScrollCaption : BaseWidget {
    char pad_18[80];
    BaseWidget *label;
    ScrollAnim scroll;
    Timer pause;

    ScrollCaption(const LabelText &, LabelStyle *);
    void moveLabel(short x) {
        if (label->rect.x != x || label->rect.y != 0) {
            BaseWidget *child = label;
            child->rect.x = x;
            child->rect.y = 0;
            child->tellParent(Moved);
            child->slot11(Moved);
            child->updateVisual();
        }
    }
};
#endif
