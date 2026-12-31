#ifndef LBP_IK_IMAGE_08AA26D8_H
#define LBP_IK_IMAGE_08AA26D8_H
/* Ik::Image and its pixel formats: the abstract image, the images with a linear pixel surface, and the 8-bit palette image. */

namespace Ik {

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

/* One 32-bit colour, passed by value in a register. */
struct Colour {
    union {
        struct { u8 r, g, b, a; };
        u32 value;
    };
    Colour() {}
    Colour(u8 red, u8 green, u8 blue, u8 alpha) { r = red; g = green; b = blue; a = alpha; }
};

extern "C" unsigned FUN_08aa2c44(const Colour *color, unsigned other);

class ImageBuffer;

class Image {
public:
    virtual ~Image();
    virtual void Fill(Colour colour);
    virtual Colour GetPixel(u32 x, u32 y);
    virtual void SetPixel(u32 x, u32 y, Colour colour);
    virtual void MirrorRows();
    virtual void MirrorColumns();
    virtual void SetBitsPerPixel(u32 bits);
    virtual void FillRows(u32 x, u32 y, u32 width, u32 height, Colour colour);
    virtual void ReadRow(Colour *to, u32 x, u32 y, u32 count);
    virtual void WriteRow(const Colour *from, u32 x, u32 y, u32 count);
    virtual void CopyRect(u32 x, u32 y, u32 width, u32 height, Image *to, u32 to_x, u32 to_y);
    virtual void CopyAll(Image *to, u32 to_x, u32 to_y);
    virtual Image *Create(u32 width, u32 height) const;
    virtual ImageBuffer *Buffer();
    virtual const ImageBuffer *Buffer() const;

    u32 width, height;
};

/* The second base of the images that keep their pixels in memory. */
class ImageBuffer {
public:
    virtual ~ImageBuffer();
    virtual void slot2();
    virtual unsigned char *data();

    int width, height, stride, format;
};

/* The three bytes of a 24-bit pixel, whatever their order. */
struct Pixel24 {
    u8 v[3];
};

/* The pixel formats of the memory images; each one is built from a Colour and gives one back. */
struct Rgb888 {
    typedef Pixel24 Storage;
    u8 r, g, b;
    Rgb888() : r(0), g(0), b(0) {}
    Rgb888(const Colour &c)
    {
        u8 red = c.r, green = c.g, blue = c.b;
        b = blue;
        g = green;
        r = red;
    }
    Colour colour() const { return Colour(r, g, b, 255); }
    const Storage &storage() const { return *reinterpret_cast<const Storage *>(this); }
};

struct Bgr888 {
    typedef Pixel24 Storage;
    u8 b, g, r;
    Bgr888() : b(0), g(0), r(0) {}
    Bgr888(const Colour &c)
    {
        u8 red = c.r, green = c.g, blue = c.b;
        b = blue;
        g = green;
        r = red;
    }
    Colour colour() const { return Colour(r, g, b, 255); }
    const Storage &storage() const { return *reinterpret_cast<const Storage *>(this); }
};

struct Rgb565 {
    typedef u16 Storage;
    u16 bits;
    Rgb565() : bits(0) {}
    Rgb565(const Colour &c) { Set(c); }
    void Set(const Colour &c)
    {
        u32 packed = (c.r & 0xf8) << 8 | (c.g & 0xfc) << 3 | c.b >> 3;
        bits = packed;
    }
    Colour colour() const { return Colour((bits >> 8) & 0xf8, (bits >> 3) & 0xfc, bits << 3, 255); }
    const Storage &storage() const { return *reinterpret_cast<const Storage *>(this); }
};

/* Reads its bits in another arrangement than it writes them, as the game does. */
struct Bgr565 {
    typedef u16 Storage;
    u16 bits;
    Bgr565() : bits(0) {}
    Bgr565(const Colour &c) { Set(c); }
    void Set(const Colour &c)
    {
        u32 packed = (c.b & 0xf8) << 8 | (c.g & 0xfc) << 3 | c.r >> 3;
        bits = packed;
    }
    Colour colour() const { return Colour((bits >> 8) & 0xf8, (bits >> 6) & 0xfc, (bits & 0x1f) << 3, 255); }
    const Storage &storage() const { return *reinterpret_cast<const Storage *>(this); }
};

struct Rgb555 {
    typedef u16 Storage;
    u16 bits;
    Rgb555() : bits(0) {}
    Rgb555(const Colour &c) { Set(c); }
    void Set(const Colour &c)
    {
        u32 packed = (c.r & 0xf8) << 7 | (c.g & 0xf8) << 2 | c.b >> 3;
        bits = packed;
    }
    Colour colour() const { return Colour((bits >> 7) & 0xf8, (bits >> 2) & 0xf8, bits << 3, 255); }
    const Storage &storage() const { return *reinterpret_cast<const Storage *>(this); }
};

/* A linear surface of pixels; pixsurface.h has the same one for C, with its address as an int. */
template <class Pixel>
struct PixelSurface {
    Pixel *pixels;
    u32 width;    /* pixels used in a row */
    u32 stride;   /* pixels from one row to the next */
    u32 height;
    Pixel *row(u32 y) const { return pixels + stride * y; }
    Pixel *at(u32 x, u32 y) const { Pixel *line = row(y); return line + x; }
    Pixel get(u32 x, u32 y) const { Pixel *line = pixels + stride * y; return line[x]; }
    void set(int x, int y, Pixel pixel) { Pixel *line = pixels + stride * y; line[x] = pixel; }
};

/* A stored pixel seen in its format. */
template <class Format>
inline Format *as(typename Format::Storage *stored) { return reinterpret_cast<Format *>(stored); }

template <class Format>
inline const Format *as(const typename Format::Storage *stored) { return reinterpret_cast<const Format *>(stored); }

template <class Storage>
class PixelBuffer : public ImageBuffer {
public:
    PixelSurface<Storage> surface;
};

template <class Format>
class SurfaceImage : public Image, public PixelBuffer<typename Format::Storage> {
public:
    const PixelBuffer<typename Format::Storage> &Pixels() const { return *this; }
};

/* SurfaceImage<Format> again, with its two virtual tables as members, for a constructor that stores them by hand.
   grid_08aa6e60.h has the same layout with 16-bit cells. */
template <class Format>
struct SurfaceImageParts {
    void **vptr;
    u32 width, height;
    void **buffer_vptr;
    int buffer_width, buffer_height, stride, format;
    Format *pixels;
};

/* An image of palette indices, 56 bytes. */
class ClutImage8 : public Image, public ImageBuffer {
public:
    ClutImage8(u32 width, u32 height, bool unk_flag);
    virtual Image *Create(u32 width, u32 height) const;

    Colour *palette;
    PixelSurface<u8> indices;
    u8 storage;    /* heap or video memory */

    int nearest(const Colour &color) const
    {
        int best = 0;
        unsigned smallest = FUN_08aa2c44(&color, palette[0].value);
        for (int i = 1; i != 256; ++i) {
            unsigned distance = FUN_08aa2c44(&color, palette[i].value);
            if (distance < smallest) {
                smallest = distance;
                best = i;
            }
        }
        return best;
    }
};

}

#endif
