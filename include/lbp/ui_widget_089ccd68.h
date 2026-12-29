#ifndef LBP_UI_WIDGET_089CCD68_H
#define LBP_UI_WIDGET_089CCD68_H
/* Base of the 2D widgets: flags, parent, bounds in whole units and an optional transform that follows the bounds. */
#include "lbp/vfpu.h"

struct UiBounds { short x, y, width, height; };

/* The anchor picks the point of the bounds that stays in place when the scale is not one. */
struct UiTransform;
extern "C" void FUN_089e1a14(UiTransform *, int anchor, const UiBounds *, float scale_x, float scale_y);
struct UiTransform {
    float matrix[4][4];
    int anchor;

    void fit(const UiBounds *bounds)
    {
        float scale_x = value(VFPU(raw)(matrix[0][0]));
        float scale_y = value(VFPU(raw)(matrix[1][1]));
        FUN_089e1a14(this, anchor, bounds, scale_x, scale_y);
    }
};

enum { UI_POSITION = 0x10, UI_SIZE = 0x20 };

struct UiWidget {
    unsigned flags;
    UiWidget *parent;
    UiBounds bounds;
    UiTransform *transform;

    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void child_changed(unsigned child_flags);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void on_changed(unsigned what);

    void changed(unsigned what)
    {
        on_changed(what);
        if (transform)
            transform->fit(&bounds);
    }
    void notify_parent(unsigned what)
    {
        unsigned f = flags | what;
        UiWidget *p = parent;
        if (p)
            p->child_changed(f);
    }
    void set_position(int x, int y) { move_to(x, y); }
    void set_size(int w, int h) { resize_to(w, h); }
    /* The parent's own layout calls these two: it is not told about the change. */
    void place_at(int x, int y) { place_to(x, y); }
    void place_size(int w, int h) { place_extent(w, h); }

private:
    void move_to(short x, short y)
    {
        if (bounds.x != x || bounds.y != y) {
            bounds.x = x;
            bounds.y = y;
            notify_parent(UI_POSITION);
            changed(UI_POSITION);
        }
    }
    void resize_to(short w, short h)
    {
        if (bounds.width != w || bounds.height != h) {
            bounds.width = w;
            bounds.height = h;
            notify_parent(UI_SIZE);
            changed(UI_SIZE);
        }
    }
    void place_to(short x, short y)
    {
        if (bounds.x != x || bounds.y != y) {
            bounds.x = x;
            bounds.y = y;
            changed(UI_POSITION);
        }
    }
    void place_extent(short w, short h)
    {
        if (bounds.width != w || bounds.height != h) {
            bounds.width = w;
            bounds.height = h;
            changed(UI_SIZE);
        }
    }
};
#endif
