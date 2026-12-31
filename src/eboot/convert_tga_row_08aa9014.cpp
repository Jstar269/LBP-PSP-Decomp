/* LBPMATCH module=EBOOT.BIN start=0x08aa9014 end=0x08aa919c symbol=FUN_08aa9014 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; finished in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/clut_image_08aa280c.h"
#include "lbp/image_convert_08aa47d4.h"

extern "C" ImageColor FUN_08aa8e5c(const unsigned char *, int);

static inline void storePixel(unsigned char *dest, int format, ImageColor color)
{
    unsigned char a = 0, b = 0, g = 0, r = 0;
    int bytes = format & 7;
    switch (format & 0x38) {
    case 8:  r = color.r; g = color.g; b = color.b; a = color.a; break;
    case 16: r = color.b; g = color.g; b = color.r; a = color.a; break;
    case 24: r = color.a; g = color.r; b = color.g; a = color.b; break;
    case 32: r = color.a; g = color.b; b = color.g; a = color.r; break;
    }
    switch (bytes) {
    case 2:
        reinterpret_cast<RedHigh16 *>(dest)->bits = ((r & 0xf8) << 8) | ((g & 0xfc) << 3) | (b >> 3);
        break;
    case 3:
        dest[0] = r;
        dest[1] = g;
        dest[2] = b;
        break;
    case 4:
        dest[0] = r;
        dest[1] = g;
        dest[2] = b;
        dest[3] = a;
        break;
    }
}

extern "C" void FUN_08aa9014(const unsigned char *source, unsigned char *dest, int format, int width)
{
    int bytes = format & 7;
    int output = (format & ~0x38) | 16;
    for (int i = 0; i < width; ++i) {
        storePixel(dest, output, FUN_08aa8e5c(source, format));
        source += bytes;
        dest += bytes;
    }
}
