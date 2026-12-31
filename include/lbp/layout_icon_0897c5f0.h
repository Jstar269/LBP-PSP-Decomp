#ifndef LBP_LAYOUT_ICON_0897C5F0_H
#define LBP_LAYOUT_ICON_0897C5F0_H

/* Layout icons and the size and transform updates shared with screen labels. */
#include "lbp/vfpu.h"
#include "lbp/screen_layout.h"
#include "lbp/resource_slot.h"

#include "lbp/widget_08973bc8.h"
#include "lbp/label_style_08975ab4.h"

struct LayoutIcon : BaseWidget {
    unsigned color;
    int id;
    SlotResource *resource;
    void *payload;
    short range[4];
    float scale;

    explicit LayoutIcon(const ResourceSlot &);
};

extern "C" {
    void FUN_089e1b90(WidgetVisual *, int, WidgetRect *, float, float);
    void FUN_0896e1e8(LayoutParent *, int, int, int);
    void FUN_0896e114(LayoutParent *, int, int, int);
}

inline LayoutIcon *makeLayoutIcon(const ResourceSlot &slot)
{
    return new LayoutIcon(slot);
}

inline LayoutParent *makeColumn()
{
    LayoutParent *column = static_cast<LayoutParent *>(FUN_08a9e838(104));
    FUN_0896cc58(column);
    return column;
}

inline ScreenLabel *makeScreenLabel(LabelStyle *style)
{
    ScreenLabel *label = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(label, style, 0, 0);
    return label;
}

inline void addIcon(LayoutParent *column, LayoutIcon *icon)
{
    // The layout API takes the common, opaque virtual object pointer.
    FUN_0896df60(column, reinterpret_cast<VObj *>(icon), 0);
}

inline void configureColumn(LayoutParent *column)
{
    FUN_0896dbfc(column, 0, 0, 0);
    FUN_0896db58(column, 0, 0, 0);
    FUN_0896e1e8(column, 0, 1, 0);
    FUN_0896e114(column, 0, 1, 0);
}

inline void configureLabelRow(LayoutParent *column)
{
    FUN_0896dbfc(column, 1, 2, 0);
    FUN_0896db58(column, 1, 2, 0);
}
#endif
