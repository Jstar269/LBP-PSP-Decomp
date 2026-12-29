#ifndef LBP_RGB_IMAGE_08AA32C0_H
#define LBP_RGB_IMAGE_08AA32C0_H
/* A picture of three bytes a pixel, with bounds left unchecked (0x08aa32c0, 0x08aa3408; C++ only). */
struct Pixel_08aa32c0 {
    unsigned char r, g, b;
};

struct Image_08aa32c0 {
    Pixel_08aa32c0 *data;
    unsigned int width;
    unsigned int pitch;
    unsigned int height;
    Pixel_08aa32c0 *row(unsigned int y) const { return data + pitch * y; }
    Pixel_08aa32c0 get(unsigned int x, unsigned int y) const { return row(y)[x]; }
    void set(unsigned int x, unsigned int y, Pixel_08aa32c0 p) { row(y)[x] = p; }
};
#endif
