/* LBPMATCH module=EBOOT.BIN start=0x08976d18 end=0x089771cc symbol=FUN_08976d18 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/line_wrap_0897725c.h"
#include "lbp/rd4d_globals.h"
#include "lbp/rd4b_dat08bf03b8.h"

extern const unsigned short *DAT_08bdbc24[];
extern "C" Rd4dGlobals *FUN_089ecaa8();
extern "C" bool FUN_0896eebc(Dat08bf03b8 *, int, int);
extern "C" void FUN_08976074(TextLayout *, const TextSpan *, TextFont *, GlyphPlace *, unsigned short);
extern "C" void FUN_08975c1c(TextLayout *);

struct SuffixLayout_08976d18 : TextLayout {
    SuffixLayout_08976d18(const TextSpan &span, TextFont *font, GlyphPlace *buffer, unsigned short available)
    {
        FUN_08976074(this, &span, font, buffer, available);
    }
    ~SuffixLayout_08976d18() { FUN_08975c1c(this); }
};

static inline short lastIndex(const LineWrap_0897725c *lines, const GlyphRun_0897725c &run)
{
    return run.first - lines->layout->glyphs + run.count - 1;
}

static inline bool contains(const TextLayout *text, const GlyphPlace *place)
{
    return place >= text->glyphs && place < text->glyphs + text->span.length;
}

extern "C" int FUN_08976d18(LineWrap_0897725c *lines, int kind, bool trim)
{
    int language = DAT_08be85fc->language;
    if (lines->runCount >= 512)
        return lastIndex(lines, lines->runs[lines->runCount - 1]);
    GlyphRun_0897725c *run;
    for (;;) {
        run = &lines->runs[lines->runCount - 1];
        if (!contains(lines->layout, run->first)) {
            --lines->runCount;
            continue;
        }
        break;
    }
    GlyphRun_0897725c &line = *run;
    bool special = false;
    if (DAT_08bf03b8->unk_8b && FUN_089ecaa8()->region == 2 && language == 2) {
        if (FUN_0896eebc(DAT_08bf03b8, 2, 0) || FUN_0896eebc(DAT_08bf03b8, 1, 33))
            special = true;
    }
    if ((language == 7 || language == 16 || special) && kind == 1)
        return lastIndex(lines, line);

    const unsigned short *suffix = DAT_08bdbc24[kind];
    int length = 0;
    if (suffix) {
        const unsigned short *end = suffix;
        while (*end)
            ++end;
        length = end - suffix;
    }
    if (length + lines->used >= 32)
        return lastIndex(lines, line);
    GlyphPlace *buffer = &lines->extra[lines->used];
    lines->used += length;
    TextSpan span = {suffix, length};
    SuffixLayout_08976d18 added(span, lines->layout->font, buffer, 32 - lines->used);
    int width = added.glyphs[added.span.length - 1].width;
    const GlyphMetric_0897641c &first = added.font->metric(added.glyphs[0].glyph);
    GlyphPlace *glyphs = line.first;
    int i = line.count - 1;
    const unsigned short *text = lines->span.text + (glyphs - lines->layout->glyphs);
    TextFont *font = lines->layout->font;
    int offset, fullWidth;
    for (;;) {
        // The original tests the character before checking the run boundary.
        while (isSeparator(text[i]) && i >= 0)
            --i;
        if (i < 0)
            return lastIndex(lines, line);
        const GlyphMetric_0897641c &last = font->metric(line.first[i].glyph);
        offset = glyphs[i].width - last.width + last.advance + first.bearing +
            lines->layout->font->kern(last.kerning, text[i]) - line.origin;
        fullWidth = offset + width;
        if (fullWidth <= lines->maxWidth)
            break;
        if (!trim)
            return lastIndex(lines, line);
        --i;
    }
    line.count = i + 1;
    GlyphRun_0897725c &extra = lines->runs[lines->runCount];
    extra.first = buffer;
    extra.count = length;
    line.width = fullWidth;
    extra.origin = -offset;
    extra.line = line.line;
    ++lines->runCount;
    extra.width = fullWidth;
    return lastIndex(lines, line);
}
