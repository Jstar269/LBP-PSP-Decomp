#ifndef LBP_PIXEL_IMAGE_08A19BE8_H
#define LBP_PIXEL_IMAGE_08A19BE8_H

/* An image with a cell grid at +12 and a pixel buffer at +32, the pixel formats it is stored in, and the loops over all its pixels. */

/* A pixel unpacked into one word. */
struct Color {
    union {
        struct {
            unsigned char r, g, b, a;
        };
        unsigned word;
    };

    void set(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha)
    {
        r = red;
        g = green;
        b = blue;
        a = alpha;
    }
};

struct PixelRgba8888 {
    unsigned char r, g, b, a;

    void unpack(Color &c) const { c.set(r, g, b, a); }
    Color value() const { Color c; unpack(c); return c; }
    operator Color() const { Color c; unpack(c); return c; }
    PixelRgba8888() {}
    explicit PixelRgba8888(Color c) { r = c.r; g = c.g; b = c.b; a = c.a; }
};

struct PixelBgra8888 {
    unsigned char b, g, r, a;

    void unpack(Color &c) const { c.set(r, g, b, a); }
    Color value() const { Color c; unpack(c); return c; }
    operator Color() const { Color c; unpack(c); return c; }
    PixelBgra8888() {}
    explicit PixelBgra8888(Color c) { r = c.r; g = c.g; b = c.b; a = c.a; }
};

struct PixelRgb888 {
    unsigned char r, g, b;

    void unpack(Color &c) const { c.set(r, g, b, 255); }
    Color value() const { Color c; unpack(c); return c; }
    operator Color() const { Color c; unpack(c); return c; }
    PixelRgb888() {}
    explicit PixelRgb888(Color c) { r = c.r; g = c.g; b = c.b; }
};

struct PixelBgr888 {
    unsigned char b, g, r;

    void unpack(Color &c) const { c.set(r, g, b, 255); }
    Color value() const { Color c; unpack(c); return c; }
    operator Color() const { Color c; unpack(c); return c; }
    PixelBgr888() {}
    explicit PixelBgr888(Color c) { r = c.r; g = c.g; b = c.b; }
};

struct PixelRgb565 {
    unsigned short bits;

    void unpack(Color &c) const { c.set((bits >> 8) & 0xf8, (bits >> 3) & 0xfc, bits << 3, 255); }
    Color value() const { Color c; unpack(c); return c; }
    operator Color() const { Color c; unpack(c); return c; }
    PixelRgb565() {}
    explicit PixelRgb565(Color c) { bits = ((c.r & 0xf8) << 8) | ((c.g & 0xfc) << 3) | (c.b >> 3); }
};

struct PixelRgb555 {
    unsigned short bits;

    void unpack(Color &c) const { c.set((bits >> 7) & 0xf8, (bits >> 2) & 0xf8, bits << 3, 255); }
    Color value() const { Color c; unpack(c); return c; }
    operator Color() const { Color c; unpack(c); return c; }
    PixelRgb555() {}
    explicit PixelRgb555(Color c) { bits = ((c.r & 0xf8) << 7) | ((c.g & 0xf8) << 2) | (c.b >> 3); }
};

struct PixelFormat {
    char unk_00[16];
    int id;
};

struct ImageSize {
    int unk_00;
    unsigned width;
    unsigned height;
};

template <class Pixel>
struct PixelBuffer {
    Pixel *pixels;
    int unk_04;
    int stride;   /* pixels per row */
    int unk_0c;

    Pixel *row(int y) const { return pixels + y * stride; }
    Pixel &at(int x, int y) const { return row(y)[x]; }
    Pixel get(int x, int y) const { return row(y)[x]; }
    void set(int x, int y, Pixel pixel) { row(y)[x] = pixel; }
};

template <class Pixel>
struct Image {
    virtual void slot_00();
    virtual void slot_04();
    virtual void slot_08();
    virtual void slot_0c();
    virtual void slot_10();
    virtual void slot_14();
    virtual void slot_18();
    virtual void slot_1c();
    virtual void slot_20();
    virtual void slot_24();
    virtual void slot_28();
    virtual void slot_2c();
    virtual void slot_30();
    virtual void slot_34();
    virtual PixelFormat *source_format();
    virtual PixelFormat *target_format();

    int unk_04[2];
    ImageSize size;
    int unk_18[2];
    PixelBuffer<Pixel> buffer;

    /* Unpacks every pixel and packs it again, four at a time. The second parameter only names the format. */
    void repack()
    {
        const ImageSize &area = size;
        for (unsigned y = 0; y < area.height; ++y) {
            Pixel *in = buffer.row(y);
            Pixel *out = in;
            unsigned left = area.width;
            while (left >= 4) {
                Color c0 = *in++;
                Color c1 = *in++;
                Color c2 = *in++;
                Color c3 = *in++;
                *out++ = Pixel(c0);
                *out++ = Pixel(c1);
                *out++ = Pixel(c2);
                *out++ = Pixel(c3);
                left -= 4;
            }
            for (unsigned x = 0; x != left; ++x) {
                Color c = *in++;
                *out++ = Pixel(c);
            }
        }
    }
};

#endif
