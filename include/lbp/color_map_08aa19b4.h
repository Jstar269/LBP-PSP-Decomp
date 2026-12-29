#ifndef LBP_COLOR_MAP_08AA19B4_H
#define LBP_COLOR_MAP_08AA19B4_H
/* The self-organising map of colours that makes a palette for an image. */

#include "lbp/clut_image_08aa280c.h"

struct MapPoint { int x, y; };

extern "C" {
    void *FUN_08a9e4a4(unsigned size, const char *file, int line);
    void FUN_08a9df6c(void *freed);
    void *memset(void *to, int value, unsigned size);
}

struct ColorMap {
    int unk_00, unk_04;
    int cell_count;
    int pixel_count;
    int columns, rows;
    float unk_18, unk_1c;
    float alpha_mode;               /* 0: colours without alpha, 1: alpha alone */
    int *cells;

    ColorMap(int pixels, int across, int down, float mode)
    {
        alpha_mode = mode;
        unk_18 = 0.6f;
        unk_1c = 0.6f;
        cell_count = across * down;
        columns = across;
        rows = down;
        pixel_count = pixels;
        cells = static_cast<int *>(FUN_08a9e4a4(cell_count * sizeof(int), 0, 0));
        memset(cells, 0, cell_count * sizeof(int));
        unk_00 = 0;
        unk_04 = 0;
    }
    ~ColorMap() { FUN_08a9df6c(cells); }

    static int columnsFor(int colors)
    {
        if (colors <= 16)
            return 4;
        if (colors <= 64)
            return 8;
        if (colors <= 256)
            return 16;
        return 0;
    }
};

#endif
