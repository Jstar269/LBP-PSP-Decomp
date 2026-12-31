/* LBPMATCH module=EBOOT.BIN start=0x089c3f78 end=0x089c41c8 symbol=FUN_089c3f78 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/caption_column_089b2430.h"

extern "C" Column_0896cc58 *FUN_089c3f78(ScreenBuilder *, Widget_08965ea0 *content)
{
    ThemeHandle *theme = DAT_08be85fc->theme;
    Column_0896cc58 *column = new Column_0896cc58;
    ColumnPicture_089ce348 *picture = columnBackground(DAT_08be85fc->icons[5]);
    const ColumnTheme_089b2430 *colours = columnTheme(theme);
    picture->colour = (colours->background.alpha << 24) + (colours->background.blue << 16)
                    + (colours->background.green << 8) + colours->background.red;
    addColumnChild(column, picture, 0);
    addColumnChild(column, content, 1);

    column->moveTo((480 - content->box.width) / 2, (272 - content->box.height) / 2);
    FUN_0896e1e8(column, 1, 1, 0);
    FUN_0896e114(column, 1, 1, 0);
    setColumnX(column, 1, 3, 0);
    setColumnY(column, 1, 3, 0);
    setColumnX(column, 0, 1, 0);
    setColumnY(column, 0, 1, 0);
    return column;
}
