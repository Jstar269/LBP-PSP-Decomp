#ifndef LBP_CLUT_IMAGE_08AA280C_H
#define LBP_CLUT_IMAGE_08AA280C_H
/* The palette and direct image callers use the same two image interfaces. */
#include "lbp/ik_image_08aa26d8.h"
typedef Ik::Colour ImageColor;
typedef Ik::Image ImageBase;
typedef Ik::ImageBuffer ImageTarget;
typedef Ik::PixelSurface<unsigned char> PixelBytes;
using Ik::ClutImage8;
#endif
