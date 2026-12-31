/* LBPMATCH module=EBOOT.BIN start=0x08966210 end=0x08966454 symbol=FUN_08966210 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/interface_resources_08966210.h"

/* Builds a column that shows the content on a panel picture. */
extern "C" LayoutParent *FUN_08966210(void *, LayoutItem_0896df60 *content, unsigned char marked)
{
    ThemeHandle *theme = resources()->theme;
    int inner_gap = theme->data->values->inner_gap;
    int gap = theme->data->values->gap;
    LayoutParent *column = new LayoutParent;
    Picture_08966210 *picture;
    if (marked) {
        unsigned colour = theme->data->values->markedColour();
        picture = new Picture_08966210(resources()->icons[26], 1, 0);
        picture->colour = colour;
    } else {
        unsigned colour = theme->data->values->plainColour();
        picture = new Picture_08966210(resources()->icons[0], 1, 0);
        picture->colour = colour;
    }
    FUN_0896df60(column, picture, 0);
    if (content)
        FUN_0896df60(column, content, 1);
    FUN_0896e1e8(column, 1, 1, gap);
    FUN_0896e114(column, 1, 1, gap);
    FUN_0896dbfc(column, 1, 3, 0);
    FUN_0896db58(column, 1, 3, 0);
    FUN_0896dbfc(column, 0, 1, -inner_gap);
    FUN_0896db58(column, 0, 1, -inner_gap);
    return column;
}
