#ifndef LBP_IMAGE_CONVERT_08AA47D4_H
#define LBP_IMAGE_CONVERT_08AA47D4_H
/* Rewriting an image in place from one pixel layout to another, four pixels a round. */

/* A colour of eight bits a channel, red in the low byte. */
struct Rgba {
    union {
        struct {
            unsigned r : 8, g : 8, b : 8, a : 8;
        };
        unsigned bits;
    };

    Rgba() {}
    Rgba(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha = 255)
    {
        r = red;
        g = green;
        b = blue;
        a = alpha;
    }
};

struct ImageHead {
    int unk_00[3];
};

struct ImageSize {
    int unk_00;
    unsigned width, height;
    int unk_0c[2];

    unsigned get_width() const { return width; }
    unsigned get_height() const { return height; }
};

struct ImagePixels {
    void *data;
    int unk_04;
    unsigned pitch;

    ImagePixels &get_pixels() { return *this; }
};

struct ImageObject : ImageHead, ImageSize, ImagePixels {};

/* A 16-bit pixel with red in the high bits. */
struct RedHigh16 {
    unsigned short bits;

    Rgba load() const { return Rgba(bits >> 8 & 0xf8, static_cast<unsigned char>(bits >> 3) & 0xfc, bits << 3); }
    void store(Rgba c) { bits = (c.r & 0xf8) << 8 | (c.g & 0xfc) << 3 | c.b >> 3; }
};

/* A 16-bit pixel written with blue in the high bits; the game reads it back with red there. */
struct BlueHigh16 {
    unsigned short bits;

    Rgba load() const { return Rgba(bits >> 8 & 0xf8, static_cast<unsigned char>(bits >> 6) & 0xfc, (bits & 0x1f) << 3); }
    void store(Rgba c) { bits = (c.b & 0xf8) << 8 | (c.g & 0xfc) << 3 | c.r >> 3; }
};

/* The colour the callers pass along; the conversions here do not read it. */
struct Rgb {
    unsigned char red, green, blue;
    Rgb() : red(0), green(0), blue(0) {}
};

/* Three bytes a pixel, red first. */
struct RedFirst24 {
    unsigned char r, g, b;

    Rgba load() const { return Rgba(r, g, b); }
    void set(unsigned char red, unsigned char green, unsigned char blue)
    {
        b = blue;
        g = green;
        r = red;
    }
    void store(Rgba c) { set(c.r, c.g, c.b); }
};

/* Three bytes a pixel, blue first. */
struct BlueFirst24 {
    unsigned char b, g, r;

    Rgba load() const { return Rgba(r, g, b); }
    void set(unsigned char red, unsigned char green, unsigned char blue)
    {
        b = blue;
        g = green;
        r = red;
    }
    void store(Rgba c) { set(c.r, c.g, c.b); }
};

template <class From, class To>
inline void convert_image(ImageObject *image)
{
    const unsigned height = image->get_height();
    for (unsigned y = 0; y < height; ++y) {
        From *from = static_cast<From *>(image->get_pixels().data) + image->get_pixels().pitch * y;
        To *to = static_cast<To *>(image->get_pixels().data) + image->get_pixels().pitch * y;
        unsigned left = image->get_width();
        while (left >= 4) {
            Rgba c0 = from[0].load();
            Rgba c1 = from[1].load();
            Rgba c2 = from[2].load();
            Rgba c3 = from[3].load();
            to[0].store(c0);
            to[1].store(c1);
            to[2].store(c2);
            to[3].store(c3);
            left -= 4;
            from += 4;
            to += 4;
        }
        for (unsigned x = 0; x != left; ++x) {
            Rgba c = from++->load();
            to->store(c);
            ++to;
        }
    }
}

/* The same, asking the image for its height again on every row. */
template <class From, class To>
inline void convert_image_live(ImageObject *image)
{
    for (unsigned y = 0; y < image->get_height(); ++y) {
        From *from = static_cast<From *>(image->get_pixels().data) + image->get_pixels().pitch * y;
        To *to = static_cast<To *>(image->get_pixels().data) + image->get_pixels().pitch * y;
        unsigned left = image->get_width();
        while (left >= 4) {
            Rgba c0 = from[0].load();
            Rgba c1 = from[1].load();
            Rgba c2 = from[2].load();
            Rgba c3 = from[3].load();
            to[0].store(c0);
            to[1].store(c1);
            to[2].store(c2);
            to[3].store(c3);
            left -= 4;
            from += 4;
            to += 4;
        }
        for (unsigned x = 0; x != left; ++x) {
            Rgba c = from++->load();
            to->store(c);
            ++to;
        }
    }
}

#endif
