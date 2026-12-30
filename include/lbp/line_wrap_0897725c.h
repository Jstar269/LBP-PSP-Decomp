#ifndef LBP_LINE_WRAP_0897725C_H
#define LBP_LINE_WRAP_0897725C_H
/* Lines laid out in runs, with a separate glyph buffer for inserted suffixes. */
#include "lbp/font_metrics_0897641c.h"

static inline bool isSeparator(unsigned short code)
{
    return code == ' ' || code == 0xad;
}

struct GlyphRun_0897725c {
    GlyphPlace *first;
    unsigned short count, origin, width, line;
};
struct LineWrap_0897725c {
    TextLayout *layout;
    TextSpan span;
    GlyphRun_0897725c runs[512];
    int maxWidth, maxLines;
    int runCount, lineNumber, placed;
    int start, end, word, origin;
    unsigned short current, previous;
    bool truncated;
    unsigned short width;
    GlyphPlace extra[32];
    int used;

    short left(int i) const
    {
        const GlyphPlace &place = layout->glyphs[i];
        return place.width - layout->font->metric(place.glyph).width;
    }

    int right(int i) const { return layout->glyphs[i].width; }

    void finish()
    {
        if (runCount < 512) {
            GlyphRun_0897725c &run = runs[runCount];
            run.first = layout->glyphs + start;
            run.count = end - start + 1;
            run.width = right(end) - origin;
            run.origin = left(start);
            run.line = lineNumber++;
            ++runCount;
        }
        end = start = -1;
    }

    void begin(int i)
    {
        start = i;
        origin = left(i);
    }
};
extern "C" int FUN_08976d18(LineWrap_0897725c *, int, bool);
extern "C" bool FUN_0897725c(LineWrap_0897725c *, int);
#endif
