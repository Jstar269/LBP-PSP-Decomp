/* LBPMATCH module=EBOOT.BIN start=0x089b2430 end=0x089b26c0 symbol=FUN_089b2430 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/caption_column_089b2430.h"

struct LinkSpacing_089b2430 {
    int unk_00[2];
    int gap;
};

extern "C" ColumnLink_0896a644 *FUN_089b2430(ScreenBuilder *, int text, Widget_08965ea0 *content,
                                         ScreenLabel **out, int mode)
{
    ItemMetricsHandle *metrics = DAT_08be85fc->item_metrics;
    int height = columnTheme(DAT_08be85fc->theme)->ruleHeight;
    Column_0896cc58 *column = captionColumn(1);
    ScreenLabel *label = columnLabel(DAT_08be85fc->screen_style, mode);
    columnText(label, text);
    FUN_089d222c(label, 0);
    if (out)
        *out = label;

    Rule_089cf6c4 *rule = columnRule(DAT_08be85fc->icons[1]);
    rule->resize(0, height);
    addColumnChild(column, label, 1);
    addColumnChild(column, rule, 1);
    int gap = ColumnSettings_089b2430<LinkSpacing_089b2430>::read(metrics).gap;
    return new ColumnLink_0896a644(column, content, 0, 1, gap, 0);
}
