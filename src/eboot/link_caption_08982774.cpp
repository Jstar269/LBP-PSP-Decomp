/* LBPMATCH module=EBOOT.BIN start=0x08982774 end=0x089829a0 symbol=FUN_08982774 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/caption_column_089b2430.h"

struct Divider_08982774 : Widget_08965ea0 {
    int colour;
};

extern "C" void FUN_089d1948(Divider_08982774 *, int);

extern "C" ColumnLink_0896a644 *FUN_08982774(ScreenBuilder *, int text, Widget_08965ea0 *content,
                                         bool spaced, ScreenLabel **out)
{
    void *metrics = DAT_08be85fc->unk_2b0;
    int height = columnTheme(DAT_08be85fc->theme)->ruleHeight;
    Column_0896cc58 *column = captionColumn(1);
    CaptionedColumn_089d2fd0 *caption = captionFor(LabelText(FUN_08970dbc(DAT_08be85fc, text)),
                                                    DAT_08be85fc->screen_style);
    if (out)
        *out = caption->label;

    Divider_08982774 *rule = static_cast<Divider_08982774 *>(FUN_08a9e838(sizeof(Divider_08982774)));
    FUN_089d1948(rule, -1);
    rule->resize(80, height);
    addColumnChild(column, caption, 1);
    addColumnChild(column, rule, 1);
    int gap = spaced ? ColumnSettings_089b2430<CaptionSpacing_08982f08>::read(metrics).gap : 0;
    return new ColumnLink_0896a644(column, content, 0, 1, gap, 0);
}
