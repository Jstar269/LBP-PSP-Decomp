/* LBPMATCH module=EBOOT.BIN start=0x089b3bec end=0x089b3d84 symbol=FUN_089b3bec lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v19, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/widget_08965ea0.h"
#include "lbp/menu_resources_089b3d84.h"
#include "lbp/menu_theme.h"

extern "C" {
void FUN_0896df60(Column_0896cc58 *, Widget_08965ea0 *, int);
void FUN_0896e1e8(Column_0896cc58 *, int, int, int);
void FUN_0896e114(Column_0896cc58 *, int, int, int);
void FUN_0896dbfc(Column_0896cc58 *, int, int, int);
void FUN_0896db58(Column_0896cc58 *, int, int, int);
}

extern "C" Column_0896cc58 *FUN_089b3bec(void *page, Widget_08965ea0 *item, int width, int height)
{
    ThemeHandle *theme = reinterpret_cast<ThemeHandle *>(DAT_08be85fc->primary);
    MenuPanelStyle *metrics = DAT_08be85fc->panelStyle;
    Column_0896cc58 *column = new Column_0896cc58;
    int gap = theme->data->values->gap;
    if (!width)
        width = metrics->data->params->width;
    if (!height)
        height = metrics->data->params->height;
    if (item) {
        item->resize(width, height);
        FUN_0896df60(column, item, 1);
    }
    FUN_0896e1e8(column, 1, 1, gap);
    FUN_0896e114(column, 1, 1, gap);
    FUN_0896dbfc(column, 1, 3, 0);
    FUN_0896db58(column, 1, 3, 0);
    return column;
}
