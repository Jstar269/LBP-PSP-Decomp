#ifndef LBP_WIDGET_COLUMN_0896CC58_H
#define LBP_WIDGET_COLUMN_0896CC58_H
/* A screen widget: position, size, listener and an optional transform that follows the box (setters inlined in 0x08965ea0 ff.). */

struct WidgetTransform {
    float m[4][4];
    int anchor;
    int unk_44[3];
};

struct WidgetBox {
    short x, y, width, height;

    WidgetBox(short left, short top, short w, short h) : x(left), y(top), width(w), height(h) {}
};

extern "C" void FUN_089e1a14(WidgetTransform *, int anchor, const WidgetBox *, float sx, float sy);

struct Widget_08965ea0 {
    enum { Moved = 0x10, Resized = 0x20 };

    virtual ~Widget_08965ea0();
    virtual void v2();
    virtual bool handle(struct InputEvent_08974660 *);
    virtual void childChanged(unsigned flags);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void changed(unsigned what);
    virtual void v12();

    unsigned flags;
    Widget_08965ea0 *parent;
    WidgetBox box;
    WidgetTransform *transform;

    Widget_08965ea0();

    void notify(unsigned what)
    {
        unsigned changes = flags | what;
        if (parent)
            parent->childChanged(changes);
    }
    void refit();
    void moveTo(short x, short y)
    {
        if (box.x != x || box.y != y) {
            box.x = x;
            box.y = y;
            notify(Moved);
            changed(Moved);
            refit();
        }
    }
    void resize(short width, short height)
    {
        if (box.width != width || box.height != height) {
            box.width = width;
            box.height = height;
            notify(Resized);
            changed(Resized);
            refit();
        }
    }
};

/* A widget that arranges its children (size from the callers of its constructor). */
struct Column_0896cc58 : Widget_08965ea0 {
    char unk_18[80];

    Column_0896cc58();
};
#endif
