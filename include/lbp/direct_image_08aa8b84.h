#ifndef LBP_DIRECT_IMAGE_08AA8B84_H
#define LBP_DIRECT_IMAGE_08AA8B84_H
/* Direct images share the two image interfaces and a non-indexed pixel buffer. */
#include "lbp/clut_image_08aa280c.h"

struct DirectTarget : ImageTarget {
    PixelBytes bytes;
};

struct DirectImage_08aa8b84 : ImageBase {
    DirectTarget grid;
};

struct Rgba32Image_08aa8b84 : DirectImage_08aa8b84 { Rgba32Image_08aa8b84(unsigned, unsigned); };
struct Bgra32Image_08aa8b84 : DirectImage_08aa8b84 { Bgra32Image_08aa8b84(unsigned, unsigned); };
struct Rgb24Image_08aa8b84 : DirectImage_08aa8b84 {
    Rgb24Image_08aa8b84(unsigned, unsigned);
    Rgb24Image_08aa8b84(int width, int height, int pitch, void *pixels);
};
struct Bgr24Image_08aa8b84 : DirectImage_08aa8b84 {
    Bgr24Image_08aa8b84(unsigned, unsigned);
    Bgr24Image_08aa8b84(int width, int height, int pitch, void *pixels);
};
struct Rgb565Image_08aa8b84 : DirectImage_08aa8b84 { Rgb565Image_08aa8b84(unsigned, unsigned); };
struct Bgr565Image_08aa8b84 : DirectImage_08aa8b84 { Bgr565Image_08aa8b84(unsigned, unsigned); };
struct Rgba5551Image_08aa8b84 : DirectImage_08aa8b84 { Rgba5551Image_08aa8b84(unsigned, unsigned); };
#endif
