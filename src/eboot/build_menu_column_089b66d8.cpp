/* LBPMATCH module=EBOOT.BIN start=0x089b66d8 end=0x089b6978 symbol=FUN_089b66d8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v28, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/menu_layout_089af0f8.h"
#include "lbp/game_list_088adf30.h"
#include "lbp/menu_position_089b66d8.h"

struct Columns_089b66d8;
extern "C" {
    void *FUN_089b1314(ScreenBuilder *, int, const unsigned short *, int);
    VObj *FUN_089668b4(short, short, short, short, int, int);
    BaseWidget *FUN_089b3f10(ScreenBuilder *, void *, Columns_089b66d8, int, int);
}

struct Columns_089b66d8 : GameList<LayoutParent *> {
    Columns_089b66d8() {}
    Columns_089b66d8(const Columns_089b66d8 &);
};

extern "C" BaseWidget *FUN_089b66d8(ScreenBuilder *builder)
{
    void *style = FUN_089b1314(builder, 180, FUN_08970dbc(DAT_08be85fc, 629), 2);
    VObj *item = FUN_089668b4(32, 32, 3, 3, 4, 5);
    LayoutParent *column = new LayoutParent;
    builder->slots_28.set(2, item);
    FUN_0896df60(column, item, 1);
    FUN_0896dbfc(column, 1, 3, 0);
    FUN_0896db58(column, 1, 5, 1);
    FUN_0896db58(column, 1, 1, 0);
    FUN_0896dbfc(column, 1, 1, 0);
    Columns_089b66d8 columns;
    columns.push_back(column);
    BaseWidget *result = FUN_089b3f10(builder, style, columns, 180, 210);
    columns.clear();
    if (result)
        moveTo(result, 280, 5);
    return result;
}
