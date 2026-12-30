#ifndef LBP_WIDGET_BASE_08973BC8_H
#define LBP_WIDGET_BASE_08973BC8_H
/* Shared by the panel notifications and the vector drawing code. */
struct WidgetVisual;
struct WidgetDraw;
#include "lbp/widget_geometry.h"

struct WidgetParent_08973bc8 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(int changes);
};

struct BaseWidget : WidgetParent_08973bc8 {
    enum { Moved = 0x10, Resized = 0x20 };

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
    WidgetParent_08973bc8 *parent;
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
    static void notify(WidgetParent_08973bc8 *to, int changes)
    {
        if (to)
            to->slot4(changes);
    }
    void tellParent(int changes) { notify(parent, flags | changes); }
    void updateVisual();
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
