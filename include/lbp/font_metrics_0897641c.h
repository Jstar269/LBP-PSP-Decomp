#ifndef LBP_FONT_METRICS_0897641C_H
#define LBP_FONT_METRICS_0897641C_H
/* Font data and scale used when positioning the glyphs of a text block. */
#include "lbp/text_layout_08976074.h"

struct GlyphMetric_0897641c {
    unsigned char unk_00, width, unk_02;
    signed char advance, bearing;
    unsigned char unk_05;
    unsigned short kerning;
    unsigned short unk_08[4];
};
struct KernPair_0897641c {
    unsigned short previous;
    short amount;
};
struct FontData_0897641c {
    int unk_00, unk_04, count;
    unsigned height;
    char pad_10[8];
    const unsigned short *characters;
    const GlyphMetric_0897641c *metrics;
    const KernPair_0897641c *pairs;
};
extern "C" GlyphMetric_0897641c DAT_08bf0444[17];
extern "C" GlyphMetric_0897641c *FUN_08977f04(unsigned short);

inline bool specialGlyph(unsigned short code)
{
    return code >= 0xe000 && code <= 0xe010;
}

struct TextFont {
    int unk_00;
    FontData_0897641c *data;
    float scale;

    const GlyphMetric_0897641c &metric(unsigned short glyph) const
    {
        if (specialGlyph(glyph))
            return *FUN_08977f04(glyph);
        return data->metrics[glyph];
    }

    signed char kern(unsigned short index, unsigned short previous) const
    {
        if (index) {
            const KernPair_0897641c *pair = data->pairs + index;
            while (pair->amount) {
                if (previous == pair->previous)
                    return pair->amount;
                if (previous > pair->previous)
                    break;
                ++pair;
            }
        }
        return 0;
    }
};
#endif
