#ifndef LBP_CLUT_IMAGE_08AA280C_H
#define LBP_CLUT_IMAGE_08AA280C_H
/* Ik::ClutImage8: an image of one byte for each pixel and its 256 colours. */

struct ImageColor {
    union {
        unsigned value;
        struct { unsigned char r, g, b, a; };
    };

    ImageColor() {}
};
extern "C" unsigned FUN_08aa2c44(const ImageColor *color, unsigned other);      /* the distance between two colours */

struct PixelBytes {
    unsigned char *pixels;
    int width, stride, height;

    PixelBytes(int w, int h) : pixels(0), width(w), stride(w), height(h) {}
    unsigned char *row(int y) { return pixels + stride * y; }
    void set(int x, int y, int value)
    {
        unsigned char *to = pixels + x;
        to += stride * y;
        *to = value;
    }
};

struct ImageTarget;
struct ImageBase {
    virtual ~ImageBase();
    virtual void slot2();
    virtual ImageColor pixel(int x, int y) const;
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void copyTo(ImageBase *dest, int x, int y);
    virtual void slot13();
    virtual ImageTarget *target();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    int width, height;

    ImageBase(int w, int h) : width(w), height(h) {}
};
struct ImageTarget {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual unsigned char *data();
    int width, height, stride, format;

    ImageTarget(int w, int h, int f) : width(w), height(h), stride(w), format(f) {}
};

struct ClutImage8 : ImageBase, ImageTarget {
    ClutImage8(int w, int h, bool video);
    virtual void slot0();

    ImageColor *colors;               /* +0x20 */
    PixelBytes bytes;               /* +0x24 */
    unsigned char storage;          /* +0x34: 1 heap, 3 video memory */

    int nearest(const ImageColor &color) const
    {
        int best = 0;
        unsigned smallest = FUN_08aa2c44(&color, colors[0].value);
        for (int i = 1; i != 256; ++i) {
            unsigned distance = FUN_08aa2c44(&color, colors[i].value);
            if (distance < smallest) {
                smallest = distance;
                best = i;
            }
        }
        return best;
    }
};

#endif
