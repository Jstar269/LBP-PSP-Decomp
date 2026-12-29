#ifndef LBP_UI_ITEM_089B7BC4_H
#define LBP_UI_ITEM_089B7BC4_H
/* A user interface item with its position, size and scale transform, and the calls that build a menu's item. */
#include "lbp/ui_widget_089ccd68.h"

struct UiItem {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void childChanged(unsigned flags);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void changed(unsigned flags);

    unsigned flags;
    UiItem *parent;
    UiBounds bounds;
    UiTransform *transform;

    void invalidate(unsigned what)
    {
        UiItem *above = parent;
        unsigned all = flags | what;
        if (above)
            above->childChanged(all);
        changed(what);
    }

    void setPosition(short x, short y)
    {
        if (bounds.x == x && bounds.y == y)
            return;
        bounds.x = x;
        bounds.y = y;
        invalidate(16);
        if (transform)
            transform->fit(&bounds);
    }
};

struct Menu;
struct MenuGroup;
struct MenuContext;

extern "C" {
MenuContext *FUN_08966598(unsigned char);
MenuGroup *FUN_089aea90(MenuContext *);
UiItem *FUN_089af564(int id, unsigned char, int, int, int, short);
UiItem *FUN_089b0c8c(int id, int);
void FUN_089d9260(MenuGroup *, UiItem *);
UiItem *FUN_089b2430(Menu *, int label, MenuGroup *, UiItem **, int);
UiItem *FUN_089b3bec(Menu *, UiItem *, int width, int height);
UiItem *FUN_089b3d84(Menu *, UiItem *, int width, int height, unsigned char);
}
#endif
