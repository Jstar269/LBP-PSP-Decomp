/* LBPMATCH module=EBOOT.BIN start=0x08aa1890 end=0x08aa19b4 symbol=FUN_08aa1890 lang=c99 cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/texel_08aa1890.h"
union Colour_08aa1890 {
    unsigned word;
    struct { unsigned blue : 8, green : 8, red : 8, alpha : 8; } part;
};
struct Row_08aa1890 {
    char unk_00[8];
    int width;
    char unk_0c[20];
    float alpha_mode;
    const struct Texel_08aa1890 *texels;
};

/* Writes one row as 32-bit colours: opaque, white with the texel's alpha, or as it is. */
void FUN_08aa1890(const struct Row_08aa1890 *row, unsigned *out)
{
    int i;
    union Colour_08aa1890 as_is;
    union Colour_08aa1890 white;
    union Colour_08aa1890 opaque;
    if (row->alpha_mode == 0.0f) {
        for (i = 0; i < row->width; ++i) {
            opaque.part.blue = row->texels[i].blue;
            opaque.part.green = row->texels[i].green;
            opaque.part.red = row->texels[i].red;
            opaque.part.alpha = 255;
            out[i] = opaque.word;
        }
    } else if (row->alpha_mode == 1.0f) {
        for (i = 0; i < row->width; ++i) {
            white.part.blue = 255;
            white.part.green = 255;
            white.part.red = 255;
            white.part.alpha = row->texels[i].alpha;
            out[i] = white.word;
        }
    } else {
        for (i = 0; i < row->width; ++i) {
            as_is.part.blue = row->texels[i].blue;
            as_is.part.green = row->texels[i].green;
            as_is.part.red = row->texels[i].red;
            as_is.part.alpha = row->texels[i].alpha;
            out[i] = as_is.word;
        }
    }
}
