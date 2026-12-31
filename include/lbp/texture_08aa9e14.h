#ifndef LBP_TEXTURE_08AA9E14_H
#define LBP_TEXTURE_08AA9E14_H

/* A texture with a palette and mip levels; the resource that holds one. */
#include "lbp/path_hash.h"
#include "lbp/clut_image_08aa280c.h"

struct PaletteColor {
    unsigned char color[3], alpha;
};

/* The header of the texture. In a file, and in a copy made for one, the pointers are offsets from the header. */
struct IndexedTexture {
    union { ImageColor *colors; PaletteColor *palette; unsigned paletteOffset; };
    int width, height;
    unsigned char bits, unk_0d, levels, flags;
    union { unsigned char *pixels[6]; unsigned offsets[6]; };
    unsigned char unk_28[8];

    int pixelBytes() const
    {
        int total = 0;
        int w = width, h = height;
        for (int i = 0; i < levels; ++i) {
            total += h * w * bits / 8;
            if (h == 8 || w == 8)
                break;
            h >>= 1;
            w >>= 1;
        }
        return total;
    }

    unsigned fileSize() const
    {
        unsigned start = (sizeof(*this) + (4 << bits) + 127) & ~127u;
        return start + pixelBytes();
    }
};

/* A texture as a resource: vtable 0x08bb0788, 176 bytes, made at 0x08877780, which starts the overhead at 48. */
struct TextureResource {
    virtual ~TextureResource();
    virtual void unk_08();
    virtual bool unk_0c();
    virtual void *unk_10(unsigned size);
    virtual void unk_14(IndexedTexture **data);
    /* 0x08aa9cd8: with own set, keeps *data as the texture and clears it; otherwise hands data to unk_14. */
    virtual bool take(const TextView &key, IndexedTexture **data, unsigned size, bool own);

    char pad_04[0x0c];
    bool ownsTexture;
    char pad_11[0x97];
    IndexedTexture *texture;
    unsigned overhead;
};

#endif
