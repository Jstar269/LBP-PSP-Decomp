/* LBPMATCH module=EBOOT.BIN start=0x089c34d8 end=0x089c3728 symbol=buildCaptionPanel lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/caption_column_089b2430.h"

struct Divider_089c34d8 : Widget_08965ea0 {
    int unk_18;
};

extern "C" {
    Column_0896cc58 *FUN_089c3300(ScreenBuilder *, unsigned short, unsigned short, unsigned);
    void FUN_089d1e70(ScreenLabel *, int, int);
    void FUN_089d1a48(Divider_089c34d8 *);
}

extern "C" Column_0896cc58 *buildCaptionPanel(ScreenBuilder *page, Widget_08965ea0 *content, int mode,
                                       unsigned short w, unsigned short h, unsigned colour)
{
    Column_0896cc58 *panel = FUN_089c3300(page, w, h, colour);
    setColumnX(panel, 1, 1, 10);
    setColumnY(panel, 1, 1, 10);

    Column_0896cc58 *column = captionColumn(0);
    ScreenLabel *label = columnLabel(DAT_08be85fc->screen_style, mode);
    columnText(label, 47);
    FUN_089d1e70(label, 1, 0);
    addColumnChild(column, label, 1);

    Divider_089c34d8 *rule = static_cast<Divider_089c34d8 *>(FUN_08a9e838(sizeof(Divider_089c34d8)));
    FUN_089d1a48(rule);
    rule->resize(0, 1);
    addColumnChild(column, rule, 1);
    addColumnChild(panel, new ColumnLink_0896a644(column, content, 0, 1, 5, 0), 1);
    return panel;
}
