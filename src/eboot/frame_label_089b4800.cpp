/* LBPMATCH module=EBOOT.BIN start=0x089b4800 end=0x089b4a50 symbol=FUN_089b4800 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/caption_column_089b2430.h"

extern "C" FramedItem_089e1438 *FUN_089b4800(ScreenBuilder *, int text)
{
    int height = columnTheme(DAT_08be85fc->theme)->ruleHeight;
    Column_0896cc58 *column = captionColumn(1);
    ScreenLabel *label = columnLabel(DAT_08be85fc->screen_style, 1);
    columnText(label, text);
    FUN_089d222c(label, 0);

    Rule_089cf6c4 *rule = columnRule(DAT_08be85fc->icons[1]);
    rule->resize(0, height);
    addColumnChild(column, label, 1);
    addColumnChild(column, rule, 1);
    FramedItem_089e1438 *frame = new FramedItem_089e1438(column, 2);
    frame->flags |= 0x400;
    return frame;
}
