/* LBPMATCH module=EBOOT.BIN start=0x08aa8b84 end=0x08aa8dc8 symbol=FUN_08aa8b84 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; revised in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/direct_image_08aa8b84.h"

extern "C" void *FUN_08a9e830(unsigned, const char *, int);

inline void *operator new(unsigned size, const char *file, int line)
{
    return FUN_08a9e830(size, file, line);
}

extern "C" ImageBase *FUN_08aa8b84(unsigned width, unsigned height, unsigned red, unsigned green,
                                 unsigned blue, unsigned alpha, int order)
{
    const char *function = "static Ik::Image* Ik::Image::Create(u32, u32, u32, u32, u32, u32, Ik::ColourOrder)";
    if (red == 8 && green == 8 && blue == 8 && alpha == 8) {
        switch (order) {
        case 0: return new (function, 124) Rgba32Image_08aa8b84(width, height);
        case 1: return new (function, 127) Bgra32Image_08aa8b84(width, height);
        default: return 0;
        }
    }
    if (red == 8 && green == 8 && blue == 8 && alpha == 0) {
        switch (order) {
        case 0: return new (function, 139) Rgb24Image_08aa8b84(width, height);
        case 1: return new (function, 142) Bgr24Image_08aa8b84(width, height);
        default: return 0;
        }
    }
    if (red == 5 && green == 6 && blue == 5 && alpha == 0) {
        switch (order) {
        case 0: return new (function, 154) Rgb565Image_08aa8b84(width, height);
        case 1: return new (function, 157) Bgr565Image_08aa8b84(width, height);
        default: return 0;
        }
    }
    if (red == 5 && green == 5 && blue == 5 && alpha == 1 && order == 3)
        return new (function, 169) Rgba5551Image_08aa8b84(width, height);
    return 0;
}
