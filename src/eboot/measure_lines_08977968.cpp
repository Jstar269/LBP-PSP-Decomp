/* LBPMATCH module=EBOOT.BIN start=0x08977968 end=0x08977bb4 symbol=FUN_08977968 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/line_wrap_0897725c.h"

extern const int DAT_08bbd7a4;
extern "C" void FUN_08977760(LineWrap_0897725c *);

static inline unsigned short greaterWidth(const unsigned short &a, const unsigned short &b)
{
    return a < b ? b : a;
}

extern "C" void FUN_08977968(LineWrap_0897725c *lines, TextLayout *layout, int width, int maxLines)
{
    TextSpan &span = lines->span;
    span.length = layout->span.length;
    span.text = layout->span.text;
    lines->layout = layout;
    lines->maxWidth = width;
    lines->maxLines = maxLines < DAT_08bbd7a4 ? maxLines : DAT_08bbd7a4;
    lines->runCount = 0;
    lines->lineNumber = 0;
    lines->placed = 0;
    lines->start = -1;
    lines->end = -1;
    lines->word = -1;
    lines->origin = 0;
    lines->current = 0;
    lines->previous = 0;
    lines->truncated = false;
    lines->width = 0;
    lines->used = 0;
    if (lines->maxLines > 0) {
        int length = layout->span.length;
        bool single = layout->glyphs[length - 1].width <= width;
        if (single) {
            for (int i = 0; i < length; ++i) {
                unsigned short code = span.text[i];
                if (code == 10 || code == 13) {
                    single = false;
                    break;
                }
            }
        }
        if (single) {
            lines->start = 0;
            lines->end = lines->layout->span.length - 1;
            lines->finish();
            lines->placed = lines->layout->span.length;
            lines->width = lines->runs[0].width;
            return;
        }
        FUN_08977760(lines);
        lines->placed = 0;
        lines->width = 0;
        for (int i = 0; i < lines->runCount; ++i) {
            lines->placed += lines->runs[i].count;
            lines->width = greaterWidth(lines->runs[i].width, lines->width);
        }
    }
}
