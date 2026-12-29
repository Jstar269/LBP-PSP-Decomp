#ifndef LBP_FOCUS_GROUP_089DE724_H
#define LBP_FOCUS_GROUP_089DE724_H
/* A widget that keeps a list of focusable items, the current one, and a cursor with four drawn parts. */
#include "lbp/rd3b_list.h"
#include "lbp/widget_0896b048.h"

struct Drawable_089df154;

struct FocusGroup_089de724;

struct FocusItem_089de724 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void update(float dt);
    int flags; /* 4: on; an item with 0x400 is passed over */

    bool usable() const { return !(flags & 0x400) && (flags & 4); }
};

struct FocusNode_089de724 : ListLink {
    FocusItem_089de724 *item;
    short x;
    short y;
};

struct FocusCursor_089de724 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void moveTo(WidgetRect to);
    virtual WidgetRect target(FocusGroup_089de724 *group);
    virtual void v24();
    virtual void v28();
    virtual void update(float dt);
    char unk_04[8];
    void *unk_0c;
    void *unk_10;
    bool visible;
};

struct FocusGroup_089de724 : Widget_0896b048 {
    int unk_14;
    ListLink items;
    ListLink *current;
    char unk_24[16];
    FocusCursor_089de724 *cursor;
    char unk_38[8];
    Drawable_089df154 *parts[4];
};

#endif
