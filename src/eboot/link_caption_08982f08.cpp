/* LBPMATCH module=EBOOT.BIN start=0x08982f08 end=0x08983184 symbol=FUN_08982f08 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/caption_column_089b2430.h"

/* The resource table is the local static shared with the other menu builders. */
inline LabelContext *&resources() { static LabelContext *table; return table; }

extern "C" ColumnLink_0896a644 *FUN_08982f08(ScreenBuilder *, int text, Widget_08965ea0 *content,
                                         bool spaced, ScreenLabel **out)
{
    void *metrics = resources()->unk_2b0;
    int height = columnTheme(resources()->theme)->ruleHeight;
    Column_0896cc58 *column = captionColumn(1);
    CaptionedColumn_089d2fd0 *caption = captionFor(LabelText(FUN_08970dbc(resources(), text)),
                                                    resources()->caption_style);
    if (out)
        *out = caption->label;

    Rule_089cf6c4 *rule = columnRule(resources()->icons[1]);
    rule->resize(80, height);
    addColumnChild(column, caption, 1);
    addColumnChild(column, rule, 1);
    int gap = spaced ? ColumnSettings_089b2430<CaptionSpacing_08982f08>::read(metrics).gap : 0;
    return new ColumnLink_0896a644(column, content, 0, 1, gap, 0);
}
