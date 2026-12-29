/* LBPMATCH module=EBOOT.BIN start=0x08aa32c0 end=0x08aa3408 symbol=FUN_08aa32c0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6), after src/eboot/image_blit_rgb_08aa4044.cpp; exact match verified; names and types await human review. */
#include "lbp/rgb_image_08aa32c0.h"

extern "C" void FUN_08aa32c0(Image_08aa32c0 *img)
{
    for (unsigned int y = 0; y < img->height; y++) {
        for (unsigned int x = 0; x < img->width / 2; x++) {
            Pixel_08aa32c0 a = img->get(x, y);
            Pixel_08aa32c0 b = img->get(img->width - x - 1, y);
            img->set(x, y, b);
            img->set(img->width - x - 1, y, a);
        }
    }
}
