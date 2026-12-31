/* LBPMATCH module=EBOOT.BIN start=0x08a1aea0 end=0x08a1af58 symbol=FUN_08a1aea0 lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/image_init_08a1acb0.cpp (lbpclone.py tag prd4-run-014540): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/image_surface_08a191f4.h"

typedef PixelRgba_08a191f4 Pixel_08a1aea0;

extern "C" void *DAT_08bc3750[];        /* vtable of the 32-bit image */
extern "C" void *DAT_08bc379c[];        /* its second table, for the base at +12 */
extern "C" const int DAT_08bcb444;      /* the pixel format of a 32-bit image */

struct Format_08a1aea0 {
  void **vtable;
  int width;
  int height;
  int stride;
  int format;
};

struct Surface_08a1aea0 {
  Pixel_08a1aea0 *pixels;
  int width;
  int stride;
  int height;

  void init(int newWidth, int newStride, int newHeight)
  {
    width = newWidth;
    stride = newStride;
    height = newHeight;
    int count = newStride * newHeight;
    Pixel_08a1aea0 *data = static_cast<Pixel_08a1aea0 *>(operator new[](count * sizeof(Pixel_08a1aea0)));
    Pixel_08a1aea0 *pixel = data;
    for (int i = 0; i != count; ++i, ++pixel) {
      pixel->r = 0;
      pixel->g = 0;
      pixel->b = 0;
      pixel->a = 0;
    }
    pixels = data;
  }
};

struct Image_08a1aea0 {
  void **vtable;
  int width;
  int height;
  Format_08a1aea0 format;
  Surface_08a1aea0 surface;
};

extern "C" void FUN_08a1aea0(Image_08a1aea0 *self, int width, int height)
{
  Format_08a1aea0 &format = self->format;
  format.format = DAT_08bcb444;
  self->width = width;
  self->height = height;
  self->format.vtable = DAT_08bc379c;
  format.height = height;
  format.stride = width;
  format.width = width;
  self->vtable = DAT_08bc3750;
  self->surface.pixels = 0;
  self->surface.init(width, width, height);
}
