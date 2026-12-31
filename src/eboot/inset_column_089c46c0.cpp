/* LBPMATCH module=EBOOT.BIN start=0x089c46c0 end=0x089c4904 symbol=buildInsetColumn lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/caption_column_089b2430.h"

extern "C" Column_0896cc58 *buildInsetColumn(ScreenBuilder *, short insetX, short insetY)
{
    Column_0896cc58 *column = new Column_0896cc58;
    column->resize(480 - insetX, 272 - insetY);
    setColumnX(column, 0, 1, 0);
    setColumnY(column, 0, 1, 0);
    setColumnX(column, 1, 1, 30);
    setColumnY(column, 1, 1, 30);
    column->moveTo(insetX >> 1, insetY >> 1);
    ColumnPicture_089ce348 *picture = columnBackground(DAT_08be85fc->icons[5]);
    picture->colour = 0xff000000;
    addColumnChild(column, picture, 0);
    return column;
}
