/* LBPMATCH module=EBOOT.BIN start=0x08aa4e68 end=0x08aa50f4 symbol=FUN_08aa4e68 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the word beside the bit-fields of Rgba (lbp/image_convert_08aa47d4.h) keeps a colour in one register; both pointers move on before the four stores. */
#include "lbp/image_convert_08aa47d4.h"

/* Swaps the ends of every pixel of an image whose two layouts are the same type. */
static inline void swap_ends_08aa4e68(ImageObject *image)
{
    const unsigned height = image->get_height();
    unsigned y = 0;
    ImagePixels *pixels = &image->get_pixels();
    for (; y < height; ++y) {
        BlueHigh16 *to = static_cast<BlueHigh16 *>(image->data) + pixels->pitch * y;
        BlueHigh16 *from = static_cast<BlueHigh16 *>(image->data) + pixels->pitch * y;
        unsigned left = image->get_width();
        while (left >= 4) {
            Rgba c0 = from[0].load();
            Rgba c1 = from[1].load();
            Rgba c2 = from[2].load();
            Rgba c3 = from[3].load();
            from += 4;
            to += 4;
            to[-4].store(c0);
            to[-3].store(c1);
            to[-2].store(c2);
            to[-1].store(c3);
            left -= 4;
        }
        for (unsigned x = 0; x != left; ++x) {
            Rgba c = from++->load();
            to->store(c);
            ++to;
        }
    }
}

extern "C" void FUN_08aa4e68(ImageObject *image)
{
    swap_ends_08aa4e68(image);
}
