#ifndef LBP_CAPTION_WIDTH_089CCF74_H
#define LBP_CAPTION_WIDTH_089CCF74_H
/* The column that wraps a label and the width reserved beside the text. */
#include "lbp/widget_08965ea0.h"
#include "lbp/font_metrics_0897641c.h"
#include "lbp/label_style_08975ab4.h"

extern "C" float FUN_08b84224(float);
struct CaptionColumn_089ccf74 : Column_0896cc58 {
    ScreenLabel *label;

    unsigned lineHeight() const
    {
        LabelStyle *style = label->style;
        return FUN_08b84224(style->scale * style->font->lineHeight);
    }
};
struct CaptionWidth_089ccf74 {
    char pad_00[0x1c];
    CaptionColumn_089ccf74 *column;
    int unk_20;
    short margin;
    int width;
};
extern "C" void FUN_089cce8c(CaptionWidth_089ccf74 *);
#endif
