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
    float learning, radius;
    int cell_count;
    int pixel_count;
    int columns, rows;
    float initialLearning, initialRadius;
    float alpha_mode;               /* 0: colours without alpha, 1: alpha alone */
    ImageColor *cells;

    ColorMap(int pixels, int across, int down, float mode)
    {
        alpha_mode = mode;
        initialLearning = 0.6f;
        initialRadius = 0.6f;
        cell_count = across * down;
        columns = across;
        rows = down;
        pixel_count = pixels;
        cells = static_cast<ImageColor *>(FUN_08a9e4a4(cell_count * sizeof(ImageColor), 0, 0));
        memset(cells, 0, cell_count * sizeof(ImageColor));
        learning = 0;
        radius = 0;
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
