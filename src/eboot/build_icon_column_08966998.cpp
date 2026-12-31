/* LBPMATCH module=EBOOT.BIN start=0x08966998 end=0x08966c20 symbol=FUN_08966998 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v27, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/widget_08965ea0.h"
#include "lbp/label_context.h"
#include "lbp/menu_theme.h"
#include "lbp/resource_slot.h"

struct Theme_08966998 : ThemeValues {
    char pad_40[16];
    short iconHeight;
    char pad_52[30];
    short columnHeight;
};

inline LabelContext *&resources() { static LabelContext *table; return table; }

extern "C" {
void FUN_089d1948(Widget_08965ea0 *, int);
void FUN_089ce348(Widget_08965ea0 *, const ResourceSlot &, int, int);
void FUN_0896df60(Column_0896cc58 *, Widget_08965ea0 *, int);
void FUN_0896db58(Column_0896cc58 *, int, int, int);
void FUN_0896dbfc(Column_0896cc58 *, int, int, int);
void FUN_089d9b10(void *, void *, Column_0896cc58 *, Widget_08965ea0 *);

void *FUN_08966998(void *owner)
{
    ThemeHandle *theme = resources()->theme;
    Column_0896cc58 *column = new Column_0896cc58;
    Widget_08965ea0 *spacer = static_cast<Widget_08965ea0 *>(::operator new(28));
    FUN_089d1948(spacer, -1);
    spacer->resize(0, static_cast<Theme_08966998 *>(theme->data->values)->iconHeight);

    Widget_08965ea0 *picture;
    {
        ResourceSlot icon(resources()->icons[9]);
        picture = static_cast<Widget_08965ea0 *>(::operator new(208));
        FUN_089ce348(picture, icon, 1, 0);
    }
    FUN_0896df60(column, picture, 1);
    FUN_0896df60(column, spacer, 0);
    FUN_0896db58(column, 1, 1, 0);
    FUN_0896dbfc(column, 0, 1, 0);
    FUN_0896db58(column, 0, 2, 0);
    column->resize(0, static_cast<Theme_08966998 *>(theme->data->values)->columnHeight);
    void *panel = ::operator new(52);
    FUN_089d9b10(panel, owner, column, picture);
    return panel;
}
}
