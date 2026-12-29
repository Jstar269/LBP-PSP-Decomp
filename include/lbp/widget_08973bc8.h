#ifndef LBP_WIDGET_08973BC8_H
#define LBP_WIDGET_08973BC8_H
/* Base of the interface widgets: flags, parent, rectangle and the matrix that scales the widget. */
#include "lbp/vfpu.h"

inline int larger(int a, int b) { return a > b ? a : b; }
inline short largerSide(const short &a, const short &b) { return a < b ? b : a; }

struct WidgetRect {
    short x, y, w, h;
};

struct WidgetVisual {
    union {
        M4 m;
        float cells[4][4];
    };
    int anchor;
    float scaleX() const { return value(VFPU(raw)(cells[0][0])); }
    float scaleY() const { return value(VFPU(raw)(cells[1][1])); }
};

struct WidgetDraw;

extern "C" {
void FUN_089e1a14(WidgetVisual *, int anchor, const WidgetRect *, float x, float y);
void FUN_089667c0(void *);
}

struct BaseWidget {
    enum { Moved = 0x10, Resized = 0x20 };

    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(int changes);
    virtual void slot5();
    virtual void slot6(WidgetDraw *);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11(int changes);
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual BaseWidget *slot19();

    int flags;
    BaseWidget *parent;
    WidgetRect rect;
    WidgetVisual *visual;

    int changesTo(const WidgetRect &r) const
    {
        int changes = 0;
        if (rect.x != r.x || rect.y != r.y)
            changes = Moved;
        if (rect.w != r.w || rect.h != r.h)
            changes |= Resized;
        return changes;
    }
    static void notify(BaseWidget *to, int changes)
    {
        if (to)
            to->slot4(changes);
    }
    void tellParent(int changes) { notify(parent, flags | changes); }
    void updateVisual()
    {
        if (visual)
            FUN_089e1a14(visual, visual->anchor, &rect, visual->scaleX(), visual->scaleY());
    }
    void follow(const WidgetRect &r)
    {
        int changes = changesTo(r);
        if (changes) {
            rect = r;
            tellParent(changes);
            updateVisual();
        }
    }
    void setRect(const WidgetRect &r)
    {
        int changes = changesTo(r);
        if (changes) {
            rect = r;
            tellParent(changes);
            slot11(changes);
            updateVisual();
        }
    }
    void setSize(short w, short h)
    {
        if (rect.w != w || rect.h != h) {
            rect.w = w;
            rect.h = h;
            tellParent(Resized);
            slot11(Resized);
            updateVisual();
        }
    }
};
#endif
