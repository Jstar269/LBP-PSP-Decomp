/* LBPMATCH module=EBOOT.BIN start=0x08aa3408 end=0x08aa3550 symbol=FUN_08aa3408 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6), after src/eboot/image_blit_rgb_08aa4044.cpp; exact match verified; names and types await human review. */
#include "lbp/rgb_image_08aa32c0.h"

extern "C" void FUN_08aa3408(Image_08aa32c0 *img)
{
    for (unsigned int x = 0; x < img->width; x++) {
        for (unsigned int y = 0; y < img->height / 2; y++) {
            Pixel_08aa32c0 a = img->get(x, y);
            img->set(x, y, img->get(x, img->height - y - 1));
            img->set(x, img->height - y - 1, a);
        }
    }
}
