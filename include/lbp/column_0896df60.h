#ifndef LBP_COLUMN_0896DF60_H
#define LBP_COLUMN_0896DF60_H
/* A widget of the user interface, and the 104-byte layout column (LayoutParent of screen_layout.h): two cells with lists of
   the items that stand in them. */
#include "lbp/screen_layout.h"
#include "lbp/widget_0896b048.h"

struct Transform_0896df60 {
    float scale[4][4];
    int anchor;
    char unk_44[12];
};
struct LayoutItem_0896df60;
extern "C" {
    void FUN_0896b048(VObj *, unsigned char visible);
    void FUN_089e1a14(float x, float y, Transform_0896df60 *, int mode, WidgetRect *);
    void FUN_089e1b90(float x, float y, Transform_0896df60 *, int mode, WidgetRect *);
}
/* The fields of Widget_0896b048, then the transform. */
struct LayoutItem_0896df60 : VObj {
    unsigned flags;
    LayoutItem_0896df60 *parent;
    WidgetRect rect;
    Transform_0896df60 *transform;

    void setFlag(unsigned flag, bool on)
    {
        if (on)
            flags |= flag;
        else
            flags &= ~flag;
    }
    void setScale(float scale)
    {
        if (transform) {
            FUN_089e1a14(scale, scale, transform, 4, &rect);
        } else {
            Transform_0896df60 *made = static_cast<Transform_0896df60 *>(FUN_08a9e838(80));
            FUN_089e1b90(scale, scale, made, 4, &rect);
            transform = made;
        }
    }

    /* Which flags of a new child also hold for this item and its parents. */
    unsigned inheritedFlags() const { return !(flags & 0x1000) | 2; }
};
struct LayoutNode_0896df60 : ListLink {
    LayoutItem_0896df60 *item;
};
struct LayoutCell_0896df60 {
    ListLink items;
    int x_mode;
    int y_mode;
    short x_offset;
    short y_offset;
    short x;
    short y;
};
/* Extra space that belongs to one cell. */
struct LayoutSpace_0896df60 {
    LayoutCell_0896df60 *cell;
    bool used;
    short size;
};
struct LayoutParent : LayoutItem_0896df60 {
    LayoutCell_0896df60 cells[2];
    int unk_48;
    LayoutSpace_0896df60 x_space;
    LayoutSpace_0896df60 y_space;
    int unk_5c[3];

    LayoutParent();

    int xSpace(const LayoutCell_0896df60 *cell) const
    {
        if (x_space.used && x_space.cell == cell)
            return x_space.size;
        return 0;
    }
    int ySpace(const LayoutCell_0896df60 *cell) const
    {
        if (y_space.used && y_space.cell == cell)
            return y_space.size;
        return 0;
    }
};
extern "C" {
    void FUN_0896e1e8(LayoutParent *, int, int, int);
    void FUN_0896e114(LayoutParent *, int, int, int);
}
#endif
