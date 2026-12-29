/* LBPMATCH module=EBOOT.BIN start=0x08aa8e5c end=0x08aa8f8c symbol=FUN_08aa8e5c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/texel_08aa1890.h"
union Pixel_08aa8e5c {
    struct { unsigned a : 8, b : 8, c : 8, d : 8; } part;
    unsigned word;
    unsigned char first;
    };
union PixelData_08aa8e5c {
    unsigned short packed;
    Texel_08aa1890 part;
};

/* Reads a pixel in the format of the low three bits and returns it in the format of the next three. */
extern "C" unsigned FUN_08aa8e5c(const PixelData_08aa8e5c *from, int formats)
{
    int source = formats & 7;
    int target = formats & 0x38;
    Pixel_08aa8e5c p0, p32, p24, p16, p8;
    unsigned char red, green, blue, alpha;
    switch (source) {
    case 2:
        alpha = 255; red = (from->packed >> 8) & 0xf8; green = (from->packed >> 3) & 0xfc; blue = from->packed << 3;
        break;
    case 3:
        red = from->part.red; green = from->part.green; blue = from->part.blue; alpha = 255;
        break;
    case 4:
        alpha = from->part.alpha; red = from->part.red; green = from->part.green; blue = from->part.blue;
        break;
    default:
        alpha = blue = green = red = 0;
        break;
    }
    switch (target) {
    case 8:
        p8.part.a = red;
        p8.part.b = green;
        p8.part.c = blue;
        p8.part.d = alpha;
        return p8.word;
    case 16:
        p16.part.a = blue;
        p16.part.b = green;
        p16.part.c = red;
        p16.part.d = alpha;
        return p16.word;
    case 24:
        p24.part.a = green;
        p24.part.b = blue;
        p24.part.c = alpha;
        p24.part.d = red;
        return p24.word;
    case 32:
        p32.part.a = alpha;
        p32.part.b = blue;
        p32.part.c = green;
        p32.part.d = red;
        return p32.word;
    default:
        p0.part.a = 0;
        return p0.first;
        } 
}
// 73/76 words. The other formats' code is the retail one apart from the order of a few loads and jump targets. The three missing words are the
// default format: retail puts 0 into the low byte of a fifth pixel and then masks it, here the compiler sees that the result is 0.
// Ruled out: the byte read as a member, through the word, through a copy, through inline helpers, a break before the return, a byte store through
// a cast (that puts the pixel on the stack), five orders of the pixel variables (-Os).
// near miss from lane ad1227-m12 (unreviewed)
