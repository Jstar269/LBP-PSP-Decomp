#ifndef LBP_CAPTION_COLUMN_089B2430_H
#define LBP_CAPTION_COLUMN_089B2430_H
/* Columns with a text widget and a rule, and the layout wrappers that join them to another item. */
#include "lbp/column_items_089b2430.h"
#include "lbp/menu_theme.h"
#include "lbp/resource_slot.h"

struct ColumnTheme_089b2430 : ThemeValues {
    ThemeColor background;
    int ruleHeight;
};

inline ColumnTheme_089b2430 *columnTheme(ThemeHandle *theme)
{
    return static_cast<ColumnTheme_089b2430 *>(theme->data->values);
}

struct CaptionSpacing_08982f08 {
    char pad_00[0x2c];
    int gap;
};

struct CaptionedColumn_089d2fd0 : Column_0896cc58 {
    ScreenLabel *label;
    char pad_6c[0x20];
    CaptionedColumn_089d2fd0(const LabelText &, LabelStyle *);
};

struct Rule_089cf6c4 : Widget_08965ea0 {
    char pad_18[0x20];
    Rule_089cf6c4(const ResourceSlot &);
};

struct ColumnLink_0896a644 : Widget_08965ea0 {
    char pad_18[16];
    ColumnLink_0896a644(Widget_08965ea0 *, Widget_08965ea0 *, int, int, int, int);
};

struct ColumnPicture_089ce348 : Widget_08965ea0 {
    unsigned colour;
    char pad_1c[180];
    ColumnPicture_089ce348(const ResourceSlot &, int, int);
};

extern "C" {
    void setColumnX(Column_0896cc58 *, int, int, int);
    void setColumnY(Column_0896cc58 *, int, int, int);
    void addColumnChild(Column_0896cc58 *, void *, int);
    void FUN_0896e114(Column_0896cc58 *, int, int, int);
    void FUN_0896e1e8(Column_0896cc58 *, int, int, int);
    void FUN_089d222c(ScreenLabel *, int);
}

inline Column_0896cc58 *captionColumn(int offset)
{
    Column_0896cc58 *column = new Column_0896cc58;
    setColumnX(column, 1, 1, 0);
    setColumnY(column, 1, 5, offset);
    FUN_0896e114(column, 1, 1, 0);
    return column;
}

inline ScreenLabel *columnLabel(LabelStyle *style, int mode)
{
    ScreenLabel *label = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(label, style, mode, 0);
    return label;
}

inline void columnText(ScreenLabel *label, int id)
{
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, id)), 0);
}

inline CaptionedColumn_089d2fd0 *captionFor(const LabelText &text, LabelStyle *style)
{
    return new CaptionedColumn_089d2fd0(text, style);
}

inline Rule_089cf6c4 *columnRule(ResourceSlot resource)
{
    return new Rule_089cf6c4(resource);
}

inline ColumnPicture_089ce348 *columnBackground(ResourceSlot resource)
{
    return new ColumnPicture_089ce348(resource, 0, 0);
}
#endif
