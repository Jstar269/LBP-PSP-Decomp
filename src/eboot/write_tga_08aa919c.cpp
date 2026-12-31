/* LBPMATCH module=EBOOT.BIN start=0x08aa919c end=0x08aa9770 symbol=FUN_08aa919c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; revised in ad1229-prd4/join by Codex GPT-6; revised in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/clut_image_08aa280c.h"
#include "lbp/image_convert_08aa47d4.h"

extern "C" {
    void *memcpy(void *, const void *, unsigned);
    void *malloc(unsigned);
    void free(void *);
    void FUN_08aa9014(const unsigned char *, unsigned char *, int, int);
    ImageBase *FUN_08aa8dc8(int, int, int, int);
}

struct TgaHeader_08aa919c {
    unsigned char idLength, paletteType, imageType;
    unsigned char paletteStart[2], paletteLength[2], entryBits;
    unsigned char originX[2], originY[2], width[2], height[2];
    unsigned char pixelBits, descriptor;
};

struct TgaOutput_08aa919c {
    int unk_00;
    unsigned char *base, *cursor;
    unsigned size, position;

    void write(const void *source, unsigned count)
    {
        if (base) {
            memcpy(cursor, source, count);
            position += count;
            cursor = base + position;
        } else {
            position += count;
            if (position > size)
                size = position;
        }
    }
};

extern "C" void FUN_08aa919c(TgaOutput_08aa919c *out, ImageBase *image)
{
    ImageTarget *target = image->Buffer();
    TgaHeader_08aa919c header;
    switch (target->format & 0xc0) {
    case 0x40: {
        unsigned short width16 = image->width;
        unsigned short height16 = image->height;
        header.idLength = 0;
        header.paletteType = 0;
        header.imageType = 2;
        header.paletteStart[0] = 0;
        header.paletteStart[1] = 0;
        header.paletteLength[0] = 0;
        header.paletteLength[1] = 0;
        header.entryBits = 0;
        header.originX[0] = 0;
        header.originX[1] = 0;
        header.originY[0] = 0;
        header.originY[1] = 0;
        header.width[0] = width16;
        header.width[1] = width16 >> 8;
        header.height[0] = height16;
        header.height[1] = height16 >> 8;
        header.pixelBits = (target->format & 7) * 8;
        header.descriptor = 32;
        out->write(&header, sizeof(header));
        const unsigned char *row = target->data();
        int bytes = target->width * (target->format & 7);
        int stride = target->stride * (target->format & 7);
        if ((target->format & 0x38) == 0x10) {
            for (unsigned y = 0; y < image->height; ++y) {
                out->write(row, bytes);
                row += stride;
            }
        } else {
            unsigned char *converted = static_cast<unsigned char *>(malloc(bytes));
            for (unsigned y = 0; y < image->height; ++y) {
                FUN_08aa9014(row, converted, target->format, target->width);
                out->write(converted, bytes);
                row += stride;
            }
            free(converted);
        }
        break;
    }
    case 0xc0: {
        int bits = (target->format & 7) * 8;
        if (bits != 8)
            return;
        ClutImage8 *indexed = static_cast<ClutImage8 *>(image);
        unsigned short width16 = image->width;
        unsigned short height16 = image->height;
        header.idLength = 0;
        header.paletteType = 1;
        header.imageType = 1;
        header.paletteStart[0] = 0;
        header.paletteStart[1] = 0;
        header.paletteLength[0] = 0;
        header.paletteLength[1] = 1;
        header.entryBits = 24;
        header.originX[0] = 0;
        header.originX[1] = 0;
        header.originY[0] = 0;
        header.originY[1] = 0;
        header.width[0] = width16;
        header.width[1] = width16 >> 8;
        header.height[0] = height16;
        header.height[1] = height16 >> 8;
        header.pixelBits = bits;
        header.descriptor = 0;
        /* TGA stores each palette entry in BGR order. */
        Rgb palette[256];
        for (int i = 0; i != 256; ++i) {
            const ImageColor &color = indexed->palette[i];
            unsigned char blue = color.b;
            unsigned char red = color.r;
            unsigned char green = color.g;
            palette[i].red = blue;
            palette[i].green = green;
            palette[i].blue = red;
        }
        out->write(&header, sizeof(header));
        out->write(palette, sizeof(palette));
        int width = indexed->ImageTarget::width;
        for (int y = image->height - 1; y >= 0; --y)
            out->write(indexed->indices.row(y), width);
        break;
    }
    default: {
        ImageBase *converted = FUN_08aa8dc8(image->width, image->height, 32, 1);
        image->CopyAll(converted, 0, 0);
        FUN_08aa919c(out, converted);
        delete converted;
    }
    }
}
