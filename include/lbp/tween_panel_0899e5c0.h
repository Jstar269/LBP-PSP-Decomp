#ifndef LBP_TWEEN_PANEL_0899E5C0_H
#define LBP_TWEEN_PANEL_0899E5C0_H
#include "lbp/step_timer.h"

/* A menu page that lists items and moves with two tweens (vtable 0x08bc04d8). */
template <class T>
struct Tween : Timer {
    T from, to, value;
    float (*ease)(float);

    Tween(float seconds, float (*curve)(float)) : Timer(seconds), from(0), to(0), value(0), ease(curve) {}
    void start(T target)
    {
        progress = 0;
        to = target;
        from = value;
        active = true;
    }
};
struct PageItem {
    PageItem *next, *prev;
    void *widget;
    int id;
};
struct PageItemList {
    PageItem *next, *prev;

    PageItemList() { next = prev = end(); }
    PageItem *begin() const { return next; }
    PageItem *end() { return reinterpret_cast<PageItem *>(this); }
};
struct MenuPage {
    int unk_04[25];
    int unk_68, unk_6c;

    MenuPage(int);
    virtual ~MenuPage();
};
struct TweenPanel : MenuPage {
    PageItemList items;
    PageItem *current, *unk_7c;
    Tween<short> unk_80;
    int unk_94;
    int unk_98, unk_9c, unk_a0;
    Tween<float> unk_a4;
    int chosen, unk_c4;
    bool unk_c8;

    TweenPanel(int);
    TweenPanel(int, int);
    virtual ~TweenPanel();
};
extern "C" float FUN_08966c20(float);
extern "C" void FUN_0899ec58(TweenPanel *);
#endif
