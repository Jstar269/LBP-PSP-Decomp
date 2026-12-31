/* LBPMATCH module=EBOOT.BIN start=0x089a4c6c end=0x089a4e60 symbol=FUN_089a4c6c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/caption_column_089b2430.h"

extern "C" Column_0896cc58 *FUN_089a4c6c(const unsigned short *text)
{
    int height = columnTheme(DAT_08be85fc->theme)->ruleHeight;
    Column_0896cc58 *column = new Column_0896cc58;
    CaptionedColumn_089d2fd0 *caption = captionFor(LabelText(text), DAT_08be85fc->caption_style);
    Rule_089cf6c4 *rule = columnRule(DAT_08be85fc->icons[1]);
    rule->resize(0, height);
    addColumnChild(column, caption, 1);
    addColumnChild(column, rule, 1);
    setColumnX(column, 1, 1, 0);
    setColumnY(column, 1, 5, 1);
    FUN_0896e114(column, 1, 1, 1);
    return column;
}
