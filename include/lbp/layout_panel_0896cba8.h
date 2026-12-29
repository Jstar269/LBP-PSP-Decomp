#ifndef LBP_LAYOUT_PANEL_0896CBA8_H
#define LBP_LAYOUT_PANEL_0896CBA8_H
/* Widgets of the screens and the panel that lays its children out in a row and a column. */
#include "lbp/std_tree.h"
#include "lbp/rd3b_list.h"
struct WidgetPoint {
    short x, y;
};
/* The same point, moved about as one word. */
union PackedPoint {
    int word;
    struct {
        short x, y;
    };
};
struct WidgetRect {
    short x, y, w, h;
    WidgetRect() { x = 0; y = 0; w = 0; h = 0; }
};
struct Widget_0896b21c;
struct WidgetBase_08bab5b8 {
    enum { Shown = 1, Active = 4, Changed = 0x200, Fixed = 0x800 };
    unsigned flags;
    WidgetBase_08bab5b8() : flags(Active) {}
    virtual ~WidgetBase_08bab5b8() {}
    virtual void v2();
    virtual void v3();
    virtual void notify(unsigned flags);
    virtual void offset(PackedPoint *at);
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void press();

    void send_press()
    {
        flags |= Changed;
        press();
    }
};
struct Widget_0896b21c : WidgetBase_08bab5b8 {
    Widget_0896b21c *parent;
    WidgetRect rect;            /* +0x0c */
    void *effect;               /* +0x14 */

    Widget_0896b21c();
    virtual ~Widget_0896b21c();
    virtual void v2();
};
struct WidgetNode : ListLink {
    Widget_0896b21c *widget;
};
struct WidgetList : ListLink {
    WidgetList() { next = this; prev = this; }
    ~WidgetList()
    {
        ListLink *node = next;
        while (node != this) {
            ListLink *following = node->next;
            FUN_08adbc24(game_heap(), node, sizeof(WidgetNode));
            node = following;
        }
    }
};
struct LayoutAxis;
extern "C" void FUN_0896c85c(LayoutAxis *);
struct LayoutAxis {
    WidgetList widgets;
    int alignment[2];
    WidgetPoint margin;
    WidgetPoint size;

    LayoutAxis() { alignment[0] = 0; alignment[1] = 0; margin.x = 0; margin.y = 0; size.x = -1; size.y = -1; }
    ~LayoutAxis() { FUN_0896c85c(this); }
};
struct LayoutScroll {
    LayoutAxis *axis;
    bool active;
    short offset;
    LayoutScroll(LayoutAxis *axis) : axis(axis), active(false), offset(0) {}
};
struct LayoutPanel_0896cba8 : Widget_0896b21c {
    LayoutAxis axes[2];         /* +0x18 */
    Widget_0896b21c *selected;  /* +0x48 */
    LayoutScroll across, down;  /* +0x4c, +0x54 */
    WidgetRect shown;           /* +0x5c */
    WidgetPoint unk_64;

    LayoutPanel_0896cba8();
    virtual void v2();
    virtual ~LayoutPanel_0896cba8();
};
extern "C" {
    /* The length that the widgets of an axis cover, along x and w or along y and h, by its alignment. */
    short FUN_0896d578(LayoutPanel_0896cba8 *self, int alignment, LayoutAxis *axis, short WidgetRect::*start,
                       short WidgetRect::*length, int offset, int margin);
    void FUN_0896d7b8(LayoutPanel_0896cba8 *self);
    void FUN_0896c8dc(LayoutPanel_0896cba8 *self);
}

/* The same for one direction, with its scroll offset when that belongs to this axis. */
static inline short measure_across(LayoutPanel_0896cba8 *self, LayoutAxis *axis, int alignment, int margin)
{
    int offset = 0;
    if (self->across.active && self->across.axis == axis)
        offset = self->across.offset;
    return FUN_0896d578(self, alignment, axis, &WidgetRect::x, &WidgetRect::w, offset, margin);
}
static inline short measure_down(LayoutPanel_0896cba8 *self, LayoutAxis *axis, int alignment, int margin)
{
    int offset = 0;
    if (self->down.active && self->down.axis == axis)
        offset = self->down.offset;
    return FUN_0896d578(self, alignment, axis, &WidgetRect::y, &WidgetRect::h, offset, margin);
}
#endif
