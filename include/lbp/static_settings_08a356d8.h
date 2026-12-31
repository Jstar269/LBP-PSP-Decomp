#ifndef LBP_STATIC_SETTINGS_08A356D8_H
#define LBP_STATIC_SETTINGS_08A356D8_H
/* The three colours and two scalar vector values initialized alongside the counted blocks. */
#include "lbp/vfpu.h"

struct Colour_08a356d8 {
    unsigned r : 8, g : 8, b : 8, a : 8;
    Colour_08a356d8(unsigned char r, unsigned char g, unsigned char b, unsigned char a)
        : r(r), g(g), b(b), a(a) {}
};

struct Settings_08a356d8 {
    Colour_08a356d8 start, middle, end;
    V4 first, second;

    Settings_08a356d8(V4 a, V4 b)
        : start(0, 204, 255, 0), middle(191, 229, 255, 204), end(0, 204, 255, 0),
          first(a), second(b) {}
};
#endif
